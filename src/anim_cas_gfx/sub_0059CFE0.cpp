// compiler: msvc8
extern "C" void sub_006258F0();
extern "C" void sub_0059CE20();

struct HashTable {
    unsigned f0;
    void*** buckets;
    unsigned bucketCount;
    unsigned elemCount;
    unsigned f10, f14, f18, f1C;
};

extern "C" HashTable* __cdecl sub_0059CFE0(HashTable* first, HashTable* last, HashTable* dest) {
    typedef void (__thiscall *FreeNodes)(HashTable*, void***, unsigned);
    typedef void (__thiscall *InsertRange)(HashTable*, void**, void***, void**, void***);
    while (last != first) {
        --last;
        --dest;
        if (dest != last) {
            reinterpret_cast<FreeNodes>(&sub_006258F0)(dest, dest->buckets, dest->bucketCount);
            dest->elemCount = 0;
            void*** b = last->buckets;
            void*** endBucket = b + last->bucketCount;
            void** endNode = *endBucket;
            void** node = *b;
            if (!node) {
                ++b;
                while (!*b)
                    ++b;
                node = *b;
            }
            reinterpret_cast<InsertRange>(&sub_0059CE20)(dest, node, b, endNode, endBucket);
        }
    }
    return dest;
}

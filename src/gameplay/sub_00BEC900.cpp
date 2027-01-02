// compiler: msvc8
extern "C" void sub_005ED820();
extern "C" void sub_00BE98B0();

struct HashTable {
    unsigned f0;
    void*** buckets;
    unsigned bucketCount;
    unsigned elemCount;
    unsigned f10, f14, f18, f1C;
};

extern "C" HashTable* __cdecl sub_00BEC900(HashTable* first, HashTable* last, HashTable* dest) {
    typedef void (__thiscall *FreeNodes)(HashTable*, void***, unsigned);
    typedef void (__thiscall *InsertRange)(HashTable*, void**, void***, void**, void***);
    while (last != first) {
        --last;
        --dest;
        if (dest != last) {
            reinterpret_cast<FreeNodes>(&sub_005ED820)(dest, dest->buckets, dest->bucketCount);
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
            reinterpret_cast<InsertRange>(&sub_00BE98B0)(dest, node, b, endNode, endBucket);
        }
    }
    return dest;
}

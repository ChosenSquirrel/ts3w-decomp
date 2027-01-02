// compiler: msvc8 /arch:SSE /fp:fast
extern "C" void sub_00D9ADC0();
extern "C" void sub_00D8A130();
extern "C" void sub_00769360();
extern "C" char dat_0114C900[];

struct HashTable {
    unsigned f0;
    void* buckets;
    unsigned bucketCount;
    unsigned elemCount;
    float maxLoad;
    float growth;
    unsigned nextResize;
    unsigned alloc;
};

extern "C" void __cdecl sub_00D9AFE0(HashTable* other) {
    typedef void (__thiscall *SwapFn)(HashTable*, HashTable*);
    typedef void (__thiscall *FreeNodes)(HashTable*, void*, unsigned);
    typedef void (__thiscall *Dealloc)(unsigned*, void*, unsigned);
    HashTable tmp;
    tmp.maxLoad = 1.0f;
    tmp.growth = 2.0f;
    tmp.alloc = other->alloc;
    tmp.bucketCount = 1;
    tmp.buckets = dat_0114C900;
    tmp.elemCount = 0;
    tmp.nextResize = 0;
    reinterpret_cast<SwapFn>(&sub_00D9ADC0)(&tmp, other);
    reinterpret_cast<FreeNodes>(&sub_00D8A130)(&tmp, tmp.buckets, tmp.bucketCount);
    tmp.elemCount = 0;
    if (tmp.bucketCount > 1)
        reinterpret_cast<Dealloc>(&sub_00769360)(&tmp.alloc, tmp.buckets, (tmp.bucketCount + 1) * 4);
}

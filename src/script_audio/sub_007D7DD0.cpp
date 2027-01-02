// compiler: msvc8
extern "C" void sub_004E69D0();
extern "C" void sub_0072B510();
extern "C" void sub_0072C350();
extern "C" void sub_004E5920();
extern "C" void* dat_011CB864;

struct Key {
    unsigned d[4];
};

struct Info {
    unsigned f0;
    unsigned size;
    unsigned f8;
    unsigned fC;
};

extern "C" bool __cdecl sub_007D7DD0(void* dst, void* src, const Key* key, bool deleteSrc, void* xform) {
    typedef bool (__thiscall *StatFn)(void*, const Key*, int, int, int, int, Info*);
    typedef void* (__thiscall *AllocFn)(void*, unsigned, int);
    typedef bool (__thiscall *ReadFn)(void*, const Key*, void*, unsigned);
    typedef const Key* (__thiscall *XformFn)(void*, Key*, const Key*);
    typedef bool (__thiscall *WriteFn)(void*, const Key*, void*, unsigned, unsigned, unsigned);
    typedef void (__thiscall *DelFn)(void*, const Key*);
    typedef void (__thiscall *FreeFn)(void*, void*);
    Info info;
    if (!(*(StatFn**)src)[13](src, key, 0, 1, 6, 0, &info))
        return false;
    bool ok = false;
    void* buf = reinterpret_cast<AllocFn>(&sub_004E69D0)(dat_011CB864, info.size, 0);
    if (buf) {
        if (reinterpret_cast<ReadFn>(&sub_0072B510)(src, key, buf, info.size)) {
            Key outKey;
            Key tmp;
            const Key* pKey = xform ? (*(XformFn**)xform)[0](xform, &tmp, key) : key;
            outKey = *pKey;
            if (reinterpret_cast<WriteFn>(&sub_0072C350)(dst, &outKey, buf, info.size, info.f8, info.fC)) {
                if (deleteSrc)
                    (*(DelFn**)src)[16](src, key);
                ok = true;
            }
        }
        reinterpret_cast<FreeFn>(&sub_004E5920)(dat_011CB864, buf);
    }
    return ok;
}

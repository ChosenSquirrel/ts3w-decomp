// compiler: msvc8
extern "C" void sub_00580420();
extern "C" void sub_00F20C20();
extern "C" void sub_00A3FEA0();
extern "C" void sub_00A41CA0();

extern "C" unsigned __int64 __cdecl sub_00A24CE0(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, unsigned f) {
    typedef void* (__thiscall *Lookup)(void*, unsigned, unsigned);
    typedef void* (__thiscall *Get)(void*);
    typedef char* (__thiscall *Fetch)(void*);
    typedef unsigned __int64 (__thiscall *Invoke)(void*, unsigned, unsigned, unsigned, unsigned);

    void* first = reinterpret_cast<Lookup>(&sub_00580420)(*(void**)0x11EADA0, a, b);
    void* second = reinterpret_cast<Get>(&sub_00F20C20)(first);
    char* object = reinterpret_cast<Fetch>(&sub_00A3FEA0)(second);
    if (object)
        return reinterpret_cast<Invoke>(&sub_00A41CA0)(object + 0x160, c, d, e, f);
    return 0;
}

// compiler: msvc8
extern "C" void sub_00580420();
extern "C" void sub_00F20C20();
extern "C" void sub_00A3FEA0();
extern "C" void sub_00A36B00();

extern "C" unsigned __cdecl sub_00A23E50(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, unsigned f, unsigned g) {
    typedef void* (__thiscall *Lookup)(void*, unsigned, unsigned);
    typedef void* (__thiscall *Get)(void*);
    typedef char* (__thiscall *Fetch)(void*);
    typedef void (__thiscall *Invoke)(void*, unsigned, unsigned, unsigned, unsigned, unsigned);

    void* first = reinterpret_cast<Lookup>(&sub_00580420)(*(void**)0x11EADA0, a, b);
    void* second = reinterpret_cast<Get>(&sub_00F20C20)(first);
    char* object = reinterpret_cast<Fetch>(&sub_00A3FEA0)(second);
    if (object)
        reinterpret_cast<Invoke>(&sub_00A36B00)(object + 0xF0, c, d, e, f, g);
    return 0;
}

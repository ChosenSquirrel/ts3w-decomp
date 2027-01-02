// compiler: msvc8
extern "C" void sub_00580420();
extern "C" void sub_00F20C20();
extern "C" void sub_00A3FEA0();
extern "C" void sub_00A3AE60();
extern "C" unsigned __cdecl sub_00A349E0(char*);

extern "C" unsigned __cdecl sub_00A26510(unsigned a, unsigned b, unsigned c) {
    typedef void* (__thiscall *Lookup)(void*, unsigned, unsigned);
    typedef void* (__thiscall *Get)(void*);
    typedef char* (__thiscall *Fetch)(void*);
    typedef char* (__thiscall *Invoke)(void*, unsigned);

    void* first = reinterpret_cast<Lookup>(&sub_00580420)(*(void**)0x11EADA0, a, b);
    void* second = reinterpret_cast<Get>(&sub_00F20C20)(first);
    char* object = reinterpret_cast<Fetch>(&sub_00A3FEA0)(second);
    if (object) {
        char* value = reinterpret_cast<Invoke>(&sub_00A3AE60)(object, c);
        if (value)
            return sub_00A349E0(value + 0x54);
    }
    return 0;
}

// compiler: msvc8
extern "C" void sub_007D7780();

extern "C" void __cdecl sub_00C621B0(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007D7780);
    for (; first != last; first += 24)
        copy(first, value);
}

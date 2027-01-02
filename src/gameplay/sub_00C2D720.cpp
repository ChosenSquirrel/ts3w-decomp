// compiler: msvc8
extern "C" void sub_00C2D5C0();

extern "C" void __cdecl sub_00C2D720(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C2D5C0);
    for (; first != last; first += 112)
        copy(first, value);
}

// compiler: msvc8
extern "C" void sub_007578B0();

extern "C" void __cdecl sub_007594B0(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007578B0);
    for (; first != last; first += 124)
        copy(first, value);
}

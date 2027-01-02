// compiler: msvc8
extern "C" void sub_00914120();

extern "C" void __cdecl sub_00914650(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00914120);
    for (; first != last; first += 72)
        copy(first, value);
}

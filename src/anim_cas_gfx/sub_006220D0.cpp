// compiler: msvc8
extern "C" void sub_0089DEB0();

extern "C" void __cdecl sub_006220D0(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0089DEB0);
    for (; first != last; first += 16)
        copy(first, value);
}

// compiler: msvc8
extern "C" void sub_005E8250();

extern "C" void __cdecl sub_005E8D50(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005E8250);
    for (; first != last; first += 104)
        copy(first, value);
}

// compiler: msvc8
extern "C" void sub_005D2450();

extern "C" void __cdecl sub_005D7B50(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005D2450);
    for (; first != last; first += 16)
        copy(first, value);
}

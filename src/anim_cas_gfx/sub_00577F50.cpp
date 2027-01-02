// compiler: msvc8
extern "C" void sub_00568D30();

extern "C" void __cdecl sub_00577F50(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00568D30);
    for (; first != last; first += 272)
        copy(first, value);
}

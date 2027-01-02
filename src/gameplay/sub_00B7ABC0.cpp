// compiler: msvc8
extern "C" void sub_00B792B0();

extern "C" void __cdecl sub_00B7ABC0(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00B792B0);
    for (; first != last; first += 16)
        copy(first, value);
}

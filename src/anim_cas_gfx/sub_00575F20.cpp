// compiler: msvc8
extern "C" void sub_00575CE0();

extern "C" void __cdecl sub_00575F20(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00575CE0);
    for (; first != last; first += 112)
        copy(first, value);
}

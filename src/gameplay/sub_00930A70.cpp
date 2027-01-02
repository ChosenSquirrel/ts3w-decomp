// compiler: msvc8
extern "C" void sub_00912E50();

extern "C" void __cdecl sub_00930A70(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00912E50);
    for (; first != last; first += 128)
        copy(first, value);
}

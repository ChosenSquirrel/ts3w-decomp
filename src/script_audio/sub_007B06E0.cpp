// compiler: msvc8
extern "C" void sub_00810DF0();

extern "C" void __cdecl sub_007B06E0(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00810DF0);
    for (; first != last; first += 16)
        copy(first, value);
}

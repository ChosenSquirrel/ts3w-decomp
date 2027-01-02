// compiler: msvc8
extern "C" void sub_0061F070();

extern "C" void __cdecl sub_0061F300(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0061F070);
    for (; first != last; first += 16)
        copy(first, value);
}

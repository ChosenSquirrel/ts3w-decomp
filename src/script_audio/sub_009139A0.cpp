// compiler: msvc8
extern "C" void sub_00912EF0();

extern "C" void __cdecl sub_009139A0(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00912EF0);
    for (; first != last; first += 16)
        copy(first, value);
}

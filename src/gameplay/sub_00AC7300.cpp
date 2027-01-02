// compiler: msvc8
extern "C" void sub_00AC1700();

extern "C" void __cdecl sub_00AC7300(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00AC1700);
    for (; first != last; first += 16)
        copy(first, value);
}

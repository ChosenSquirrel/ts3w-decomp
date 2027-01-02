// compiler: msvc8
extern "C" void sub_007B3BD0();

extern "C" void __cdecl sub_007B3F70(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007B3BD0);
    for (; first != last; first += 88)
        copy(first, value);
}

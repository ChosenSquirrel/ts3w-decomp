// compiler: msvc8
extern "C" void sub_0070F600();

extern "C" void __cdecl sub_0070F910(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0070F600);
    for (; first != last; first += 128)
        copy(first, value);
}

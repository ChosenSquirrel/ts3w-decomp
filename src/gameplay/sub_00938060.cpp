// compiler: msvc8
extern "C" void sub_007F7360();

extern "C" void __cdecl sub_00938060(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007F7360);
    for (; first != last; first += 64)
        copy(first, value);
}

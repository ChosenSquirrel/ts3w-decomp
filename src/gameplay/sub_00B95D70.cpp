// compiler: msvc8
extern "C" void sub_007CC5A0();

extern "C" char* __cdecl sub_00B95D70(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007CC5A0);
    while (last != first) {
        last -= 20;
        dest -= 20;
        copy(dest, last);
    }
    return dest;
}

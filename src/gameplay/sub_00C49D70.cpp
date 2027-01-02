// compiler: msvc8
extern "C" void sub_00C49C40();

extern "C" char* __cdecl sub_00C49D70(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C49C40);
    while (first != last) {
        copy(dest, first);
        first += 224;
        dest += 224;
    }
    return dest;
}

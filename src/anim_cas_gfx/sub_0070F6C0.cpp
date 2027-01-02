// compiler: msvc8
extern "C" void sub_0070F600();

extern "C" char* __cdecl sub_0070F6C0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0070F600);
    while (first != last) {
        copy(dest, first);
        first += 128;
        dest += 128;
    }
    return dest;
}

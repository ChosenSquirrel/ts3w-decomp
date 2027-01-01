// compiler: msvc8
extern "C" void sub_007D7720();

extern "C" unsigned* __cdecl sub_00C621E0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007D7720);
    *out = dest;
    for (; first != last; first += 24) {
        if (*out)
            copy((void*)*out, first);
        *out += 24;
    }
    return out;
}

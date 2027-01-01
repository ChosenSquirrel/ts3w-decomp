// compiler: msvc8
extern "C" void sub_00BE84F0();

extern "C" unsigned* __cdecl sub_00BEB400(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00BE84F0);
    *out = dest;
    for (; first != last; first += 32) {
        if (*out)
            copy((void*)*out, first);
        *out += 32;
    }
    return out;
}

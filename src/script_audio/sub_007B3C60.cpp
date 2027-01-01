// compiler: msvc8
extern "C" void sub_007B3B40();

extern "C" unsigned* __cdecl sub_007B3C60(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007B3B40);
    *out = dest;
    for (; first != last; first += 88) {
        if (*out)
            copy((void*)*out, first);
        *out += 88;
    }
    return out;
}

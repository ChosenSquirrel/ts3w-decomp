// compiler: msvc8
extern "C" void sub_00A4C880();

extern "C" unsigned* __cdecl sub_00A4D020(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A4C880);
    *out = dest;
    for (; first != last; first += 32) {
        if (*out)
            copy((void*)*out, first);
        *out += 32;
    }
    return out;
}

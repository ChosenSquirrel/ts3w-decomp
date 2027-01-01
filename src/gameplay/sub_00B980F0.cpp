// compiler: msvc8
extern "C" void sub_00B96C00();

extern "C" unsigned* __cdecl sub_00B980F0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00B96C00);
    *out = dest;
    for (; first != last; first += 32) {
        if (*out)
            copy((void*)*out, first);
        *out += 32;
    }
    return out;
}

// compiler: msvc8
extern "C" void sub_00C2CB70();

extern "C" unsigned* __cdecl sub_00C2CC30(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C2CB70);
    *out = dest;
    for (; first != last; first += 112) {
        if (*out)
            copy((void*)*out, first);
        *out += 112;
    }
    return out;
}

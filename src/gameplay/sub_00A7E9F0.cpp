// compiler: msvc8
extern "C" void sub_00A7E6A0();

extern "C" unsigned* __cdecl sub_00A7E9F0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A7E6A0);
    *out = dest;
    for (; first != last; first += 40) {
        if (*out)
            copy((void*)*out, first);
        *out += 40;
    }
    return out;
}

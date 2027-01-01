// compiler: msvc8
extern "C" void sub_00986BD0();

extern "C" unsigned* __cdecl sub_00986ED0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00986BD0);
    *out = dest;
    for (; first != last; first += 152) {
        if (*out)
            copy((void*)*out, first);
        *out += 152;
    }
    return out;
}

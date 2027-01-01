// compiler: msvc8
extern "C" void sub_00B76F60();

extern "C" unsigned* __cdecl sub_00B79160(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00B76F60);
    *out = dest;
    for (; first != last; first += 144) {
        if (*out)
            copy((void*)*out, first);
        *out += 144;
    }
    return out;
}

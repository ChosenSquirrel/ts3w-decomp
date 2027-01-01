// compiler: msvc8
extern "C" void sub_00B1F0D0();

extern "C" unsigned* __cdecl sub_00D35B20(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00B1F0D0);
    *out = dest;
    for (; first != last; first += 120) {
        if (*out)
            copy((void*)*out, first);
        *out += 120;
    }
    return out;
}

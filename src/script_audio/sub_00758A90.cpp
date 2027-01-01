// compiler: msvc8
extern "C" void sub_00757690();

extern "C" unsigned* __cdecl sub_00758A90(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00757690);
    *out = dest;
    for (; first != last; first += 124) {
        if (*out)
            copy((void*)*out, first);
        *out += 124;
    }
    return out;
}

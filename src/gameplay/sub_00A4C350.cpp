// compiler: msvc8
extern "C" void sub_00CA07A0();

extern "C" unsigned* __cdecl sub_00A4C350(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00CA07A0);
    *out = dest;
    for (; first != last; first += 16) {
        if (*out)
            copy((void*)*out, first);
        *out += 16;
    }
    return out;
}

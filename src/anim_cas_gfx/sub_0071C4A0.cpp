// compiler: msvc8
extern "C" void sub_0071C240();

extern "C" unsigned* __cdecl sub_0071C4A0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0071C240);
    *out = dest;
    for (; first != last; first += 120) {
        if (*out)
            copy((void*)*out, first);
        *out += 120;
    }
    return out;
}

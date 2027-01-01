// compiler: msvc8
extern "C" void sub_005E8C90();

extern "C" unsigned* __cdecl sub_005E8D80(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005E8C90);
    *out = dest;
    for (; first != last; first += 104) {
        if (*out)
            copy((void*)*out, first);
        *out += 104;
    }
    return out;
}

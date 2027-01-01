// compiler: msvc8
extern "C" void sub_005DA9E0();

extern "C" unsigned* __cdecl sub_005DADF0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005DA9E0);
    *out = dest;
    for (; first != last; first += 116) {
        if (*out)
            copy((void*)*out, first);
        *out += 116;
    }
    return out;
}

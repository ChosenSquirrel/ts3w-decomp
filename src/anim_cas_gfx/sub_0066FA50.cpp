// compiler: msvc8
extern "C" void sub_00C4E860();

extern "C" unsigned* __cdecl sub_0066FA50(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C4E860);
    *out = dest;
    for (; first != last; first += 28) {
        if (*out)
            copy((void*)*out, first);
        *out += 28;
    }
    return out;
}

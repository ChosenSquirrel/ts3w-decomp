// compiler: msvc8
extern "C" void sub_007CC570();

extern "C" unsigned* __cdecl sub_00B961F0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007CC570);
    *out = dest;
    for (; first != last; first += 20) {
        if (*out)
            copy((void*)*out, first);
        *out += 20;
    }
    return out;
}

// compiler: msvc8
extern "C" void sub_0069DC20();

extern "C" unsigned* __cdecl sub_0069DCF0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0069DC20);
    *out = dest;
    for (; first != last; first += 64) {
        if (*out)
            copy((void*)*out, first);
        *out += 64;
    }
    return out;
}

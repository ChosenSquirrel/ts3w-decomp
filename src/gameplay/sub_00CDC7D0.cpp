// compiler: msvc8
extern "C" void sub_00C7D700();

extern "C" unsigned* __cdecl sub_00CDC7D0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C7D700);
    *out = dest;
    for (; first != last; first += 96) {
        if (*out)
            copy((void*)*out, first);
        *out += 96;
    }
    return out;
}

// compiler: msvc8
extern "C" void sub_00A730E0();

extern "C" unsigned* __cdecl sub_00A731D0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A730E0);
    *out = dest;
    for (; first != last; first += 64) {
        if (*out)
            copy((void*)*out, first);
        *out += 64;
    }
    return out;
}

// compiler: msvc8
extern "C" void sub_00568C50();

extern "C" unsigned* __cdecl sub_00569110(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00568C50);
    *out = dest;
    for (; first != last; first += 272) {
        if (*out)
            copy((void*)*out, first);
        *out += 272;
    }
    return out;
}

// compiler: msvc8
extern "C" void sub_00C49990();

extern "C" unsigned* __cdecl sub_00C49AC0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C49990);
    *out = dest;
    for (; first != last; first += 224) {
        if (*out)
            copy((void*)*out, first);
        *out += 224;
    }
    return out;
}

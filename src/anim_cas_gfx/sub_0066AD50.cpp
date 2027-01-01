// compiler: msvc8
extern "C" void sub_00669D80();

extern "C" unsigned* __cdecl sub_0066AD50(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00669D80);
    *out = dest;
    for (; first != last; first += 36) {
        if (*out)
            copy((void*)*out, first);
        *out += 36;
    }
    return out;
}

// compiler: msvc8
extern "C" void sub_005D2C80();

extern "C" unsigned* __cdecl sub_005D3510(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005D2C80);
    *out = dest;
    for (; first != last; first += 208) {
        if (*out)
            copy((void*)*out, first);
        *out += 208;
    }
    return out;
}

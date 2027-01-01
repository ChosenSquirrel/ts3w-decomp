// compiler: msvc8
extern "C" void sub_008EBDD0();

extern "C" unsigned* __cdecl sub_008EBE70(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_008EBDD0);
    *out = dest;
    for (; first != last; first += 28) {
        if (*out)
            copy((void*)*out, first);
        *out += 28;
    }
    return out;
}

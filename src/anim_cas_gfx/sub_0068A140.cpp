// compiler: msvc8
extern "C" void sub_0068A0A0();

extern "C" unsigned* __cdecl sub_0068A140(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0068A0A0);
    *out = dest;
    for (; first != last; first += 44) {
        if (*out)
            copy((void*)*out, first);
        *out += 44;
    }
    return out;
}

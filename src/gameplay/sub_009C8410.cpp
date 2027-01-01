// compiler: msvc8
extern "C" void sub_009C8350();

extern "C" unsigned* __cdecl sub_009C8410(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_009C8350);
    *out = dest;
    for (; first != last; first += 2152) {
        if (*out)
            copy((void*)*out, first);
        *out += 2152;
    }
    return out;
}

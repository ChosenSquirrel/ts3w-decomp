// compiler: msvc8
extern "C" void sub_009B4640();

extern "C" unsigned* __cdecl sub_009B4950(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_009B4640);
    *out = dest;
    for (; first != last; first += 44) {
        if (*out)
            copy((void*)*out, first);
        *out += 44;
    }
    return out;
}

// compiler: msvc8
extern "C" void sub_006DF560();

extern "C" unsigned* __cdecl sub_006EDA80(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_006DF560);
    *out = dest;
    for (; first != last; first += 1840) {
        if (*out)
            copy((void*)*out, first);
        *out += 1840;
    }
    return out;
}

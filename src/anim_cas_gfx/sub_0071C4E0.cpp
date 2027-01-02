// compiler: msvc8
extern "C" void sub_0071C310();

extern "C" unsigned* __cdecl sub_0071C4E0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0071C310);
    *out = dest;
    for (; first != last; first += 80) {
        if (*out)
            copy((void*)*out, first);
        *out += 80;
    }
    return out;
}

// compiler: msvc8
extern "C" void sub_008CB610();

extern "C" unsigned* __cdecl sub_008CB6C0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_008CB610);
    *out = dest;
    for (; first != last; first += 96) {
        if (*out)
            copy((void*)*out, first);
        *out += 96;
    }
    return out;
}

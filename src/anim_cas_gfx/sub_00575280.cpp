// compiler: msvc8
extern "C" void sub_00575200();

extern "C" unsigned* __cdecl sub_00575280(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00575200);
    *out = dest;
    for (; first != last; first += 768) {
        if (*out)
            copy((void*)*out, first);
        *out += 768;
    }
    return out;
}

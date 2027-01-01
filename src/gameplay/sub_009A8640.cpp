// compiler: msvc8
extern "C" void sub_0099D510();

extern "C" unsigned* __cdecl sub_009A8640(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0099D510);
    *out = dest;
    for (; first != last; first += 52) {
        if (*out)
            copy((void*)*out, first);
        *out += 52;
    }
    return out;
}

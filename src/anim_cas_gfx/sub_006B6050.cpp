// compiler: msvc8
extern "C" void sub_006B5FC0();

extern "C" unsigned* __cdecl sub_006B6050(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_006B5FC0);
    *out = dest;
    for (; first != last; first += 36) {
        if (*out)
            copy((void*)*out, first);
        *out += 36;
    }
    return out;
}

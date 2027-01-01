// compiler: msvc8
extern "C" void sub_00D59A90();

extern "C" unsigned* __cdecl sub_00D5CAF0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00D59A90);
    *out = dest;
    for (; first != last; first += 296) {
        if (*out)
            copy((void*)*out, first);
        *out += 296;
    }
    return out;
}

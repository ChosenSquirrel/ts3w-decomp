// compiler: msvc8
extern "C" void sub_00D58D10();

extern "C" unsigned* __cdecl sub_00D59990(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00D58D10);
    *out = dest;
    for (; first != last; first += 424) {
        if (*out)
            copy((void*)*out, first);
        *out += 424;
    }
    return out;
}

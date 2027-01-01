// compiler: msvc8
extern "C" void sub_00A8B010();

extern "C" unsigned* __cdecl sub_00A8B100(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A8B010);
    *out = dest;
    for (; first != last; first += 124) {
        if (*out)
            copy((void*)*out, first);
        *out += 124;
    }
    return out;
}

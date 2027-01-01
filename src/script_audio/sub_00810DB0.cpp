// compiler: msvc8
extern "C" void sub_00810C80();

extern "C" unsigned* __cdecl sub_00810DB0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00810C80);
    *out = dest;
    for (; first != last; first += 80) {
        if (*out)
            copy((void*)*out, first);
        *out += 80;
    }
    return out;
}

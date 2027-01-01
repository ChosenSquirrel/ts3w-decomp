// compiler: msvc8
extern "C" void sub_00913680();

extern "C" unsigned* __cdecl sub_00913750(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00913680);
    *out = dest;
    for (; first != last; first += 72) {
        if (*out)
            copy((void*)*out, first);
        *out += 72;
    }
    return out;
}

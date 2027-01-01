// compiler: msvc8
extern "C" void sub_005B5EB0();

extern "C" unsigned* __cdecl sub_005B5F20(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005B5EB0);
    *out = dest;
    for (; first != last; first += 48) {
        if (*out)
            copy((void*)*out, first);
        *out += 48;
    }
    return out;
}

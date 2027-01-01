// compiler: msvc8
extern "C" void sub_0057BC30();

extern "C" unsigned* __cdecl sub_0057BCA0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0057BC30);
    *out = dest;
    for (; first != last; first += 76) {
        if (*out)
            copy((void*)*out, first);
        *out += 76;
    }
    return out;
}

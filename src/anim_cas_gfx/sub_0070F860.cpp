// compiler: msvc8
extern "C" void sub_0070F7C0();

extern "C" unsigned* __cdecl sub_0070F860(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0070F7C0);
    *out = dest;
    for (; first != last; first += 128) {
        if (*out)
            copy((void*)*out, first);
        *out += 128;
    }
    return out;
}

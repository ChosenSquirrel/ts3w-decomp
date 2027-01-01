// compiler: msvc8
extern "C" void sub_006B63A0();

extern "C" unsigned* __cdecl sub_006B6470(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_006B63A0);
    *out = dest;
    for (; first != last; first += 16) {
        if (*out)
            copy((void*)*out, first);
        *out += 16;
    }
    return out;
}

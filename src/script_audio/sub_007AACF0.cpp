// compiler: msvc8
extern "C" void sub_007AA960();

extern "C" unsigned* __cdecl sub_007AACF0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007AA960);
    *out = dest;
    for (; first != last; first += 572) {
        if (*out)
            copy((void*)*out, first);
        *out += 572;
    }
    return out;
}

// compiler: msvc8
extern "C" void sub_00A44910();

extern "C" unsigned* __cdecl sub_007F84E0(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A44910);
    *out = dest;
    for (; first != last; first += 36) {
        unsigned current = *out;
        if (current) {
            *(float*)current = *(const float*)first;
            copy((void*)(current + 4), first + 4);
        }
        *out += 36;
    }
    return out;
}

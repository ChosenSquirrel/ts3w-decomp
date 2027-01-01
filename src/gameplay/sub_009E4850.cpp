// compiler: msvc8
extern "C" void sub_009E4660();

extern "C" unsigned* __cdecl sub_009E4850(unsigned* out, const char* first, const char* last, unsigned dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_009E4660);
    *out = dest;
    for (; first != last; first += 1208) {
        if (*out)
            copy((void*)*out, first);
        *out += 1208;
    }
    return out;
}

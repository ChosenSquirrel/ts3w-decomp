// compiler: msvc8
extern "C" const unsigned __int64* __cdecl sub_004A9E90(const unsigned __int64* a, const unsigned __int64* b, const unsigned __int64* c) {
    if (*a < *b) {
        if (*b < *c)
            return b;
        if (*a < *c)
            return c;
        return a;
    }
    if (*a < *c)
        return a;
    if (*b < *c)
        return c;
    return b;
}

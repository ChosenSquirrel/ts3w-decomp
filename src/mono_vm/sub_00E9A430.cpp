// compiler: msvc8
extern "C" unsigned __cdecl strlen(const char*);
extern "C" unsigned __cdecl sub_00E9A350(unsigned*, unsigned);
extern "C" unsigned __cdecl sub_00F7E8A6(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00E9A430(unsigned* p, const char* text) {
    if (!text)
        return 0;
    unsigned size = strlen(text) + 1;
    unsigned dest = sub_00E9A350(p, size);
    sub_00F7E8A6(dest, (unsigned)text, size);
    return dest;
}

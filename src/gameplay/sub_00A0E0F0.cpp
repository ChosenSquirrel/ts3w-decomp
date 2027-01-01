// compiler: msvc8
extern "C" const unsigned* __cdecl sub_00A0DEB0(const char*, const char*);

extern "C" unsigned __cdecl sub_00A0E0F0(const char* a, const char* b) {
    if (b && *b) {
        const unsigned* result = sub_00A0DEB0(a, b);
        if (result)
            return result[1];
    }
    return 0;
}

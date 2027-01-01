// compiler: msvc8
extern "C" unsigned __cdecl strlen(const char*);
extern "C" unsigned __cdecl sub_007CFD10(unsigned, unsigned);

extern "C" unsigned __cdecl sub_007CFE10(const char* text) {
    return sub_007CFD10((unsigned)text, strlen(text));
}

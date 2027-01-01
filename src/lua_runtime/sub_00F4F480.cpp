// compiler: msvc8
extern "C" unsigned __cdecl strlen(const char*);
extern "C" unsigned __cdecl sub_00F4F350(void*, void*, unsigned, void*, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00F4F480(void* a, void* b, unsigned c, char* text) {
    return sub_00F4F350(a, b, c, text, strlen(text) + 1, 1);
}

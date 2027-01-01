// compiler: msvc8
extern "C" unsigned __cdecl strlen(const char*);
extern "C" unsigned __cdecl sub_00F4F2D0(void*, void*, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00F4F500(void* p, char* text) {
    return sub_00F4F2D0(p, text, strlen(text) + 1, 1);
}

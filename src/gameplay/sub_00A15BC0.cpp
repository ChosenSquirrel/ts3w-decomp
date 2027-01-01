// compiler: msvc8
extern "C" unsigned __cdecl strlen(const char*);
extern "C" unsigned __cdecl sub_00A15AC0(void*, const char*, unsigned);

extern "C" unsigned __cdecl sub_00A15BC0(void* p, const char* text) {
    if (text)
        return sub_00A15AC0(p, text, strlen(text));
    return 0;
}

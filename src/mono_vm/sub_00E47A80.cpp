// compiler: msvc8
extern "C" unsigned __cdecl strlen(const char*);
extern "C" __declspec(dllimport) int __cdecl isspace(int);

extern "C" char* __cdecl sub_00E47A80(char* text) {
    if (!text)
        return 0;
    char* p = text + strlen(text) - 1;
    while (*p && isspace(*p))
        --p;
    p[1] = 0;
    return text;
}

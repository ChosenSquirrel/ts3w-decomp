// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" __declspec(dllimport) int __cdecl isspace(int);
extern "C" unsigned __cdecl strlen(const char*);

extern "C" char* __cdecl sub_00E47A10(char* p) {
    if (!p)
        return 0;
    char* first = p;
    while (*first && isspace(*first))
        ++first;
    if (p != first)
        memmove(p, first, strlen(p) - (first - p) + 1);
    return p;
}

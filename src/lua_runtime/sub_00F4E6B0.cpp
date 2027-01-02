// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" int __cdecl sub_00F4E6B0(int* p, const char* name) {
    for (int i = 0; i < p[0]; ++i) {
        if (!_stricmp(name, (const char*)p[2 * i + 1]))
            return p[2 * i + 2];
    }
    return 0;
}

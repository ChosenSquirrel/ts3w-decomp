// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" void __cdecl sub_00E6B4B0(const char* name, const char* value, const char** p) {
    if (!p[1] && !_stricmp(name, p[0]))
        p[1] = value;
}

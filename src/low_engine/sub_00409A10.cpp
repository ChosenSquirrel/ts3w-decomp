// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" const char* __cdecl sub_00409A10(const char* name, const char** entries) {
    while (entries[0]) {
        if (_stricmp(name, entries[0]) == 0) {
            return entries[1];
        }
        entries += 2;
    }
    return 0;
}

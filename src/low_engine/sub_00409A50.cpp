// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" bool __cdecl sub_00409A50(const char* name, const char** entries, const char** out) {
    while (entries[0]) {
        if (_stricmp(name, entries[0]) == 0) {
            *out = entries[1];
            return true;
        }
        entries += 2;
    }
    return false;
}

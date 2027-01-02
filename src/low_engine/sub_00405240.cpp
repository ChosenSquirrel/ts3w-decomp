// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" bool __fastcall sub_00405240(char* p, int, const char* name) {
    for (char* it = *(char**)(p + 0x20); it != *(char**)(p + 0x24); it += 16) {
        if (!it[12] && !_stricmp(*(const char**)it, name)) {
            it[12] = 1;
            return true;
        }
    }
    return false;
}

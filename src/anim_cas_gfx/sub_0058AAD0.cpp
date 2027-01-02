// compiler: msvc8
extern "C" void* __cdecl sub_0058B880();
extern "C" void __cdecl sub_0058C380();
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const unsigned short*, const unsigned short*);
extern "C" char* __cdecl sub_0058A9A0(void*, int, void*, const unsigned short*);

extern "C" bool __cdecl sub_0058AAD0(void* a, const unsigned short* b, bool fallback) {
    typedef bool (__thiscall *Find)(void*, void*, const unsigned short*, const unsigned short**);
    void* p = sub_0058B880();
    const unsigned short* value;
    if (!p || !reinterpret_cast<Find>(&sub_0058C380)(p, a, b, &value))
        return fallback;
    bool result = fallback;
    if (!_wcsicmp(value, (const unsigned short*)0x00FC0C78) ||
        !_wcsicmp(value, (const unsigned short*)0x00FCC1FC) ||
        !_wcsicmp(value, (const unsigned short*)0x00FB9684))
        result = true;
    if (!_wcsicmp(value, (const unsigned short*)0x00FCBF94) ||
        !_wcsicmp(value, (const unsigned short*)0x00FCC1F8))
        result = false;
    char* entry = sub_0058A9A0((void*)0x0114FAB4, 1, a, b);
    return entry ? *(bool*)(entry + 4) : result;
}

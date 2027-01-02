// compiler: msvc8
extern "C" void* __cdecl sub_0058B880();
extern "C" void __cdecl sub_0058C380();
extern "C" __declspec(dllimport) double __cdecl wcstod(const unsigned short*, unsigned short**);

extern "C" double __cdecl sub_0058ABF0(void* a, void* b, float fallback) {
    typedef bool (__thiscall *Find)(void*, void*, void*, const unsigned short**);
    void* p = sub_0058B880();
    const unsigned short* value;
    if (p && reinterpret_cast<Find>(&sub_0058C380)(p, a, b, &value))
        return wcstod(value, 0);
    return fallback;
}

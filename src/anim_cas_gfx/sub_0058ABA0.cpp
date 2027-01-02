// compiler: msvc8
extern "C" void* __cdecl sub_0058B880();
extern "C" void __cdecl sub_0058C380();
extern "C" __declspec(dllimport) long __cdecl _wtol(const unsigned short*);
extern "C" long __cdecl sub_0058AA80(void*, void*, long);

extern "C" long __cdecl sub_0058ABA0(void* a, void* b, long fallback) {
    typedef bool (__thiscall *Find)(void*, void*, void*, const unsigned short**);
    void* p = sub_0058B880();
    const unsigned short* value;
    if (p && reinterpret_cast<Find>(&sub_0058C380)(p, a, b, &value))
        return sub_0058AA80(a, b, _wtol(value));
    return fallback;
}

// compiler: msvc8
extern "C" void __cdecl sub_004F3750(unsigned short**, const char*, int, const void*);
extern "C" void* __cdecl sub_0058B880();
extern "C" void __cdecl sub_0058C380();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" __declspec(dllimport) long __cdecl _wtol(const unsigned short*);
extern "C" long __cdecl sub_0058AA80(void*, void*, long);

extern "C" long __cdecl sub_0058B1C0(const char* name, long fallback) {
    typedef bool (__thiscall *Find)(void*, void*, void*, const unsigned short**);
    unsigned short* temp[4];
    sub_004F3750(temp, name, -1, (const void*)0x00FCC238);
    void* b = temp[0];
    void* a = *(void**)0x0114FAB0;
    void* p = sub_0058B880();
    const unsigned short* value;
    long result;
    if (p && reinterpret_cast<Find>(&sub_0058C380)(p, a, b, &value))
        result = sub_0058AA80(a, b, _wtol(value));
    else
        result = fallback;
    if (temp[2] - temp[0] > 1 && temp[0])
        sub_004E3F70(temp[0]);
    return result;
}

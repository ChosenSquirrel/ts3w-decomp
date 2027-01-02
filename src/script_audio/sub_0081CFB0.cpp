// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0059E450();

extern "C" void __fastcall sub_0081CFB0(__int64** p, int, unsigned size, const __int64* value) {
    typedef void (__thiscall *Insert)(__int64**, __int64*, unsigned, const __int64*);
    __int64* end = p[1];
    unsigned length = end - p[0];
    if (size > length) {
        reinterpret_cast<Insert>(&sub_0059E450)(p, end, size - length, value);
    } else {
        __int64* pos = p[0] + size;
        memmove(pos, end, (char*)p[1] - (char*)end);
        p[1] -= end - pos;
    }
}

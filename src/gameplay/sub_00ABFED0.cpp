// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00ABBCF0();

extern "C" __int64** __fastcall sub_00ABFED0(__int64** p, int, __int64** q) {
    typedef void (__thiscall *Init)(__int64**, unsigned, void*);
    reinterpret_cast<Init>(&sub_00ABBCF0)(p, q[1] - q[0], q + 3);
    __int64* end = q[1];
    __int64* begin = q[0];
    __int64* out = p[0];
    out = (__int64*)memmove(out, begin, (char*)end - (char*)begin);
    p[1] = out + (end - begin);
    return p;
}

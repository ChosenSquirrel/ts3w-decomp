// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
extern "C" void* __cdecl sub_00E643B0(void*, void*);

extern "C" void* __cdecl sub_00E52B60(unsigned* p) {
    void* result = 0;
    void* value = TlsGetValue(*(unsigned*)0x011F4160);
    if (!(p[17] & 0x100))
        result = sub_00E643B0(p, value);
    return result;
}

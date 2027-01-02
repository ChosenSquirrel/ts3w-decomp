// compiler: msvc8
extern "C" void __cdecl sub_004F3750(unsigned short**, const char*, int, const void*);
extern "C" bool __cdecl sub_0058AAD0(void*, const unsigned short*, bool);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" bool __cdecl sub_0058B100(const char* name, bool fallback) {
    unsigned short* temp[4];
    sub_004F3750(temp, name, -1, (const void*)0x00FCC238);
    bool result = sub_0058AAD0(*(void**)0x0114FAB0, temp[0], fallback);
    if (temp[2] - temp[0] > 1 && temp[0])
        sub_004E3F70(temp[0]);
    return result;
}

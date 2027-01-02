// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00DC6530(char*, void**, void*, void*, void*, void*, void*);
extern "C" char* dat_011EFDBC;
extern "C" char* dat_011EFDC0;

extern "C" void __cdecl sub_00DD2C60(void*, void** result, void* arg, void** out, void* a0, void* a1, void* a2) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = a0;
    buffer[2] = a1;
    buffer[4] = &a2;
    sub_00D8A8E0(dat_011EFDBC, buffer[4], 0, buffer + 6, result, arg);
    if (*result)
        return;
    buffer[4] = buffer[6];
    buffer[5] = buffer[7];
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    char* m = dat_011EFDC0;
    if (*(void**)(m + 0x28))
        sub_00DC6530(m, result, arg, buffer + 6, buffer[0], buffer[2], buffer[4]);
    else
        sub_00D8A8E0(m, buffer[0], buffer + 2, buffer + 6, result, arg);
    if (!*result)
        *out = buffer[6];
}

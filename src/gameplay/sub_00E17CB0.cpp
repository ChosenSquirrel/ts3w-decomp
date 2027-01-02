// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void* __cdecl sub_00E75260(void*);
extern "C" void* __cdecl sub_00EA36F0(void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00E2CDE0(char*, void**, void*, void*, void*, void*, void*);
extern "C" char* dat_011F18D8;
extern "C" char* dat_011F18DC;

extern "C" void __cdecl sub_00E17CB0(void*, void** result, void* arg, void* a0, void* a1, void* a2, void* a3) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = a0;
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    sub_00D8A8E0(dat_011F18D8, buffer[0], 0, buffer + 2, result, arg);
    if (*result)
        return;
    buffer[0] = a0;
    buffer[2] = a1;
    buffer[4] = a2;
    buffer[6] = a3;
    void* obj = sub_00EA36F0(sub_00E75260(*(void**)(*(char**)(dat_011F18DC + 8) + 8)));
    char* m = dat_011F18DC;
    if (*(void**)(m + 0x28))
        sub_00E2CDE0(m, result, arg, obj, buffer[2], buffer[4], buffer[6]);
    else
        sub_00D8A8E0(m, obj, buffer + 2, 0, result, arg);
    if (!*result) {
        buffer[2] = obj;
        if (!buffer[0]) {
            *result = sub_00E770E0();
            return;
        }
        *(void**)((char*)buffer[0] + 0x14) = buffer[2];
    }
}

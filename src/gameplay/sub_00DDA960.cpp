// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00DD7880(char*, void**, void*, void*, void*, void*);
extern "C" char* dat_011F0874;
extern "C" char* dat_011F0878;

extern "C" void __cdecl sub_00DDA960(void*, void** result, void* arg, void** out, void* object, void* a1) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = object;
    buffer[2] = &a1;
    sub_00D8A8E0(dat_011F0874, buffer[2], 0, buffer + 4, result, arg);
    if (*result)
        return;
    buffer[2] = buffer[4];
    buffer[3] = buffer[5];
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    char* m = dat_011F0878;
    if (*(void**)(m + 0x28))
        sub_00DD7880(m, result, arg, buffer + 4, buffer[0], buffer[2]);
    else
        sub_00D8A8E0(m, buffer[0], buffer + 2, buffer + 4, result, arg);
    if (!*result)
        *out = buffer[4];
}

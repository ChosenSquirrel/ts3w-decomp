// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00DA4200(char*, void**, void*, void*, void*, void*);
extern "C" char* dat_011EEF64;

extern "C" void __cdecl sub_00DB24E0(void*, void** result, void* arg, void** out, void* a0, void* a1) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = a0;
    buffer[2] = a1;
    char* m = dat_011EEF64;
    if (*(void**)(m + 0x28))
        sub_00DA4200(m, result, arg, buffer + 4, buffer[0], buffer[2]);
    else
        sub_00D8A8E0(m, 0, buffer, buffer + 4, result, arg);
    if (!*result)
        *out = buffer[4];
}

// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00DB8A50(char*, void**, void*, void*, void*, unsigned);
extern "C" char* dat_011EF9D8;

extern "C" void __cdecl sub_00DBD730(void*, void** result, void* arg, void** out, void* a0) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = a0;
    buffer[2] = (void*)1;
    char* m = dat_011EF9D8;
    if (*(void**)(m + 0x28))
        sub_00DB8A50(m, result, arg, buffer + 4, buffer[0], 1);
    else
        sub_00D8A8E0(m, 0, buffer, buffer + 4, result, arg);
    if (!*result)
        *out = buffer[4];
}

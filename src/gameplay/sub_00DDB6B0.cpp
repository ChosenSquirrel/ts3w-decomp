// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011F0800;

extern "C" void __cdecl sub_00DDB6B0(void*, void** result, void* arg, void** out, void* a0, void* a1) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = a0;
    buffer[2] = a1;
    sub_00D8A8E0(dat_011F0800, 0, buffer, buffer + 4, result, arg);
    if (!*result) {
        out[0] = buffer[4];
        out[1] = buffer[5];
    }
}

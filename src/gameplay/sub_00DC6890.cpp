// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00E75260(void*);
extern "C" void* __cdecl sub_00EA36F0(void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void* dat_011EF404;
extern "C" char* dat_011EF408;

extern "C" void __cdecl sub_00DC6890(void*, void** result, void* arg, unsigned* out, void* a0) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = a0;
    if (buffer[0]) {
        *out = 1;
        return;
    }
    buffer[0] = dat_011EF404;
    void* obj = sub_00EA36F0(sub_00E75260(*(void**)(*(char**)(dat_011EF408 + 8) + 8)));
    sub_00D8A8E0(dat_011EF408, obj, buffer, 0, result, arg);
    if (!*result) {
        buffer[0] = obj;
        if (!buffer[0]) {
            *result = sub_00E770E0();
            return;
        }
        *result = buffer[0];
    }
}

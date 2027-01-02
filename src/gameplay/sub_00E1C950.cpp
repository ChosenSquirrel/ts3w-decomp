// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" char* __cdecl sub_00E520E0(char*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void __cdecl sub_00E3B840(char*, void**, void*, void*, void*);
extern "C" char* dat_011F23B0;
extern "C" char* dat_011F23B4;

extern "C" void __cdecl sub_00E1C950(void*, void** result, void* arg, void** out, void* object) {
    typedef void (__cdecl *AotFn)(char*, void**, void*, void*, void*);
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = object;
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    if (*(void**)(dat_011F23B0 + 0x28))
        sub_00E3B840(dat_011F23B0, result, arg, buffer + 2, buffer[0]);
    else
        sub_00D8A8E0(dat_011F23B0, buffer[0], 0, buffer + 2, result, arg);
    if (*result)
        return;
    buffer[0] = buffer[2];
    buffer[1] = buffer[3];
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    char* method = sub_00E520E0(dat_011F23B4, buffer[0]);
    char* self = (char*)buffer[0];
    if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(method + 0x44) & 0x400))
        self += 4;
    AotFn fn = *(AotFn*)(method + 0x28);
    if (fn)
        fn(method, result, arg, buffer + 2, self);
    else
        sub_00D8A8E0(method, self, 0, buffer + 2, result, arg);
    if (!*result)
        *out = buffer[2];
}

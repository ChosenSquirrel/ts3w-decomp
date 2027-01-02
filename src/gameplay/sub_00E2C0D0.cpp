// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" char* __cdecl sub_00E520E0(char*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011F280C;
extern "C" char* dat_011F2810;

extern "C" void __cdecl sub_00E2C0D0(void*, void** result, void* arg, void** out, void* a0) {
    typedef void (__cdecl *AotFn)(char*, void**, void*, void*, void*);
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = a0;
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    if (!*(void**)((char*)buffer[0] + 0x10)) {
        buffer[0] = a0;
        buffer[0] = *(void**)((char*)buffer[0] + 0x14);
        if (!buffer[0]) {
            *result = sub_00E770E0();
            return;
        }
        char* method = sub_00E520E0(dat_011F280C, buffer[0]);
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
        return;
    }
    buffer[0] = a0;
    buffer[0] = *(void**)((char*)buffer[0] + 0x10);
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    char* method = sub_00E520E0(dat_011F2810, buffer[0]);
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

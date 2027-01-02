// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" char* __cdecl sub_00E520E0(char*, void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" char* dat_011F1F7C;
extern "C" char* dat_011F1F78;

extern "C" void __cdecl sub_00E25570(void*, void** result, void* arg, void* a0, bool a1) {
    typedef void (__cdecl *AotFn)(char*, void**, void*, void*, bool);
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = a0;
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    buffer[0] = *(void**)((char*)buffer[0] + 0x10);
    if (buffer[0]) {
        buffer[0] = a0;
        buffer[0] = *(void**)((char*)buffer[0] + 0x10);
        buffer[2] = (void*)(unsigned)a1;
        if (!buffer[0]) {
            *result = sub_00E770E0();
            return;
        }
        char* method = sub_00E520E0(dat_011F1F7C, buffer[0]);
        char* self = (char*)buffer[0];
        if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(method + 0x44) & 0x400))
            self += 4;
        AotFn fn = *(AotFn*)(method + 0x28);
        if (fn)
            fn(method, result, arg, self, buffer[2] != 0);
        else
            sub_00D8A8E0(method, self, buffer + 2, 0, result, arg);
        if (*result)
            return;
    }
    buffer[0] = a0;
    buffer[0] = *(void**)((char*)buffer[0] + 0x14);
    buffer[2] = (void*)(unsigned)a1;
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    char* method = sub_00E520E0(dat_011F1F78, buffer[0]);
    char* self = (char*)buffer[0];
    if ((*(unsigned char*)(**(unsigned**)self + 0x14) & 8) && (*(unsigned*)(method + 0x44) & 0x400))
        self += 4;
    AotFn fn = *(AotFn*)(method + 0x28);
    if (fn)
        fn(method, result, arg, self, buffer[2] != 0);
    else
        sub_00D8A8E0(method, self, buffer + 2, 0, result, arg);
}

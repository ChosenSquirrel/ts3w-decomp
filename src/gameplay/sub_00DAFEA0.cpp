// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00E75260(void*);
extern "C" void* __cdecl sub_00EA36F0(void*);
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void* dat_011EF0C4;
extern "C" char* dat_011EF0C8;

extern "C" void __cdecl sub_00DAFEA0(void*, void** exc, void* thread, void* a0) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = a0;
    if (!buffer[0]) {
        buffer[0] = dat_011EF0C4;
        void* obj = sub_00EA36F0(sub_00E75260(*(void**)(*(char**)(dat_011EF0C8 + 8) + 8)));
        sub_00D8A8E0(dat_011EF0C8, obj, buffer, 0, exc, thread);
        if (*exc)
            return;
        buffer[0] = obj;
        if (!obj) {
            *exc = sub_00E770E0();
            return;
        }
        *exc = obj;
    }
}

// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00E770E0();
extern "C" void __cdecl sub_00D8A8E0(char*, void*, void*, void*, void**, void*);

extern "C" void __cdecl sub_00E1D5B0(void*, void** result, void* arg, void** out, void* object) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    buffer[0] = object;
    if (!buffer[0]) {
        *result = sub_00E770E0();
        return;
    }
    sub_00D8A8E0(*(char**)0x11F2374, buffer[0], 0, buffer + 2, result, arg);
    if (!*result)
        *out = buffer[2];
}

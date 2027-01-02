// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_00D89CD0(void*, void**);

extern "C" void __cdecl sub_00DB20A0(void*, void*, void*, void** out) {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    sub_00D89CD0(*(void**)0x11EEF78, buffer);
    *out = buffer[0];
}

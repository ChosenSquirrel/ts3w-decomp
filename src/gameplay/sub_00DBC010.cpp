// compiler: msvc8
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_00D89BF0(void*, void**);

extern "C" void __cdecl sub_00DBC010() {
    void* buffer[18];
    sub_00F7E8B8((unsigned)buffer, 0, sizeof(buffer));
    void* first = *(void**)0x11EFA84;
    buffer[0] = *(void**)0x11EFA80;
    sub_00D89BF0(first, buffer);
    void* second = *(void**)0x11EFA8C;
    buffer[0] = *(void**)0x11EFA88;
    sub_00D89BF0(second, buffer);
}

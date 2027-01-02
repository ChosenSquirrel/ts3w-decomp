// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);

extern "C" void __fastcall sub_004DB9D0(char* p) {
    *(unsigned*)p = 0x00FB8300;
    void* handle = *(void**)(p + 4);
    if (handle != (void*)-1) {
        CloseHandle(handle);
        *(void**)(p + 4) = (void*)-1;
        *(unsigned*)(p + 0x214) = 0;
        *(unsigned*)(p + 0x218) = 0;
        *(unsigned*)(p + 0x21C) = 0;
        *(unsigned*)(p + 0x220) = 0;
    }
    *(unsigned*)p = 0x00FA99FC;
}

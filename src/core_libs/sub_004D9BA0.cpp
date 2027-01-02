// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall FindClose(void*);
extern "C" void* __cdecl sub_004D9AD0();

extern "C" void __cdecl sub_004D9BA0(char* p) {
    if (p) {
        void* handle = *(void**)(p + 0x61C);
        if (handle && handle != (void*)-1)
            FindClose(handle);
        if (p[0x209]) {
            typedef void (__thiscall *Release)(void*, void*, unsigned);
            void* owner = sub_004D9AD0();
            (*(Release**)owner)[3](owner, p, 0);
        }
    }
}

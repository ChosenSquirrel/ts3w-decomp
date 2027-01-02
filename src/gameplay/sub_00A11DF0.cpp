// compiler: msvc8
extern "C" __declspec(dllimport) void __cdecl free(void*);
extern "C" void __cdecl sub_00A11BA0(void*);
extern "C" void __cdecl sub_00A11940(void*, int);
extern "C" void __cdecl sub_00A0D920(void*);

extern "C" void __cdecl sub_00A11DF0(char* p) {
    if (!p || (*(unsigned short*)(p + 4) != 1 && *(unsigned short*)(p + 4) != 2))
        return;
    sub_00A11BA0(p);
    sub_00A11940(p, 0);
    while (*(void**)(p + 0x68)) {
        void* node = *(void**)(p + 0x68);
        void* next = *(void**)node;
        free(node);
        *(void**)(p + 0x68) = next;
    }
    sub_00A0D920(p);
}

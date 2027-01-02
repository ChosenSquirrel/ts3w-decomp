// compiler: msvc8
extern "C" __declspec(dllimport) void __cdecl free(void*);

extern "C" void __cdecl sub_00A0D4B0(char* p) {
    void* node = *(void**)(p + 0x60);
    while (node && ((unsigned*)node)[1] >= *(unsigned*)(p + 0x30A4)) {
        void* next = *(void**)node;
        free(node);
        node = next;
    }
    *(void**)(p + 0x60) = node;
}

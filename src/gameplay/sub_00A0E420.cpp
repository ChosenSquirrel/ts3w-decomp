// compiler: msvc8
extern "C" __declspec(dllimport) void __cdecl free(void*);

extern "C" void __cdecl sub_00A0E420(char* p) {
    void* node = *(void**)(p + 0x60);
    while (node) {
        void* next = *(void**)node;
        free(node);
        node = next;
    }
    *(void**)(p + 0x60) = 0;
}

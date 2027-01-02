// compiler: msvc8
extern "C" __declspec(dllimport) void __cdecl free(void*);

extern "C" void __cdecl sub_00A0D190(char* p, void** link) {
    if (!link)
        link = *(void***)(p + 0x64);
    void** node = (void**)link[1];
    if (node) {
        ((unsigned*)link)[2] -= ((unsigned*)node)[1];
        link[1] = node[0];
        free(node);
    }
}

// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl malloc(unsigned);

extern "C" unsigned* __cdecl sub_00A0D100(char* p) {
    unsigned* node = (unsigned*)malloc(12);
    if (!node) {
        *(unsigned*)(p + 0x16164) = 20;
        return 0;
    }
    node[0] = *(unsigned*)(p + 100);
    node[1] = 0;
    node[2] = 0;
    *(unsigned**)(p + 100) = node;
    return node;
}

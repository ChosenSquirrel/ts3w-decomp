// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl malloc(unsigned);

extern "C" void* __cdecl sub_00A0D140(char* p, unsigned* node, unsigned size) {
    if (!node)
        node = *(unsigned**)(p + 100);
    unsigned* block = (unsigned*)malloc(size + 8);
    if (!block) {
        *(unsigned*)(p + 0x16164) = 20;
        return 0;
    }
    block[0] = node[1];
    block[1] = size;
    node[2] += size;
    node[1] = (unsigned)block;
    return block + 2;
}

// compiler: clang-cl /O1
extern "C" __attribute__((target("tune=slm")))
unsigned long long __cdecl sub_00F2FD60(unsigned a1, unsigned a2) {
    *(unsigned*)a1 = 0;
    *(unsigned*)((char*)a1 + 4) = 0xFFu;
    *(unsigned*)((char*)a1 + 8) = 0;
    *(unsigned*)((char*)a1 + 0xC) = 0xFFFFFFE8u;
    *(unsigned*)((char*)a1 + 0x14) = a2;
    *(unsigned*)((char*)a1 + 0x10) = 0;
    return ((unsigned long long)a2 << 32) | (unsigned)a1;
}

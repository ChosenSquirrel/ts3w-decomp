// compiler: clang-cl /O1
extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_00428C40(unsigned a1) {
    *(unsigned*)a1 = 0x428AF0u;
    *(unsigned*)((char*)a1 + 4) = 0x428B30u;
    *(unsigned*)((char*)a1 + 8) = 0x428B10u;
    *(unsigned*)((char*)a1 + 0xC) = 0x428B70u;
    *(unsigned*)((char*)a1 + 0x10) = 0x428C20u;
    *(unsigned*)((char*)a1 + 0x68) = 0;
    *(unsigned*)((char*)a1 + 0x6C) = 0;
    *(unsigned*)((char*)a1 + 0x14) = 0;
    *(unsigned*)((char*)a1 + 0x70) = 0xF9BEC8u;
    *(unsigned*)((char*)a1 + 0x74) = 0x77u;
    *(unsigned*)((char*)a1 + 0x78) = 0;
    *(unsigned*)((char*)a1 + 0x7C) = 0;
    *(unsigned*)((char*)a1 + 0x80) = 0;
}

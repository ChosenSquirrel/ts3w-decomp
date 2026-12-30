// compiler: clang-cl /GS- /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned long long __thiscall sub_007D3C30(char* self) {
    *(unsigned*)self = 0x101A1F4u;
    *(unsigned*)(self + 0xC) = 0;
    *(unsigned*)(self + 0x10) = 0;
    *(unsigned*)(self + 0x14) = 0;
    *(unsigned*)(self + 0x18) = 0x101A1DCu;
    *(unsigned*)(self + 0x1C) = 0;
    *(unsigned*)(self + 0x20) = 0;
    *(unsigned*)(self + 0x24) = 0;
    *(unsigned*)(self + 0x28) = 0x101A1DCu;
    return ((unsigned long long)0x101A1DCu << 32) | (unsigned)self;
}

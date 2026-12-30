// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005E75A0();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_005E78B0(char* self, unsigned a1) {
    *(unsigned*)self = 0xFE4B60u;
    *(unsigned*)(self + 0x28) = 0xFE4B3Cu;
    *(unsigned*)(self + 0x2C) = 0xFE4B38u;
    *(unsigned*)(self + 0x30) = 0xFE4B34u;
    *(unsigned*)(self + 0x34) = 0xFE4B30u;
    sub_005E75A0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

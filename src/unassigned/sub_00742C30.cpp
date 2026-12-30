// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0069AD70();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00742C30(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0x1001360u;
    *(volatile unsigned*)(self + 0x20) = 0x1001350u;
    *(volatile unsigned*)(self + 0x20) = 0xFA1B78u;
    sub_0069AD70();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

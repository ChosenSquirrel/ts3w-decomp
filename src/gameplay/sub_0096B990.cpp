// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00731CF0();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_0096B990(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0x10450DCu;
    *(volatile unsigned*)(self + 0x10) = 0x10450D4u;
    *(volatile unsigned*)0x011E9400u = 0;
    *(volatile unsigned*)(self + 0x10) = 0xFB2CBCu;
    sub_00731CF0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

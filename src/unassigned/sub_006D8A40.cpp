// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_006CAF20();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_006D8A40(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0xFF65C8u;
    *(volatile unsigned*)(self + 0x40) = 0xFF65B4u;
    *(volatile unsigned*)(self + 0x40) = 0xFA1B78u;
    sub_006CAF20();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

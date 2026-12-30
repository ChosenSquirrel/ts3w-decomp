// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00731CF0();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00607C30(char* self, unsigned a1) {
    *(unsigned*)self = 0xFE6B08u;
    *(unsigned*)(self + 0x10) = 0xFE6B04u;
    sub_00731CF0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

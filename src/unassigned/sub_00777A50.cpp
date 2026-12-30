// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0069AD70();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_00777A50(char* self, unsigned a1) {
    *(volatile unsigned*)self = 0x100D1C8u;
    *(volatile unsigned*)(self + 0x20) = 0x100D1B8u;
    *(volatile unsigned*)(self + 0x24) = 0x100D1ACu;
    *(volatile unsigned*)(self + 0x24) = 0xF9A44Cu;
    *(volatile unsigned*)(self + 0x20) = 0xFB2CBCu;
    sub_0069AD70();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

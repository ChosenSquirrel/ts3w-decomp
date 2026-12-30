// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_006DAF60();
extern "C" void __thiscall sub_006DEE60(void*);
extern "C" void __thiscall sub_00731CF0(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_006DB150(char* self, unsigned a1) {
    *(unsigned*)self = 0xFF6E84u;
    sub_006DAF60();
    sub_006DEE60((void*)((unsigned)(self + 0x28)));
    sub_00731CF0(self);
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_004E3F70((unsigned)self);
    return (unsigned)self;
}

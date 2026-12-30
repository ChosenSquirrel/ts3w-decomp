// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_008A6960(void*);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_008A6A50(char* self, unsigned a1) {
    *(unsigned*)self = 0x103A394u;
    *(unsigned*)(self + 4) = 0x103A378u;
    *(unsigned*)(self + 8) = 0x103A374u;
    sub_008A6960((void*)((unsigned)(self + 0x10)));
    *(unsigned*)(self + 8) = 0x107396Cu;
    *(unsigned*)(self + 4) = 0xFA1B78u;
    *(unsigned*)self = 0xFA1B78u;
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    *(unsigned*)self = *(const unsigned*)0x011D9FE0u;
    *(unsigned*)0x011D9FE0u = (unsigned)self;
    return (unsigned)self;
}

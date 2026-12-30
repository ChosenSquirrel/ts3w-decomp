// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005182A0();
extern "C" void __cdecl sub_00504E40(unsigned);

extern "C" unsigned __thiscall sub_007E4960(char* self, unsigned a1) {
    *(unsigned*)self = 0x101BF90u;
    *(unsigned*)(self + 4) = 0x101BE68u;
    *(unsigned*)(self + 0x250) = 0x101BDF0u;
    sub_005182A0();
    if (((*(const unsigned char*)&a1) & 1) == 0) return (unsigned)self;
    sub_00504E40((unsigned)self);
    return (unsigned)self;
}

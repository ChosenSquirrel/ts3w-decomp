// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00F2BAB0(char* self) {
    *(unsigned*)self = 0x1138658u;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = 0;
    *(unsigned*)(self + 0x10) = 0;
    *(unsigned*)(self + 0x14) = 0;
    return (unsigned)self;
}

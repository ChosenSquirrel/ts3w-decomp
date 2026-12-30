// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00C0F4E0(char* self) {
    *(unsigned*)self = 0x1073F48u;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = 0;
    *(unsigned*)(self + 0x10) = 0x1073F28u;
    *(unsigned*)(self + 0x14) = 0;
    return (unsigned)self;
}

// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00EC6D30(char* self) {
    *(unsigned*)self = 0x10F433Cu;
    *(unsigned*)(self + 4) = 5;
    *(unsigned*)(self + 8) = 5;
    *(unsigned*)(self + 0xC) = 5;
    *(unsigned*)(self + 0x10) = 5;
    *(unsigned*)(self + 0x14) = 5;
    *(unsigned*)(self + 0x18) = 5;
    *(unsigned*)(self + 0x1C) = 5;
    *(unsigned*)(self + 0x20) = 5;
    *(unsigned*)(self + 0x24) = 5;
    *(unsigned*)(self + 0x28) = 5;
    *(unsigned*)(self + 0x2C) = 5;
    *(unsigned*)(self + 0x30) = 5;
    *(unsigned*)(self + 0x34) = 5;
    *(unsigned*)(self + 0x38) = 5;
    *(unsigned*)(self + 0x3C) = 5;
    *(unsigned*)(self + 0x40) = 5;
    return (unsigned)self;
}

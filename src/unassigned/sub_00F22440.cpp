// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00F22440(char* self) {
    *(unsigned*)self = 0x112CFE8u;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = 0;
    *(unsigned*)(self + 0x18) = 0;
    *(unsigned*)(self + 0x1C) = 0;
    *(unsigned*)(self + 0x20) = 0;
    return (unsigned)self;
}

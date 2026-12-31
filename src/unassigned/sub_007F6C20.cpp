// compiler: clang-cl /O1 /clang:-mllvm /clang:-fixup-byte-word-insts=false /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_007F6C20(char* self) {
    *(unsigned*)(self + 0x10) = 0x101EF1Cu;
    *(unsigned*)(self + 0xC) = 0x11C7E55u;
    *(unsigned*)(self + 4) = 0x11C7E54u;
    *(unsigned*)(self + 8) = 0x11C7E54u;
    *(unsigned*)(self + 0x18) = 0;
    *(unsigned*)(self + 0x1C) = 0;
    *(unsigned*)(self + 0x20) = 0;
    *(unsigned*)(self + 0x24) = 0;
    *(unsigned*)(self + 0x28) = 0;
    *(unsigned*)(self + 0x2C) = 0;
    *(unsigned*)(self + 0x30) = 0;
    *(unsigned*)(self + 0x34) = 0;
    return (unsigned)self;
}

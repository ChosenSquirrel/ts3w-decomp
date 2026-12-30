// compiler: clang-cl /GS- /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned long long __thiscall sub_00859860(char* self) {
    *(unsigned*)(self + 0xC) = 0x10277A4u;
    *(unsigned*)self = 0x11C7E54u;
    *(unsigned*)(self + 4) = 0x11C7E54u;
    *(unsigned*)(self + 8) = 0x11C7E56u;
    *(unsigned*)(self + 0x1C) = 0x1027780u;
    *(unsigned*)(self + 0x10) = 0x11C7E54u;
    *(unsigned*)(self + 0x14) = 0x11C7E54u;
    *(unsigned*)(self + 0x18) = 0x11C7E56u;
    return ((unsigned long long)0x11C7E56u << 32) | (unsigned)self;
}

// compiler: clang-cl /GS- /O1
extern "C" unsigned long long __thiscall sub_00875CC0(char* self, unsigned a1) {
    *(unsigned*)self = a1;
    *(unsigned*)(self + 0x10) = 0x102AAC0u;
    *(unsigned*)(self + 4) = 0x11C7E54u;
    *(unsigned*)(self + 8) = 0x11C7E54u;
    *(unsigned*)(self + 0xC) = 0x11C7E55u;
    *(unsigned*)(self + 0x20) = 0x102AA98u;
    *(unsigned*)(self + 0x14) = 0x11C7E54u;
    *(unsigned*)(self + 0x18) = 0x11C7E54u;
    *(unsigned*)(self + 0x1C) = 0x11C7E55u;
    return ((unsigned long long)0x11C7E55u << 32) | (unsigned)self;
}

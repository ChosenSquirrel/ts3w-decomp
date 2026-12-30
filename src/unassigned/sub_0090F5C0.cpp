// compiler: clang-cl /O1
extern "C" void __thiscall sub_00406680(void*);

extern "C" unsigned __thiscall sub_0090F5C0(char* self) {
    sub_00406680(self);
    *(unsigned*)self = 0x10406CCu;
    *(unsigned*)(self + 0x34) = 0xEBB8E525u;
    *(unsigned*)(self + 0x38) = 0x10406A0u;
    *(unsigned*)(self + 0x3C) = 0;
    *(unsigned*)(self + 0x40) = 0;
    *(unsigned*)(self + 0x44) = 0;
    *(unsigned*)(self + 0x48) = 0;
    *(unsigned*)(self + 0x4C) = 0x104068Cu;
    *(unsigned*)(self + 0x50) = 0;
    *(unsigned*)(self + 0x60) = 0x10406A4u;
    *(unsigned*)(self + 0x54) = 0x11C7E54u;
    *(unsigned*)(self + 0x58) = 0x11C7E54u;
    *(unsigned*)(self + 0x5C) = 0x11C7E55u;
    return (unsigned)self;
}

// compiler: clang-cl /O1
extern "C" void __thiscall sub_00C930C0(void*);

extern "C" unsigned __thiscall sub_00C9A0C0(char* self) {
    sub_00C930C0(self);
    *(unsigned*)self = 0x107C238u;
    *(unsigned*)(self + 0x88) = 0;
    *(unsigned*)(self + 0x90) = 0;
    *(unsigned*)(self + 0x94) = 0;
    *(unsigned*)(self + 0x98) = 0;
    *(unsigned*)(self + 0x9C) = 0;
    *(unsigned*)(self + 0xA0) = 0;
    *(unsigned*)(self + 0xB0) = 0x107C20Cu;
    *(unsigned*)(self + 0xAC) = 0x11C7E55u;
    *(unsigned*)(self + 0xA4) = 0x11C7E54u;
    *(unsigned*)(self + 0xA8) = 0x11C7E54u;
    *(unsigned*)(self + 0xB4) = 0;
    *(unsigned*)(self + 0xB8) = 0xE0E0E0u;
    *(unsigned*)(self + 0xC0) = 0;
    *(unsigned*)(self + 0xC4) = 0;
    *(unsigned*)(self + 0xC8) = 0;
    *(unsigned*)(self + 0xCC) = 0x107C1E4u;
    return (unsigned)self;
}

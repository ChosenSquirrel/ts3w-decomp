// compiler: clang-cl /O1 /Oi-
extern "C" void __thiscall sub_00C930C0(void*);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00C9AD50(char* self) {
    sub_00C930C0(self);
    *(unsigned*)self = 0x107C2C8u;
    *(unsigned*)(self + 0x88) = 0;
    *(unsigned*)(self + 0x8C) = 0;
    *(unsigned*)(self + 0x90) = 0;
    *(unsigned*)(self + 0x94) = 0;
    *(unsigned*)(self + 0x98) = 0;
    *(unsigned*)(self + 0x9C) = 0;
    *(unsigned*)(self + 0xA0) = 0;
    *(unsigned*)(self + 0xA4) = 0;
    *(unsigned*)(self + 0xA8) = 0;
    *(unsigned*)(self + 0xAC) = 0;
    *(unsigned*)(self + 0xB0) = 0;
    *(unsigned*)(self + 0xB4) = 0;
    *(unsigned*)(self + 0xB8) = 0;
    *(unsigned*)(self + 0xBC) = 0;
    *(unsigned*)(self + 0xC0) = 0;
    *(unsigned*)(self + 0xC4) = 0;
    return (unsigned)self;
}

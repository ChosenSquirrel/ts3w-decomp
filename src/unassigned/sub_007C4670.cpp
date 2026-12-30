extern "C" __attribute__((minsize))
unsigned __thiscall sub_007C4670(char* self, unsigned a1) {
    *(unsigned*)(self + 4) = a1;
    *(unsigned*)self = 0x1016EE4u;
    *(unsigned*)(self + 0x14) = 0x1016ED4u;
    *(unsigned*)(self + 8) = 0x11C7E54u;
    *(unsigned*)(self + 0xC) = 0x11C7E54u;
    *(unsigned*)(self + 0x10) = 0x11C7E55u;
    return (unsigned)self;
}

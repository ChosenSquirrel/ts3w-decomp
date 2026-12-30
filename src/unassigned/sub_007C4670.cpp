extern "C" __attribute__((minsize)) char* __thiscall sub_007C4670(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    *(unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 0) = 0x1016EE4u;
    *(volatile unsigned*)(p + 20) = 0x1016ED4u;
    unsigned x1 = 0x11C7E54u;
    *(unsigned*)(p + 8) = x1;
    *(unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = 0x11C7E55u;
    return p;
}

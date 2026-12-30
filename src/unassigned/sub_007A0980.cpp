extern "C" char* __thiscall sub_007A0980(char* p, volatile unsigned a) {
    unsigned q = a;
    *(volatile unsigned*)(p + 12) = q;
    *(volatile unsigned*)(p + 0) = 0x0u;
    *(volatile unsigned*)(p + 4) = 0x0u;
    return p;
}

extern "C" char* __thiscall sub_00D64010(char* p, volatile unsigned a) {
    unsigned q = a;
    *(volatile unsigned*)(p + 4) = q;
    *(volatile unsigned*)(p + 0) = 0x1089810u;
    return p;
}

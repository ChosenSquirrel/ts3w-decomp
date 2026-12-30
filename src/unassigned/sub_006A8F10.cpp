extern "C" char* __thiscall sub_006A8F10(char* p, volatile unsigned a) {
    unsigned q = a;
    *(volatile unsigned*)(p + 0) = 0x40u;
    *(volatile unsigned*)(p + 4) = 0x40u;
    *(volatile unsigned*)(p + 8) = q;
    return p;
}

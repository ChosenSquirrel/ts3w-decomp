extern "C" char* __thiscall sub_00D63FC0(char* p, volatile unsigned a) {
    unsigned q = a;
    q &= ~3u;
    *(volatile unsigned*)(p + 0) = 0x1089800u;
    *(volatile unsigned*)(p + 4) = q;
    return p;
}

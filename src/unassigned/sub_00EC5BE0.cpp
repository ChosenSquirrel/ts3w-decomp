extern "C" char* __thiscall sub_00EC5BE0(char* p, volatile unsigned a) {
    unsigned q = a;
    *(volatile unsigned*)(p + 4) = 0x20u;
    *(volatile unsigned*)(p + 8) = q;
    *(volatile unsigned char*)(p + 12) = 0x1u;
    *(volatile unsigned*)(p + 16) = 0xFB2CBCu;
    *(volatile unsigned*)(p + 0) = 0x10F3F14u;
    *(volatile unsigned*)(p + 16) = 0x10F3F0Cu;
    return p;
}

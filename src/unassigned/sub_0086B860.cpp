extern "C" unsigned __thiscall sub_008A2820(char*);

extern "C" char* __thiscall sub_0086B860(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_008A2820(a);
    unsigned x1 = (unsigned)(p + 1264);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x10293F8u;
    *(volatile unsigned*)(p + 4) = 0x10293E8u;
    *(volatile unsigned*)(p + 8) = 0x10293E4u;
    *(volatile unsigned*)(x1 + 8) = 0x10294ACu;
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(x1 + 0) = x1;
    *(volatile unsigned*)(x1 + 4) = x1;
    *(volatile unsigned char*)(p + 1276) = x2;
    *(volatile unsigned char*)(p + 1277) = x2;
    *(volatile unsigned char*)(p + 1278) = x2;
    return p;
}

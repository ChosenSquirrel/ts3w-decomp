extern "C" unsigned __thiscall sub_00683120(char*);

extern "C" char* __thiscall sub_00C29B80(char* a, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    char* p = a;
    sub_00683120(a);
    unsigned x1 = a1;
    unsigned x2 = a2;
    unsigned x3 = a3;
    *(volatile unsigned*)(p + 144) = x1;
    unsigned x4 = a4;
    *(volatile unsigned*)(p + 156) = x4;
    *(volatile unsigned*)(p + 0) = 0x107690Cu;
    *(volatile unsigned*)(p + 148) = x2;
    *(volatile unsigned*)(p + 152) = x3;
    return p;
}

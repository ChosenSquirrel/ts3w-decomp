extern "C" char* __thiscall sub_00500310(char* p, volatile unsigned a) {
    unsigned q = a;
    unsigned x0 = *(const volatile unsigned*)(q + 12);
    *(volatile unsigned*)(p + 12) = x0;
    unsigned x1 = *(const volatile unsigned*)(q + 8);
    *(volatile unsigned*)(p + 8) = x1;
    unsigned x2 = *(const volatile unsigned*)(q + 4);
    *(volatile unsigned*)(p + 4) = x2;
    unsigned x3 = *(const volatile unsigned*)(q + 0);
    *(volatile unsigned*)(p + 0) = x3;
    return p;
}

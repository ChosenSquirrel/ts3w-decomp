extern "C" __attribute__((minsize)) char* __thiscall sub_00625440(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    float f1 = *(float*)(x0 + 0);
    *(float*)(p + 0) = f1;
    float f2 = *(float*)(x0 + 4);
    *(float*)(p + 4) = f2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 8);
    *(volatile unsigned*)(p + 8) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 12);
    *(volatile unsigned*)(p + 12) = x4;
    unsigned x5 = *(const volatile unsigned*)(x0 + 16);
    *(volatile unsigned*)(p + 16) = x5;
    float f6 = *(float*)(x0 + 20);
    *(float*)(p + 20) = f6;
    float f7 = *(float*)(x0 + 24);
    *(float*)(p + 24) = f7;
    unsigned x8 = *(const volatile unsigned*)(x0 + 28);
    *(volatile unsigned*)(p + 28) = x8;
    return p;
}

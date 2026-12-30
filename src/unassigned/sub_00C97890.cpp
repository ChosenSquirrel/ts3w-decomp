extern "C" __attribute__((minsize)) void __thiscall sub_00C97890(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5, volatile unsigned a6) {
    unsigned x0 = *(const volatile unsigned*)(p + 240);
    unsigned x1 = a1;
    *(volatile unsigned*)(x1 + 0) = x0;
    float f2 = *(float*)(p + 344);
    unsigned x3 = a2;
    unsigned x4 = a3;
    *(float*)(x3 + 0) = f2;
    float f5 = *(float*)(p + 348);
    unsigned x6 = a4;
    *(float*)(x4 + 0) = f5;
    unsigned x7 = a5;
    float f8 = *(float*)(p + 352);
    *(float*)(x6 + 0) = f8;
    unsigned x9 = a6;
    float f10 = *(float*)(p + 356);
    *(float*)(x7 + 0) = f10;
    unsigned x11 = *(const volatile unsigned*)(p + 328);
    *(volatile unsigned*)(x9 + 0) = x11;
    unsigned x12 = *(const volatile unsigned*)(p + 332);
    *(volatile unsigned*)(x9 + 4) = x12;
    unsigned x13 = *(const volatile unsigned*)(p + 336);
    *(volatile unsigned*)(x9 + 8) = x13;
    unsigned x14 = *(const volatile unsigned*)(p + 340);
    *(volatile unsigned*)(x9 + 12) = x14;
}

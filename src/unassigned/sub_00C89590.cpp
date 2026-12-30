extern "C" __attribute__((minsize)) void __thiscall sub_00C89590(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    float f0 = *(float*)(p + 16);
    unsigned x1 = a1;
    unsigned x2 = a2;
    *(float*)(x1 + 0) = f0;
    float f3 = *(float*)(p + 20);
    *(float*)(x2 + 0) = f3;
    unsigned x4 = *(const volatile unsigned*)(p + 24);
    unsigned x5 = a3;
    *(volatile unsigned*)(x5 + 0) = x4;
}

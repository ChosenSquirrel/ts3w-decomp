extern "C" __attribute__((minsize)) void __thiscall sub_00C895B0(char* p, volatile unsigned a1) {
    float f0 = *(float*)(p + 16);
    unsigned x1 = a1;
    *(float*)(x1 + 0) = f0;
    float f2 = *(float*)(p + 20);
    *(float*)(x1 + 4) = f2;
    unsigned x3 = *(const volatile unsigned*)(p + 24);
    *(volatile unsigned*)(x1 + 8) = x3;
}

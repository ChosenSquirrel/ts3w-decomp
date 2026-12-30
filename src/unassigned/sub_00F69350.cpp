extern "C" __attribute__((minsize)) void __cdecl sub_00F69350(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5) {
    unsigned x0 = a1;
    unsigned x1 = a2;
    unsigned x2 = a3;
    *(volatile unsigned*)(x0 + 4) = x1;
    unsigned x3 = a4;
    *(volatile unsigned*)(x0 + 8) = x2;
    unsigned x4 = a5;
    *(volatile unsigned*)(x0 + 12) = x3;
    *(volatile unsigned*)(x0 + 0) = x4;
}

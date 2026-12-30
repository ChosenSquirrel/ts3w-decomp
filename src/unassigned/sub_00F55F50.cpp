extern "C" __attribute__((minsize)) void __cdecl sub_00F55F50(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned x0 = a2;
    unsigned x1 = a1;
    unsigned x2 = a3;
    *(volatile unsigned*)(x0 + 16) = x1;
    unsigned x3 = a4;
    *(volatile unsigned*)(x0 + 8) = x2;
    *(volatile unsigned*)(x0 + 12) = x3;
    *(volatile unsigned*)(x0 + 0) = 0x0u;
    *(volatile unsigned*)(x0 + 4) = 0x0u;
}

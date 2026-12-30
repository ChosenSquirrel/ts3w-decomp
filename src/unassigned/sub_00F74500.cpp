extern "C" __attribute__((minsize)) void __cdecl sub_00F74500(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x0 = a1;
    unsigned x1 = a2;
    unsigned x2 = a3;
    *(volatile unsigned*)(x0 + 8) = x1;
    *(volatile unsigned*)(x0 + 12) = x2;
}

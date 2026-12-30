extern "C" __attribute__((minsize)) void __cdecl sub_00434150(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned x0 = a1;
    unsigned x1 = a2;
    unsigned x2 = a3;
    *(volatile unsigned*)(x0 + 72) = x1;
    unsigned x3 = a4;
    *(volatile unsigned*)(x0 + 64) = x2;
    *(volatile unsigned*)(x0 + 68) = x3;
}

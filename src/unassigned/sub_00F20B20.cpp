extern "C" __attribute__((minsize)) void __thiscall sub_00F20B20(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5) {
    unsigned x0 = a1;
    unsigned x1 = a4;
    *(volatile unsigned*)(p + 4) = x0;
    unsigned x2 = a3;
    *(volatile unsigned*)(p + 84) = x1;
    *(volatile unsigned*)(p + 80) = x2;
}

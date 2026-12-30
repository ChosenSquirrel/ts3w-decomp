extern "C" __attribute__((minsize)) void __thiscall sub_007DC690(char* p, volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a1;
    unsigned x1 = a2;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned char*)(p + 48) = 0x0u;
}

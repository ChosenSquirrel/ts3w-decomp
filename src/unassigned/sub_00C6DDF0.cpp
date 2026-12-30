extern "C" __attribute__((minsize)) void __thiscall sub_00C6DDF0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    unsigned x1 = *(const volatile unsigned*)(x0 + 0);
    *(volatile unsigned*)(p + 72) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 4);
    *(volatile unsigned*)(p + 76) = x2;
}

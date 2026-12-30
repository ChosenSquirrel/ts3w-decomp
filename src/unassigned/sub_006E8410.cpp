extern "C" __attribute__((minsize)) void __thiscall sub_006E8410(char* p, volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = *(const volatile unsigned*)(p + 704);
    unsigned x1 = a1;
    *(volatile unsigned*)(x1 + 0) = x0;
    unsigned x2 = *(const volatile unsigned*)(p + 708);
    unsigned x3 = a2;
    *(volatile unsigned*)(x3 + 0) = x2;
}

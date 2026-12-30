extern "C" __attribute__((target("tune=slm"))) void __thiscall sub_00B55470(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0x1C);
    *q += 1;
}

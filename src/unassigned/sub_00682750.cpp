extern "C" __attribute__((target("tune=slm"))) unsigned int __thiscall sub_00682750(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0x4C);
    *q += 1;
    return *q;
}

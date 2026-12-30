extern "C" __attribute__((target("tune=slm"))) unsigned int __thiscall sub_004559F0(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0xC);
    *q += 1;
    return *q;
}

extern "C" __attribute__((target("tune=slm"))) unsigned int __thiscall sub_004DB380(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0x210);
    *q += 1;
    return *q;
}

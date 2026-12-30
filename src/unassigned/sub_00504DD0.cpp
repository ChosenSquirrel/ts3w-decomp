extern "C" __attribute__((target("tune=slm"))) unsigned int __thiscall sub_00504DD0(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0x8);
    *q += 1;
    return *q;
}

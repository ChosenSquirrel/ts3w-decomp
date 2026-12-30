extern "C" __attribute__((target("tune=slm"))) unsigned int __thiscall sub_00662CF0(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0x48);
    *q -= 1;
    return *q;
}

extern "C" __attribute__((target("tune=slm"))) unsigned int __thiscall sub_00C5FA10(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0xD4);
    *q -= 1;
    return *q;
}

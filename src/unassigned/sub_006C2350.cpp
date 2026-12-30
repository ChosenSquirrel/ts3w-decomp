extern "C" __attribute__((target("tune=slm"))) void __thiscall sub_006C2350(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0x20);
    *q -= 1;
}

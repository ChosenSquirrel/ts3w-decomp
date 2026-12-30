extern "C" __attribute__((target("tune=slm"))) void __thiscall sub_00B485E0(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0x28C);
    *q += 1;
}

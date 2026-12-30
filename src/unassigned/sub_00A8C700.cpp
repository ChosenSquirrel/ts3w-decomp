extern "C" __attribute__((target("tune=slm"))) void __thiscall sub_00A8C700(char* p) {
    volatile unsigned int* q = (volatile unsigned int*)(p + 0x178);
    *q += 1;
}

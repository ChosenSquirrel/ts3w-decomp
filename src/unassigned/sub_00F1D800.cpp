extern "C" void __thiscall sub_00F1D800(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x14) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x18) = (unsigned int)(a >> 32);
}

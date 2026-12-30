extern "C" void __thiscall sub_00D4A6F0(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x1A8) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x1AC) = (unsigned int)(a >> 32);
}

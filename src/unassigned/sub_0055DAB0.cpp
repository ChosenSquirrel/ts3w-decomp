extern "C" void __thiscall sub_0055DAB0(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x30) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x34) = (unsigned int)(a >> 32);
}

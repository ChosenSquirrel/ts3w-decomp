extern "C" void __thiscall sub_009E08F0(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x2C) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x30) = (unsigned int)(a >> 32);
}

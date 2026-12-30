extern "C" void __thiscall sub_008A6530(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x50) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x54) = (unsigned int)(a >> 32);
}

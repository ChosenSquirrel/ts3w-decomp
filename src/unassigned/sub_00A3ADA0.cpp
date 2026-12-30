extern "C" void __thiscall sub_00A3ADA0(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0xA0) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0xA4) = (unsigned int)(a >> 32);
}

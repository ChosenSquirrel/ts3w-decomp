extern "C" void __thiscall sub_00A3ADC0(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0xA8) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0xAC) = (unsigned int)(a >> 32);
}

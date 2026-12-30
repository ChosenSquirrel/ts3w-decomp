extern "C" void __thiscall sub_004E4510(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x4AC) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x4B0) = (unsigned int)(a >> 32);
}

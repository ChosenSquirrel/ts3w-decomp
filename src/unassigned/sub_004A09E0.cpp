extern "C" void __thiscall sub_004A09E0(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x2E4) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x2E8) = (unsigned int)(a >> 32);
}

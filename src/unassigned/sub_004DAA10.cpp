extern "C" void __thiscall sub_004DAA10(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x214) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x218) = (unsigned int)(a >> 32);
}

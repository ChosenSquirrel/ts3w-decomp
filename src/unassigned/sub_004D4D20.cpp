extern "C" void __thiscall sub_004D4D20(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x8) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0xC) = (unsigned int)(a >> 32);
}

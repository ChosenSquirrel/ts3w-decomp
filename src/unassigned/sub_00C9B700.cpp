extern "C" void __thiscall sub_00C9B700(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0xC4) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0xC8) = (unsigned int)(a >> 32);
}

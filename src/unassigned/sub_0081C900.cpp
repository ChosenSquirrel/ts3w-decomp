extern "C" void __thiscall sub_0081C900(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x78) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x7C) = (unsigned int)(a >> 32);
}

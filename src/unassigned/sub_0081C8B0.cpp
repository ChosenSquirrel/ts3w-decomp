extern "C" void __thiscall sub_0081C8B0(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x20) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x24) = (unsigned int)(a >> 32);
}

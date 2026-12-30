extern "C" void __thiscall sub_00682780(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x40) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x44) = (unsigned int)(a >> 32);
}

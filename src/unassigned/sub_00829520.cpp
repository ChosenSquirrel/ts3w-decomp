extern "C" void __thiscall sub_00829520(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x988) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x98C) = (unsigned int)(a >> 32);
}

extern "C" void __thiscall sub_00A1A950(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x138) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x13C) = (unsigned int)(a >> 32);
}

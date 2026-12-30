extern "C" void __thiscall sub_007DBCF0(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x10) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x14) = (unsigned int)(a >> 32);
}

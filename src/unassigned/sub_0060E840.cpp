extern "C" void __thiscall sub_0060E840(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0xEC) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0xF0) = (unsigned int)(a >> 32);
}

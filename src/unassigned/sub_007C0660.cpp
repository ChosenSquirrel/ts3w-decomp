extern "C" void __thiscall sub_007C0660(char* p, unsigned long long a) {
    *(volatile unsigned int*)(p + 0x28) = (unsigned int)a;
    *(volatile unsigned int*)(p + 0x2C) = (unsigned int)(a >> 32);
}

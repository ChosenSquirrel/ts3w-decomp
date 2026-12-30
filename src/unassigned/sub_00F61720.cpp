extern "C" __attribute__((target("tune=slm")))
unsigned long long __thiscall sub_00F61720(char* self, unsigned a1) {
    *(volatile unsigned*)((char*)a1 + 0x20) = (unsigned)self;
    unsigned val = *(const volatile unsigned*)(self + 0x1C);
    *(volatile unsigned*)((char*)a1 + 0x1C) = val;
    unsigned res = *(const volatile unsigned*)(self + 0x1C);
    *(volatile unsigned*)((char*)res + 0x20) = a1;
    *(volatile unsigned*)(self + 0x1C) = a1;
    return ((unsigned long long)res << 32) | (unsigned)a1;
}

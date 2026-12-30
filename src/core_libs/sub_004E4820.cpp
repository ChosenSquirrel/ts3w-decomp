extern "C" __attribute__((target("tune=slm")))
unsigned long long __stdcall sub_004E4820(unsigned a1) {
    unsigned val = *(const volatile unsigned*)((char*)a1 + 0x18);
    unsigned res = *(const volatile unsigned*)((char*)a1 + 0x1C);
    *(volatile unsigned*)((char*)val + 0x1C) = res;
    unsigned ptr = *(const volatile unsigned*)((char*)a1 + 0x1C);
    unsigned obj = *(const volatile unsigned*)((char*)a1 + 0x18);
    *(volatile unsigned*)((char*)ptr + 0x18) = obj;
    return ((unsigned long long)obj << 32) | (unsigned)a1;
}

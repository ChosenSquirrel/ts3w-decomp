extern "C" __attribute__((target("tune=slm")))
unsigned long long __stdcall sub_006DEA40(unsigned a1) {
    unsigned val = *(const volatile unsigned*)((char*)a1 + 8);
    unsigned res = *(const volatile unsigned*)((char*)a1 + 4);
    *(volatile unsigned*)val = res;
    *(volatile unsigned*)((char*)res + 4) = val;
    *(volatile unsigned*)((char*)a1 + 8) = 0;
    return ((unsigned long long)res << 32) | (unsigned)a1;
}

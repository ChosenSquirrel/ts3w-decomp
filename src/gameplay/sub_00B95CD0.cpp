extern "C" unsigned long long __stdcall sub_00B95CD0(unsigned a1) {
    unsigned val = *(const unsigned*)0x011EC4D4u;
    *(unsigned*)a1 = *(const unsigned*)0x011EC4D0u;
    unsigned res = *(const unsigned*)0x011EC4D8u;
    *(unsigned*)((char*)a1 + 4) = val;
    unsigned ptr = *(const unsigned*)0x011EC4DCu;
    *(unsigned*)((char*)a1 + 8) = res;
    *(unsigned*)((char*)a1 + 0xC) = ptr;
    return ((unsigned long long)ptr << 32) | (unsigned)a1;
}

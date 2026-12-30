extern "C" unsigned long long __thiscall sub_0049DAB0(char* self) {
    unsigned val = *(const unsigned*)(self + 4);
    *(volatile unsigned*)(self + 8) = *(const unsigned*)(self + 4);
    unsigned res = *(const unsigned*)(self + 0x1C);
    *(volatile unsigned*)(self + 0x20) = res;
    return ((unsigned long long)res << 32) | (unsigned)val;
}

extern "C" unsigned long long __thiscall sub_00C0F620(char* self, unsigned a1) {
    *(unsigned*)(self + 0x14) = a1;
    unsigned val = *(const unsigned*)(self + 4);
    *(unsigned*)(self + 8) = *(const unsigned*)(self + 4);
    return ((unsigned long long)val << 32) | (unsigned)a1;
}

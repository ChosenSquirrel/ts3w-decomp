extern "C" __attribute__((target("tune=slm")))
unsigned long long __thiscall sub_007991F0(char* self, unsigned a1) {
    unsigned val = (*(const unsigned*)(self + 4)) - (*(const unsigned*)self);
    *(unsigned*)a1 = (unsigned)((int)val >> 2);
    unsigned res = (*(const unsigned*)(self + 0x14)) - (*(const unsigned*)(self + 0x10));
    *(unsigned*)((char*)a1 + 4) = (unsigned)((int)res >> 4);
    return ((unsigned long long)((unsigned)((int)res >> 4)) << 32) | (unsigned)a1;
}

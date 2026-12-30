extern "C" unsigned long long __thiscall sub_00799360(char* self) {
    unsigned val = *(const unsigned*)self;
    *(volatile unsigned*)(self + 4) = *(const unsigned*)self;
    unsigned res = *(const unsigned*)(self + 0x10);
    *(volatile unsigned*)(self + 0x14) = res;
    return ((unsigned long long)res << 32) | (unsigned)val;
}

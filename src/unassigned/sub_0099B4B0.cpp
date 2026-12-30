extern "C" unsigned long long __thiscall sub_0099B4B0(char* self, unsigned a1) {
    *(unsigned*)self = 0x104A67Cu;
    unsigned val = *(const unsigned*)a1;
    *(unsigned*)(self + 4) = *(const unsigned*)a1;
    *(unsigned*)self = 0x104A684u;
    return ((unsigned long long)val << 32) | (unsigned)self;
}

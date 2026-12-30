extern "C" unsigned long long __thiscall sub_0099B440(char* self, unsigned a1) {
    *(unsigned*)self = 0x104A67Cu;
    unsigned val = *(const unsigned*)a1;
    *(unsigned*)(self + 4) = *(const unsigned*)a1;
    return ((unsigned long long)val << 32) | (unsigned)self;
}

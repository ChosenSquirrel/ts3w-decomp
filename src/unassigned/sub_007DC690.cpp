extern "C" __attribute__((target("tune=slm")))
unsigned long long __thiscall sub_007DC690(char* self, unsigned a1, unsigned a2) {
    *(unsigned*)(self + 8) = a1;
    *(unsigned*)(self + 0xC) = a2;
    *(unsigned char*)(self + 0x30) = 0;
    return ((unsigned long long)a2 << 32) | (unsigned)a1;
}

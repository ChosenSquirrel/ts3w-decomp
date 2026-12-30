extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_007AEB30(char* self, unsigned a1) {
    unsigned val = *(const volatile unsigned*)(self + 0x78);
    return val + (a1 + a1 * 2) * 4;
}

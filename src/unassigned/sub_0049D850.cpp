extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0049D850(char* self, unsigned a1) {
    unsigned val = *(const volatile unsigned*)(self + 0x1C);
    return val + (a1 + a1 * 4) * 4;
}

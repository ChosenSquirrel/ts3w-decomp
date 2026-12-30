extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0049D7F0(char* self, unsigned a1) {
    unsigned val = *(const volatile unsigned*)(self + 4);
    return val + (a1 + a1 * 4) * 4;
}

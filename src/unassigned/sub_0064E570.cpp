extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0064E570(char* self, unsigned a1) {
    unsigned val = *(const volatile unsigned*)(self + 8);
    return val + (a1 + a1 * 4) * 8;
}

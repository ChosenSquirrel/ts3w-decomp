extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_006D0310(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x28);
    return val + (a1 + a1 * 4) * 8 + 0x18;
}

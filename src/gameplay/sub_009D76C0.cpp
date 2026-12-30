extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_009D76C0(char* self) {
    unsigned val = *(const volatile unsigned*)(self + 0x24);
    return val & 0x3FFFFFFFu;
}

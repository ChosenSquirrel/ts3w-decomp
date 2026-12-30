extern "C" __attribute__((target("tune=slm")))
unsigned char __thiscall sub_00A5FA00(char* self) {
    unsigned val = *(const volatile unsigned*)(self + 0x94);
    return (unsigned char)((unsigned char)(val == 1));
}

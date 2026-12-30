extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_00A1A400(char* self) {
    unsigned val = *(const volatile unsigned*)(self + 0x58);
    if (val == 1) {
        *(volatile unsigned*)(self + 0x58) = 3;
    }
}

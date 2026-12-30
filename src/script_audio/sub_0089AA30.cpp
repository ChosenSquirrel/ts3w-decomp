extern "C" unsigned __cdecl sub_0089A9B0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0089AA30(char* self) {
    unsigned val = *(const volatile unsigned*)(self + 0xC);
    unsigned res = *(const volatile unsigned*)(self + 8);
    return sub_0089A9B0(res, val, 0x8991B0u);
}

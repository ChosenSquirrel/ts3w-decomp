extern "C" unsigned __cdecl sub_007CFA30(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0064E870(char* self) {
    unsigned val = *(const unsigned*)(self + 0x10);
    return sub_007CFA30(2, 0x13u, val, 0);
}

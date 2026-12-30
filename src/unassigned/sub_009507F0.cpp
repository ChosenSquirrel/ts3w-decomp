extern "C" void __cdecl sub_00960870(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned char __thiscall sub_009507F0(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 4);
    sub_00960870(*(const unsigned*)(self + 4), a1);
    return (unsigned char)1;
}

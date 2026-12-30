extern "C" void __cdecl sub_009608E0(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned char __thiscall sub_00950810(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 4);
    sub_009608E0(*(const unsigned*)(self + 4), a1);
    return (unsigned char)1;
}

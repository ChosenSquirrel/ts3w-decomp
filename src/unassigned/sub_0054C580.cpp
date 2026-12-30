extern "C" void __cdecl sub_0054BF70(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned char __thiscall sub_0054C580(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x433C);
    sub_0054BF70(val, a1);
    return (unsigned char)1;
}

extern "C" unsigned __cdecl sub_004DD540(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00467EE0(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x134);
    return sub_004DD540(val, a1, 0);
}

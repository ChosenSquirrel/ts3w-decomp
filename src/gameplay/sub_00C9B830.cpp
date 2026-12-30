extern "C" unsigned __cdecl sub_004FE350(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned char __thiscall sub_00C9B830(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x58);
    unsigned res = sub_004FE350(a1, val);
    return (unsigned char)((unsigned char)(res != 0));
}

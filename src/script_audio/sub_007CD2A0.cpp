// compiler: clang-cl /O1
extern "C" __attribute__((target("tune=slm")))
unsigned char __cdecl sub_007CD2A0(unsigned a1, unsigned a2) {
    unsigned val = *(const unsigned char*)&a2;
    *(unsigned char*)0x011D88CCu = (unsigned char)(*(const unsigned char*)&a1);
    unsigned res = *(const unsigned char*)&a1;
    *(unsigned char*)0x011D88CDu = (unsigned char)val;
    return (unsigned char)res;
}

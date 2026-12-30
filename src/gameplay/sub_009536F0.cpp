// compiler: clang-cl /O1
extern "C" __attribute__((target("tune=slm")))
unsigned char __thiscall sub_009536F0(char* self, unsigned a1, unsigned a2) {
    unsigned val = *(const unsigned char*)&a2;
    *(unsigned char*)(self + 0x104) = (unsigned char)(*(const unsigned char*)&a1);
    unsigned res = *(const unsigned char*)&a1;
    *(unsigned char*)(self + 0x105) = (unsigned char)val;
    return (unsigned char)res;
}

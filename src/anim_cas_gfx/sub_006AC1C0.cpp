// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" __attribute__((target("tune=slm")))
unsigned short __thiscall sub_006AC1C0(char* self, unsigned a1, unsigned a2, unsigned a3, unsigned a4) {
    unsigned val = ((unsigned short)(*(const unsigned short*)self)) + (*(const unsigned short*)&a1);
    *(unsigned short*)a3 = (unsigned short)val;
    unsigned res = ((unsigned short)(*(const unsigned short*)(self + 4))) + (*(const unsigned short*)&a2);
    *(unsigned short*)a4 = (unsigned short)res;
    return (unsigned short)res;
}

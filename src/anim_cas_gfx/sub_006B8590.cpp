// compiler: clang-cl /O1
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_006B8590(char* self, unsigned a1) {
    unsigned res = *(const unsigned*)(self + 0x1B0);
    if ((*(const unsigned*)(self + 0x1B0)) == a1) {
        res = 0;
        *(unsigned*)(self + 0x1D4) = 2;
        *(unsigned*)(self + 0x1B0) = res;
        *(unsigned*)(self + 0x1E0) = res;
    }
    return res;
}

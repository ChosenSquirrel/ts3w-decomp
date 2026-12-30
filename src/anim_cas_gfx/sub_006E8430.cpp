// compiler: clang-cl /GS-
extern "C" unsigned __thiscall sub_006E8430(char* self, unsigned a1, unsigned a2) {
    *(unsigned*)(self + 0x2C0) = a1;
    *(unsigned*)(self + 0x2C4) = a2;
    unsigned res = a1;
    if ((*(const unsigned*)(self + 8)) != 0) {
        *(unsigned char*)((char*)(*(const unsigned*)(self + 8)) + 0x60) = 1;
    }
    return res;
}

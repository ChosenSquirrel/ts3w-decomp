// compiler: clang-cl /GS-
extern "C" unsigned __thiscall sub_00D4B4B0(char* self, unsigned a1) {
    unsigned res = *(const unsigned*)(self + 0x100);
    if ((*(const unsigned*)(self + 0x100)) != (*(const unsigned*)(self + 0x110))) {
        if ((*(const unsigned*)((char*)(*(const unsigned*)(self + 0x100)) + 0x1A4)) == 0) {
            if ((*(const unsigned*)((char*)(*(const unsigned*)(self + 0x100)) + 0x1A0)) == 0) {
                if ((*(const unsigned char*)(self + 0x5C)) == 0) return *(const unsigned*)(self + 0x100);
            }
        }
        *(unsigned*)(self + 0x230) = a1;
    }
    return res;
}

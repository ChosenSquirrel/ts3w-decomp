// compiler: clang-cl /GS-
extern "C" unsigned __thiscall sub_006DF060(char* self, unsigned a1, unsigned a2) {
    *(unsigned*)(self + 0x18) = a1;
    *(unsigned*)(self + 0x1C) = a2;
    unsigned res = a1;
    if ((*(const unsigned*)(self + 4)) != 0) {
        *(unsigned char*)((char*)(*(const unsigned*)(self + 4)) + 0x60) = 1;
    }
    return res;
}

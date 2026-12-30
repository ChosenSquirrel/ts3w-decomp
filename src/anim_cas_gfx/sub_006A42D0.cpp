// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmin
extern "C" unsigned __thiscall sub_006A42D0(char* self, unsigned a1, unsigned a2) {
    unsigned val = ((int)(*(const unsigned*)(self + 0x264))) * ((int)a2);
    return *(const unsigned*)((char*)(*(const unsigned*)(self + 0x260)) + (val + a1) * 4);
}

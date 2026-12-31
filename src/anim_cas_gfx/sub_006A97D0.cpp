// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmax /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_006A97D0(char* self, unsigned a1, unsigned a2) {
    unsigned res = a1;
    if ((*(const unsigned*)(self + 0x7C)) == a1) {
        *(unsigned char*)(self + 0x8E) = (unsigned char)(*(const unsigned char*)&a2);
    }
    if ((*(const unsigned*)(self + 0x90)) == res) {
        *(unsigned char*)(self + 0xA2) = (unsigned char)(*(const unsigned char*)&a2);
    }
    if ((*(const unsigned*)(self + 0xA4)) == res) {
        *(unsigned char*)(self + 0xB6) = (unsigned char)(*(const unsigned char*)&a2);
    }
    if ((*(const unsigned*)(self + 0xB8)) == res) {
        *(unsigned char*)(self + 0xCA) = (unsigned char)(*(const unsigned char*)&a2);
    }
    return res;
}

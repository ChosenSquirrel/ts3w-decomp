// compiler: clang-cl /GS-
extern "C" unsigned __thiscall sub_00AF24C0(void*);

extern "C" unsigned __thiscall sub_00D199D0(char* self) {
    if ((int)(*(const unsigned*)(self + 0xB4)) > (int)(*(const unsigned*)(self + 0xBC))) return *(const unsigned*)(self + 0xB4);
    if ((int)(*(const unsigned*)(self + 0xB0)) > (int)(*(const unsigned*)(self + 0xB8))) return *(const unsigned*)(self + 0xB4);
    if ((*(const unsigned*)(self + 0x34)) == 0) return *(const unsigned*)(self + 0xB4);
    return sub_00AF24C0((void*)(*(const unsigned*)((char*)(*(const unsigned*)(self + 0x34)) + 0x294)));
}

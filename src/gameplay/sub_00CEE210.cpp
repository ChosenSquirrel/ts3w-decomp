// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned __thiscall sub_00AEB870(void*);

extern "C" unsigned __thiscall sub_00CEE210(char* self) {
    if ((int)(*(const unsigned*)(self + 0xC0)) > (int)(*(const unsigned*)(self + 0xC8))) return *(const unsigned*)(self + 0xC0);
    if ((int)(*(const unsigned*)(self + 0xBC)) > (int)(*(const unsigned*)(self + 0xC4))) return *(const unsigned*)(self + 0xC0);
    if ((*(const unsigned*)(self + 0x88)) == 0) return *(const unsigned*)(self + 0xC0);
    return sub_00AEB870((void*)(*(const unsigned*)(self + 0x88)));
}

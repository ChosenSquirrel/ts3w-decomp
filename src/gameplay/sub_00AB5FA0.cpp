// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned __thiscall sub_00B65910(void*, unsigned);

extern "C" unsigned __thiscall sub_00AB5FA0(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 0x2C8)) == 0) {
        *(unsigned*)((char*)a1 + 4) = *(const unsigned*)a1;
        return a1;
    }
    return sub_00B65910((void*)(*(const unsigned*)(self + 0x2C8)), a1);
}

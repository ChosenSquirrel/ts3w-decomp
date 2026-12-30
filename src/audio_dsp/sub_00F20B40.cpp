// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00403E00(void*, unsigned);

extern "C" void __thiscall sub_00F20B40(char* self) {
    if ((*(const unsigned*)(self + 0x48)) != 0) {
        sub_00403E00((void*)(*(const unsigned*)(self + 8)), *(const unsigned*)(self + 0x48));
        *(unsigned*)(self + 0x48) = 0;
    }
}

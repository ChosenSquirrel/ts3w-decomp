// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_008751D0(void*);

extern "C" void __thiscall sub_00874A80(char* self) {
    if ((*(const unsigned char*)(self + 0xC)) != 0) {
        sub_008751D0((void*)((unsigned)(self + 0x10)));
        *(unsigned char*)(self + 0xC) = 0;
    }
}

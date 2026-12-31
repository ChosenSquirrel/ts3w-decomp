// compiler: clang-cl /GS- /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00616C10(void*);

extern "C" void __thiscall sub_006E0FE0(char* self, unsigned a1) {
    sub_00616C10((void*)(*(const unsigned*)(self + 0x104)));
    *(unsigned*)(self + 0x108) += (*(const volatile unsigned*)&a1) >> 2;
}

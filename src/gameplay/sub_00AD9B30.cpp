// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_0059A350(void*);
extern "C" void __thiscall sub_0059A990(void*);

extern "C" void __thiscall sub_00AD9B30(char* self) {
    unsigned ptr = *(const volatile unsigned*)(self + 0x18);
    if (ptr == 0) return;
    sub_0059A350((void*)ptr);
    unsigned val = *(const volatile unsigned*)(self + 0x18);
    if (val == 0) return;
    *(unsigned*)(self + 0x18) = 0;
    sub_0059A990((void*)val);
}

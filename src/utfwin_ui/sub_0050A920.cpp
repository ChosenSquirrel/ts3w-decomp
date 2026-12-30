// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_0050A6A0(void*);
extern "C" void __thiscall sub_0050A860(void*);

extern "C" void __thiscall sub_0050A920(char* self) {
    unsigned res = sub_0050A6A0(self);
    sub_0050A860((void*)res);
}

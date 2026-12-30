// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_0059A990(void*);

extern "C" unsigned __thiscall sub_0060B070(char* self) {
    if ((*(const unsigned*)self) == 0) return (unsigned)self;
    unsigned val = *(const unsigned*)self;
    *(unsigned*)self = 0;
    sub_0059A990((void*)val);
    return (unsigned)self;
}

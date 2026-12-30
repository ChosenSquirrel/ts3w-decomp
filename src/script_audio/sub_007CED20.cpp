// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_006E8330(void*);
extern "C" unsigned __thiscall sub_006E8400(void*);

extern "C" unsigned __thiscall sub_007CED20(char* self) {
    unsigned res = sub_006E8330(self);
    if (res == 0) return 0;
    return sub_006E8400((void*)res);
}

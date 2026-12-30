// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_007C1620(char*);

extern "C" void __thiscall sub_007A1A00(char* p) {
#pragma clang loop unroll(full)
    for (int i = 14; i >= 0; --i)
        sub_007C1620(p + i * 5296);
}

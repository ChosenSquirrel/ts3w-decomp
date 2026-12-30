// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" __attribute__((target("tune=slm"))) bool __thiscall sub_004445D0(void** p) {
    sub_004E3F70(p[10]);
    p[10] = nullptr;
    return true;
}

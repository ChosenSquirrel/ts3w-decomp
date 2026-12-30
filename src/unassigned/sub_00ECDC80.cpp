// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" __attribute__((minsize)) void __thiscall sub_00ECDC80(char* p, float a1, float a2, float a3, float a4) {
    *(float*)(p + 16) = a1;
    *(float*)(p + 20) = a2;
    *(float*)(p + 24) = a3;
    *(float*)(p + 28) = a4;
}

// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_006A9850(char* self, unsigned a1, unsigned a2, unsigned a3) {
    if (a1 > 7) return;
    *(unsigned*)(self + a1 * 4 + 0x58) = a2;
    *(unsigned*)(self + a1 * 4 + 0x20) = a3;
}

// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned long long __thiscall sub_009361B0(char* self, unsigned a1) {
    *(unsigned*)self = 0;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = *(const unsigned*)a1;
    return ((unsigned long long)(*(const unsigned*)a1) << 32) | (unsigned)self;
}

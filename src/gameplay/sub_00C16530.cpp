// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmin
extern "C" float __thiscall sub_00C16530(char* self, unsigned a1) {
    return ((((((*(const float*)(self + a1 * 4 + 0x170)) * (*(const float*)(self + 0x830))) + ((*(const float*)(self + a1 * 4 + 0x310)) * (*(const float*)(self + 0x834)))) + ((*(const float*)(self + a1 * 4 + 0x4B0)) * (*(const float*)(self + 0x838)))) + ((*(const float*)(self + a1 * 4 + 0x650)) * (*(const float*)(self + 0x83C)))) + ((*(const float*)(self + a1 * 4 + 0x7F0)) * (*(const float*)(self + 0x840)))) / (*(const float*)(self + 4));
}

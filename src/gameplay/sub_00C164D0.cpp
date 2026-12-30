// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmin
extern "C" float __thiscall sub_00C164D0(char* self, unsigned a1) {
    return ((((((*(const float*)(self + a1 * 4 + 0x1A0)) * (*(const float*)(self + 0x830))) + ((*(const float*)(self + a1 * 4 + 0x340)) * (*(const float*)(self + 0x834)))) + ((*(const float*)(self + a1 * 4 + 0x4E0)) * (*(const float*)(self + 0x838)))) + ((*(const float*)(self + a1 * 4 + 0x680)) * (*(const float*)(self + 0x83C)))) + ((*(const float*)(self + a1 * 4 + 0x820)) * (*(const float*)(self + 0x840)))) / (*(const float*)(self + 4));
}

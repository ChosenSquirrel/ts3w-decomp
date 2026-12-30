// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmin
extern "C" float __thiscall sub_00C16470(char* self, unsigned a1) {
    return ((((((*(const float*)(self + a1 * 4 + 0x178)) * (*(const float*)(self + 0x830))) + ((*(const float*)(self + a1 * 4 + 0x318)) * (*(const float*)(self + 0x834)))) + ((*(const float*)(self + a1 * 4 + 0x4B8)) * (*(const float*)(self + 0x838)))) + ((*(const float*)(self + a1 * 4 + 0x658)) * (*(const float*)(self + 0x83C)))) + ((*(const float*)(self + a1 * 4 + 0x7F8)) * (*(const float*)(self + 0x840)))) / (*(const float*)(self + 4));
}

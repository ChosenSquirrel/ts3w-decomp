// compiler: clang-cl /O1
extern "C" void __thiscall sub_0096B410(char* self, unsigned a1) {
    unsigned val = *(const unsigned char*)&a1;
    *(unsigned char*)(self + 0x89) |= 4;
    *(unsigned char*)(self + 0x88) = (unsigned char)val;
}

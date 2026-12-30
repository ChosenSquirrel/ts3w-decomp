// compiler: clang-cl /O1
extern "C" void __thiscall sub_00718CB0(void*);

extern "C" void __thiscall sub_0071A0F0(char* self, unsigned a1) {
    if ((*(const unsigned char*)(self + 0x217)) != ((unsigned char)(*(const unsigned char*)&a1))) {
        *(unsigned char*)(self + 0x217) = (unsigned char)(*(const unsigned char*)&a1);
        sub_00718CB0(self);
    }
}

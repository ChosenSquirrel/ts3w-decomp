// compiler: clang-cl /O1
extern "C" void __thiscall sub_00D3FBD0(void*);

extern "C" void __thiscall sub_00D3FCE0(char* self, unsigned a1) {
    if ((*(const unsigned char*)(self + 0xE5)) != ((unsigned char)(*(const unsigned char*)&a1))) {
        *(unsigned char*)(self + 0xE5) = (unsigned char)(*(const unsigned char*)&a1);
        sub_00D3FBD0(self);
    }
}

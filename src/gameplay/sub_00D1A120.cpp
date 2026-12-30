// compiler: clang-cl /O1
extern "C" void __thiscall sub_00D19EF0(void*);

extern "C" void __thiscall sub_00D1A120(char* self, unsigned a1) {
    if ((*(const unsigned char*)(self + 0xE5)) != ((unsigned char)(*(const unsigned char*)&a1))) {
        *(unsigned char*)(self + 0xE5) = (unsigned char)(*(const unsigned char*)&a1);
        sub_00D19EF0(self);
    }
}

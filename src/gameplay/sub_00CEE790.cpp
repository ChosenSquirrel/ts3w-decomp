// compiler: clang-cl /O1
extern "C" void __thiscall sub_00CEE650(void*);

extern "C" void __thiscall sub_00CEE790(char* self, unsigned a1) {
    if ((*(const unsigned char*)(self + 0xF1)) != ((unsigned char)(*(const unsigned char*)&a1))) {
        *(unsigned char*)(self + 0xF1) = (unsigned char)(*(const unsigned char*)&a1);
        sub_00CEE650(self);
    }
}

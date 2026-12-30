extern "C" __attribute__((minsize))
void __thiscall sub_007DBDF0(char* self, unsigned a1) {
    if ((*(const unsigned char*)(self + 0x1A)) != ((unsigned char)(*(const unsigned char*)&a1))) {
        unsigned val = *(const unsigned char*)&a1;
        *(unsigned char*)(self + 0x1A) = (unsigned char)(*(const unsigned char*)&a1);
    }
}

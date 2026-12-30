extern "C" unsigned __thiscall sub_006AFC70(void*);

extern "C" __attribute__((minsize))
unsigned __thiscall sub_006AFDA0(char* self, unsigned a1) {
    unsigned val = *(const unsigned char*)&a1;
    *(unsigned char*)(self + 0xDD) = (unsigned char)(*(const unsigned char*)&a1);
    return sub_006AFC70(self);
}

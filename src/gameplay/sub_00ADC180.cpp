extern "C" unsigned __thiscall sub_00ADB850(void*);

extern "C" __attribute__((minsize))
unsigned __thiscall sub_00ADC180(char* self, unsigned a1) {
    unsigned val = *(const unsigned char*)&a1;
    *(unsigned char*)(self + 0x4D) = (unsigned char)(*(const unsigned char*)&a1);
    return sub_00ADB850(self);
}

extern "C" void __thiscall sub_0072C6A0(void*);
extern "C" void __thiscall sub_0072DB80(void*);

extern "C" unsigned char __thiscall sub_00734520(char* self) {
    sub_0072C6A0(self);
    unsigned val = *(const unsigned*)(self + 0xB0);
    unsigned res = 0;
    if (val != 0) {
        sub_0072DB80((void*)val);
        *(unsigned*)(self + 0xB0) = 0;
    }
    return (unsigned char)1;
}

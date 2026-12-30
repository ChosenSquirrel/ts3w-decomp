extern "C" void __thiscall sub_00EFE100(void*);
extern "C" void __thiscall sub_00EDB290(void*, unsigned);
extern "C" void __thiscall sub_00ED7230(void*, unsigned, unsigned);

extern "C" void __thiscall sub_00EFF930(char* self) {
    sub_00EFE100(self);
    unsigned res = 0;
    unsigned val = 0;
    if ((*(const unsigned char*)(self + 0x1CF)) == 1) {
        val = *(const unsigned*)(self + 4);
        res = (unsigned)(self + 0x40);
        sub_00EDB290((void*)val, res);
    }
    if ((*(const unsigned*)(self + 0x1B0)) == 0) return;
    sub_00ED7230((void*)(*(const unsigned*)(self + 4)), *(const unsigned*)(self + 0x1B0), 0);
}

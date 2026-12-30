extern "C" void __thiscall sub_00D38130(void*);
extern "C" void __thiscall sub_00AB22B0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00D38210(char* self) {
    sub_00D38130(self);
    unsigned val = *(const unsigned*)(self + 0x50);
    unsigned res = *(const unsigned char*)(self + 0x91);
    sub_00AB22B0((void*)val, 1, *(const unsigned char*)(self + 0x91));
    return 0;
}

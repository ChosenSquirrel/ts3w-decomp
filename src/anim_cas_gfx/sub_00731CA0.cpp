extern "C" void __thiscall sub_004AFD20(void*);
extern "C" void __thiscall sub_00731AE0(void*);

extern "C" __attribute__((target("tune=slm")))
unsigned char __thiscall sub_00731CA0(char* self) {
    sub_004AFD20(self);
    *(unsigned*)(self + 8) = 0xFFu;
    sub_00731AE0(self);
    return (unsigned char)1;
}

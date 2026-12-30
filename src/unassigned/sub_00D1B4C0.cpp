// compiler: clang-cl /O1
extern "C" void __thiscall sub_00D1B270(void*);

extern "C" void __thiscall sub_00D1B4C0(char* self) {
    sub_00D1B270(self);
    *(unsigned*)(self + 0x68) = 0;
    *(unsigned*)(self + 0x60) = 0;
    *(unsigned*)(self + 0x64) = 0;
}

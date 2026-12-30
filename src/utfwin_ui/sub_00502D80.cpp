extern "C" void __thiscall sub_00502FA0(void*);

extern "C" void __thiscall sub_00502D80(char* self) {
    *(unsigned*)(self + 0x80) = 0;
    sub_00502FA0(self);
}

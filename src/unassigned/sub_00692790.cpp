// compiler: clang-cl /O1
extern "C" void __thiscall sub_00699850(void*);

extern "C" unsigned __thiscall sub_00692790(char* self) {
    sub_00699850(self);
    *(unsigned*)self = 0xFF265Cu;
    *(unsigned*)(self + 0x20) = 0;
    *(unsigned*)(self + 0x24) = 0;
    *(unsigned*)(self + 0x28) = 0;
    *(unsigned*)(self + 0x2C) = 0xFF262Cu;
    return (unsigned)self;
}

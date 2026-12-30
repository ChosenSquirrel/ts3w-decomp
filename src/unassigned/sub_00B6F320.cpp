// compiler: clang-cl /O1
extern "C" void __thiscall sub_00A7F0F0(void*);

extern "C" unsigned __thiscall sub_00B6F320(char* self) {
    sub_00A7F0F0(self);
    *(unsigned*)(self + 0x2B0) = 0;
    *(unsigned*)(self + 0x2B4) = 0;
    *(unsigned*)self = 0x106EB30u;
    *(unsigned*)(self + 0x2B8) = 0;
    return (unsigned)self;
}

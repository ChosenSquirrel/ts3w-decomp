// compiler: clang-cl /O1
extern "C" void __thiscall sub_00401040(char* self) {
    *(unsigned*)(self + 0x10) = 0;
    *(unsigned*)(self + 0x14) = 0;
    *(unsigned*)(self + 0x30) = 0;
    *(unsigned*)(self + 0x40) = 0;
    *(unsigned*)self = 0;
}

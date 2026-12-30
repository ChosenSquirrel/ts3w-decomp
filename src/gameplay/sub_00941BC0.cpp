extern "C" void __thiscall sub_00940310(char*);

extern "C" void __thiscall sub_00941BC0(char* p) {
    *(volatile unsigned*)(p + 44) |= 0x800;
    sub_00940310(p);
}

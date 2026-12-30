extern "C" void __thiscall sub_00D29FB0(void*);
extern "C" void __thiscall sub_00D2A290(void*);

extern "C" unsigned __thiscall sub_00D2A300(char* self) {
    sub_00D29FB0(self);
    sub_00D2A290((void*)((unsigned)(self + 0x54)));
    *(unsigned*)(self + 0x50) = 0;
    return 0;
}

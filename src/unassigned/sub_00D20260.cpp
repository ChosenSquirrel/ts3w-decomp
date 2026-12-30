extern "C" void __thiscall sub_00D20030(void*);
extern "C" void __thiscall sub_00D201B0(void*);

extern "C" unsigned __thiscall sub_00D20260(char* self) {
    sub_00D20030(self);
    sub_00D201B0((void*)((unsigned)(self + 0x54)));
    *(unsigned*)(self + 0x50) = 0;
    return 0;
}

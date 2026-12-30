// compiler: clang-cl /O1
extern "C" unsigned __thiscall sub_004CC810(void*);

extern "C" unsigned __thiscall sub_004D3050(char* self) {
    unsigned res = sub_004CC810(self);
    *(unsigned*)(self + 0x14) = res;
    *(unsigned*)(self + 0x18) = 0;
    *(unsigned*)(self + 0x1C) = 0xFB6514u;
    *(unsigned*)(self + 8) = 0x11C7E54u;
    *(unsigned*)(self + 0xC) = 0x11C7E54u;
    *(unsigned*)(self + 0x10) = 0x11C7E55u;
    return (unsigned)self;
}

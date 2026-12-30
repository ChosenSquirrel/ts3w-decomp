// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00C0B510();
extern "C" void __thiscall sub_005BF1E0(void*);
extern "C" unsigned __thiscall sub_00723050(void*);

extern "C" unsigned __thiscall sub_00C0DCB0(char* self) {
    *(unsigned*)self = 0x10739D8u;
    sub_00C0B510();
    sub_005BF1E0((void*)((unsigned)(self + 0x2C8)));
    sub_00723050((void*)((unsigned)(self + 0x148)));
    sub_00723050((void*)((unsigned)(self + 0x130)));
    sub_00723050((void*)((unsigned)(self + 0x118)));
    sub_00723050((void*)((unsigned)(self + 0x100)));
    sub_00723050((void*)((unsigned)(self + 0xE8)));
    sub_00723050((void*)((unsigned)(self + 0xD0)));
    sub_00723050((void*)((unsigned)(self + 0xB8)));
    sub_00723050((void*)((unsigned)(self + 0xA0)));
    unsigned res = sub_00723050((void*)((unsigned)(self + 0x88)));
    *(unsigned*)self = 0xFA1B78u;
    return res;
}

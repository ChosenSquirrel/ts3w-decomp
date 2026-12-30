// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00B67DB0();
extern "C" void __cdecl sub_004E3F70(unsigned);
extern "C" void __thiscall sub_006FD930(void*);

extern "C" void __thiscall sub_00B67F30(char* self) {
    *(unsigned*)self = 0x106E508u;
    sub_00B67DB0();
    unsigned res = *(const unsigned*)(self + 0x254);
    unsigned val = 0;
    if ((*(const unsigned*)(self + 0x254)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x254));
    }
    unsigned ptr = *(const unsigned*)(self + 0x244);
    if ((*(const unsigned*)(self + 0x244)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x244));
    }
    *(unsigned*)(self + 0x218) = 0x1063DF0u;
    if ((*(const unsigned*)(self + 0x224)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x224));
    }
    sub_006FD930(self);
}

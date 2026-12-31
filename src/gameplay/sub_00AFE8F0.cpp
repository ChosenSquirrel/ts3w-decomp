extern "C" void __thiscall sub_00B54B40(void*);
extern "C" void __thiscall sub_00A93610(void*);

extern "C" void __cdecl sub_00AFE8F0(unsigned a1) {
    if (a1 == 0) return;
    if ((*(const unsigned*)((char*)a1 + 0x298)) != 0) {
        sub_00B54B40((void*)(*(const unsigned*)((char*)a1 + 0x298)));
    }
    if ((*(const unsigned*)((char*)a1 + 0x290)) == 0) return;
    sub_00A93610((void*)(*(const unsigned*)((char*)a1 + 0x290)));
}

extern "C" void __thiscall sub_00515B30(char*);

extern "C" void __thiscall sub_005182A0(char* p) {
    *(volatile unsigned*)(p + 0) = 0xFBB358;
    *(volatile unsigned*)(p + 4) = 0xFBB230;
    *(volatile unsigned*)(p + 592) = 0xFBB1B8;
    *(volatile unsigned*)(p + 592) = 0xFA1B78;
    sub_00515B30(p);
}

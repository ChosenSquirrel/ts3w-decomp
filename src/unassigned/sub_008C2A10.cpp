extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008C2270(char*);

extern "C" __attribute__((minsize)) char* __thiscall sub_008C2A10(char* p) {
    sub_00406680(p);
    *(unsigned*)p = 0x103B5D8u;
    char* member = p + 64;
    *(unsigned*)(p + 56) = 0xEBA93C76u;
    sub_008C2270(member);
    *(unsigned*)(p + 292) = 0x103B5C8u;
    *(unsigned*)(p + 280) = 0x11C7E54u;
    *(unsigned*)(p + 284) = 0x11C7E54u;
    *(unsigned*)(p + 288) = 0x11C7E55u;
    return p;
}

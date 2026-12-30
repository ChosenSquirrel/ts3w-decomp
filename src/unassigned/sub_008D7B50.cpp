extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008D7710(char*);

extern "C" __attribute__((minsize)) char* __thiscall sub_008D7B50(char* p) {
    sub_00406680(p);
    *(unsigned*)p = 0x103CEACu;
    char* member = p + 64;
    *(unsigned*)(p + 56) = 0xEBA93C76u;
    sub_008D7710(member);
    *(unsigned*)(p + 316) = 0x103CE80u;
    *(unsigned*)(p + 304) = 0x11C7E54u;
    *(unsigned*)(p + 308) = 0x11C7E54u;
    *(unsigned*)(p + 312) = 0x11C7E55u;
    return p;
}

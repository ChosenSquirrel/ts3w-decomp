extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_00900500(char*);

extern "C" __attribute__((minsize)) char* __thiscall sub_00900BC0(char* p) {
    sub_00406680(p);
    *(unsigned*)p = 0x103EFF8u;
    char* member = p + 64;
    *(unsigned*)(p + 56) = 0x12E7ECEu;
    sub_00900500(member);
    *(unsigned*)(p + 308) = 0x103EFD0u;
    *(unsigned*)(p + 296) = 0x11C7E54u;
    *(unsigned*)(p + 300) = 0x11C7E54u;
    *(unsigned*)(p + 304) = 0x11C7E55u;
    return p;
}

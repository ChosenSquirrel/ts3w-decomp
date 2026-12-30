extern "C" unsigned __thiscall sub_00406680(char*);
extern "C" unsigned __thiscall sub_008DEAE0(char*);

extern "C" __attribute__((minsize)) char* __thiscall sub_008DF0E0(char* p) {
    sub_00406680(p);
    *(unsigned*)p = 0x103D6A0u;
    char* member = p + 64;
    *(unsigned*)(p + 56) = 0xEC0D41F4u;
    sub_008DEAE0(member);
    *(unsigned*)(p + 660) = 0x103D674u;
    *(unsigned*)(p + 648) = 0x11C7E54u;
    *(unsigned*)(p + 652) = 0x11C7E54u;
    *(unsigned*)(p + 656) = 0x11C7E55u;
    return p;
}

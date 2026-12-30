extern "C" void __cdecl sub_00F71C10(unsigned);
extern "C" unsigned __cdecl sub_004E8590(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F75CE0(unsigned a1) {
    unsigned val = *(const volatile unsigned*)a1;
    unsigned res = 0;
    if (val != 0) {
        sub_00F71C10(val);
    }
    unsigned ptr = *(const volatile unsigned*)((char*)a1 + 0x54);
    unsigned obj = 0;
    unsigned tmp = 0;
    if (ptr != 0) {
        obj = *(const volatile unsigned*)((char*)a1 + 0x14);
        tmp = *(const volatile unsigned*)((char*)a1 + 0x10);
        sub_004E8590(ptr, 0x70687470u, tmp, obj);
    }
    unsigned cur = *(const volatile unsigned*)((char*)a1 + 0x90);
    if (cur != 0) {
        obj = *(const volatile unsigned*)((char*)a1 + 0x14);
        unsigned next = *(const volatile unsigned*)((char*)a1 + 0x10);
        sub_004E8590(cur, 0x70687470u, next, obj);
    }
    unsigned data = *(const volatile unsigned*)((char*)a1 + 0x14);
    unsigned item = *(const volatile unsigned*)((char*)a1 + 0x10);
    return sub_004E8590(a1, 0x70687470u, item, data);
}

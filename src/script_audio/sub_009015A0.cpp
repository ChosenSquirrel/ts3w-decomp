extern "C" unsigned __thiscall sub_004053D0(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_009015A0(char* self, unsigned a1) {
    unsigned res = sub_004053D0((void*)a1, 1);
    unsigned val = *(const volatile unsigned*)(self + 4);
    unsigned ptr = *(const volatile unsigned*)val;
    unsigned obj = *(const volatile unsigned*)res;
    unsigned tmp = *(const volatile unsigned*)((char*)ptr + 0x94);
    using Fn = unsigned (__thiscall*)(void*, unsigned);
    unsigned cur = ((Fn)tmp)((void*)val, obj);
    unsigned next = *(const volatile unsigned*)(self + 0xC);
    *(volatile unsigned*)((char*)next + 0xA8) = cur;
    return cur;
}

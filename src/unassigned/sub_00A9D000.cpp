extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_00A9D000(char* self) {
    unsigned val = *(const volatile unsigned*)(self + 0x100);
    unsigned res = *(const volatile unsigned*)val;
    unsigned ptr = *(const volatile unsigned*)((char*)res + 0x20);
    using Fn = void (__thiscall*)(void*);
    ((Fn)ptr)((void*)val);
}

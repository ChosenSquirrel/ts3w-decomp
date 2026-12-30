extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_0054C570(char* self) {
    unsigned val = *(const volatile unsigned*)(self + 0x433C);
    unsigned res = *(const volatile unsigned*)val;
    unsigned ptr = *(const volatile unsigned*)((char*)res + 8);
    using Fn = void (__thiscall*)(void*);
    ((Fn)ptr)((void*)val);
}

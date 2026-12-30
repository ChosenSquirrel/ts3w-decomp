extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_00ED5A20(char* self) {
    unsigned val = *(const volatile unsigned*)self;
    unsigned res = *(const volatile unsigned*)((char*)val + 4);
    using Fn = void (__thiscall*)(void*);
    ((Fn)res)(self);
}

// compiler: msvc8
extern "C" char dat_00FBDA18[];

extern "C" void __fastcall sub_00533020(char* self, int, void** out) {
    typedef void* (__thiscall *GetFn)(void*);
    out[1] = self - 4;
    out[0] = dat_00FBDA18;
    out[2] = (void*)1;
    out[3] = (*(GetFn**)self)[5](self);
}

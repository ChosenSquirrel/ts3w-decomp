// compiler: msvc8
extern "C" char dat_00FBF1B4[];

extern "C" void __fastcall sub_0053B9B0(char* self, int, void** out) {
    typedef void* (__thiscall *GetFn)(void*);
    out[0] = dat_00FBF1B4;
    out[1] = self;
    out[2] = (void*)1;
    out[3] = (*(GetFn**)self)[5](self);
}

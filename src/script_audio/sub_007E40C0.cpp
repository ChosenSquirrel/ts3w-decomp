// compiler: msvc8
extern "C" char dat_0101BAC4[];

extern "C" void __fastcall sub_007E40C0(char* self, int, void** out) {
    typedef void* (__thiscall *GetFn)(void*);
    out[1] = self - 4;
    out[0] = dat_0101BAC4;
    out[2] = (void*)1;
    out[3] = (*(GetFn**)self)[5](self);
}

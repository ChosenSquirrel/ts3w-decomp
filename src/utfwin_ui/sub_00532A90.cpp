// compiler: msvc8
extern "C" char dat_00FBD83C[];

extern "C" void __fastcall sub_00532A90(char* self, int, void** out) {
    typedef void* (__thiscall *GetFn)(void*);
    out[1] = self - 4;
    out[0] = dat_00FBD83C;
    out[2] = (void*)1;
    out[3] = (*(GetFn**)self)[5](self);
}

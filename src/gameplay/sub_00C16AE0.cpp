// compiler: clang-cl /arch:SSE2
extern "C" float __thiscall sub_00C16920(void*);

extern "C" void __thiscall sub_00C16AE0(char* self, float a1, float a2) {
    float fres = sub_00C16920(self);
    *(float*)(self + 0x844) = fres;
    float val = sub_00C16920(self);
    *(float*)(self + 0x848) = val;
    *(float*)(self + 0x854) = a2;
    *(float*)(self + 0x850) = a1;
}

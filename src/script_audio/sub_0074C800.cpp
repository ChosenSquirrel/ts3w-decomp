extern "C" float __thiscall sub_0074C720(void* p, unsigned a);

extern "C" __attribute__((target("tune=slm"))) float __thiscall sub_0074C800(void* p, unsigned a) {
    return 1.0f - sub_0074C720(p, a);
}

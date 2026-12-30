using V = float __attribute__((vector_size(16)));

extern "C" __attribute__((target("sse2"))) void __thiscall sub_0068BB40(volatile V* p) {
    p[0] = V{};
    p[1] = V{};
}

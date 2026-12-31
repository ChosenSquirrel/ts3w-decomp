// compiler: clang-cl /arch:SSE2 /O1
extern "C" void __thiscall sub_0056A900(float** p, float value) {
    float* end = p[16];
    for (float* item = p[15]; item != end; item += 8)
        item[6] = value;
}

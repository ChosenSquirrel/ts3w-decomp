// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" int __thiscall sub_00AA2B30(void*);

extern "C" void __thiscall sub_00AA3320(char* p, char value) {
    if (value != p[114]) {
        p[114] = value;
        sub_00AA2B30(p);
    }
}

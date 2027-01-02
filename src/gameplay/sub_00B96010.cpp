// compiler: msvc8
struct Item { unsigned v[5]; };
extern "C" Item* dat_01183CB8;
extern "C" Item* dat_01183CBC;

struct Obj {
    unsigned pad[35];
    unsigned index;
};

extern "C" Item* __fastcall sub_00B96010(Obj* self) {
    Item* begin = dat_01183CB8;
    unsigned count = (unsigned)(dat_01183CBC - begin);
    if (!count)
        return 0;
    if (self->index >= count)
        return &begin[count - 1];
    return &begin[self->index];
}

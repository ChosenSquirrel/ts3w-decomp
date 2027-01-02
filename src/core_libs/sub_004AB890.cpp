// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct RBNode : RBNodeBase {
    int mKey;
};

struct RBPair {
    RBNode* first;
    bool second;
};

struct Tag {
    unsigned char v;
};

struct RBTree {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNode* __cdecl sub_004E0B20(RBNode*);
extern "C" void __cdecl sub_004AA7E0();
extern "C" void __cdecl sub_004AB1A0();

typedef RBNode** (__thiscall *InsertImplFn)(RBTree*, RBNode**, RBNode*, const int*, bool);
typedef RBPair* (__thiscall *InsertValFn)(RBTree*, RBPair*, const int*, Tag);

extern "C" RBNode** __fastcall sub_004AB890(RBTree* self, int, RBNode** out, RBNode* pos, const int* val, Tag) {
    RBNode* rightmost = (RBNode*)self->mAnchor.mpRight;
    if (pos == rightmost || pos == (RBNode*)&self->mAnchor) {
        if (self->mnSize != 0 && rightmost->mKey < *val) {
            reinterpret_cast<InsertImplFn>(sub_004AA7E0)(self, out, rightmost, val, false);
            return out;
        }
        RBPair res;
        Tag t;
        t.v = 0;
        RBPair* p = reinterpret_cast<InsertValFn>(sub_004AB1A0)(self, &res, val, t);
        *out = p->first;
        return out;
    } else {
        RBNode* next = sub_004E0B20(pos);
        if (pos->mKey < *val && *val < next->mKey) {
            if (pos->mpRight) {
                reinterpret_cast<InsertImplFn>(sub_004AA7E0)(self, out, next, val, true);
                return out;
            }
            reinterpret_cast<InsertImplFn>(sub_004AA7E0)(self, out, pos, val, false);
            return out;
        }
        RBPair res;
        Tag t;
        t.v = 0;
        RBPair* p = reinterpret_cast<InsertValFn>(sub_004AB1A0)(self, &res, val, t);
        *out = p->first;
        return out;
    }
}

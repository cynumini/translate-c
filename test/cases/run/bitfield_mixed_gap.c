struct MixedGap {
    unsigned a: 3;
    unsigned b: 4;
    int c;
};

// translate
//
// pub const struct_MixedGap = packed struct(u64) {
//     a: u3,
//     b: u4,
//     _padding_0: u25,
//     c: c_int,
// };

struct Bits {
    unsigned a: 2;
};

// translate
//
// pub const struct_Bits = packed struct(u32) {
//     a: u2,
//     _padding_0: u30,
// };

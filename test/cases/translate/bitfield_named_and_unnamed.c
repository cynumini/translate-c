struct Bits {
    unsigned a: 5;
    unsigned : 3;
    unsigned b: 8;
};

// translate
//
// pub const struct_Bits = packed struct(u32) {
//     a: u5,
//     _padding_0: u3,
//     b: u8,
//     _padding_1: u16,
// };

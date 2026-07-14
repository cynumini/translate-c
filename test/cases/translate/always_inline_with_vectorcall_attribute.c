__attribute__((always_inline, vectorcall)) int foo(void) {
    return 5;
}

// translate
// target=x86_64-windows-msvc
//
// warning: inline attribute ignored to preserve x86_64_vectorcall calling convention
// pub export fn foo() callconv(.{ .x86_64_vectorcall = .{} }) c_int {
//     return 5;
// }

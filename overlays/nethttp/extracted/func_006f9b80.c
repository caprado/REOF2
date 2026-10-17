void func_006f9b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f9b80: addiu $sp, $sp, -0x10
    a0 = 0x6e << 16;                                            // 0x006f9b84: lui $a0, 0x6e
    *(uint64_t*)(sp) = ra;                                      // 0x006f9b88: sd $ra, 0($sp)
    func_006de8c0();  // 6de8c0                                 // 0x006f9b8c: jal 0x6de8c0
    a0 = 0x006df008;  // a0 + -0xff8                            // 0x006f9b90: addiu $a0, $a0, -0xff8
    a0 = 0x6e << 16;                                            // 0x006f9b94: lui $a0, 0x6e
    func_006df7f8();  // 6df7f8                                 // 0x006f9b98: jal 0x6df7f8
    a0 = 0x006df088;  // a0 + -0xf78                            // 0x006f9b9c: addiu $a0, $a0, -0xf78
    a0 = 0x6e << 16;                                            // 0x006f9ba0: lui $a0, 0x6e
    func_006df900();  // 6df900                                 // 0x006f9ba4: jal 0x6df900
    a0 = 0x006df138;  // a0 + -0xec8                            // 0x006f9ba8: addiu $a0, $a0, -0xec8
    a0 = 0x6e << 16;                                            // 0x006f9bac: lui $a0, 0x6e
    func_006df958();  // 6df958                                 // 0x006f9bb0: jal 0x6df958
    a0 = 0x006df1e8;  // a0 + -0xe18                            // 0x006f9bb4: addiu $a0, $a0, -0xe18
    a0 = 0x6e << 16;                                            // 0x006f9bb8: lui $a0, 0x6e
    func_006df9b0();  // 6df9b0                                 // 0x006f9bbc: jal 0x6df9b0
    a0 = 0x006df248;  // a0 + -0xdb8                            // 0x006f9bc0: addiu $a0, $a0, -0xdb8
    ra = *(int64_t*)(sp);                                       // 0x006f9bc4: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006f9bc8: addiu $v0, $zero, 1
    return;                                                     // 0x006f9bcc: jr $ra
    sp = sp + 0x10;                                             // 0x006f9bd0: addiu $sp, $sp, 0x10
}
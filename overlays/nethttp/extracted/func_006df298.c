void func_006df298() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006df298: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006df29c: sd $ra, 0($sp)
    func_006df060();  // 6df060                                 // 0x006df2a0: jal 0x6df060
    /* nop */                                                   // 0x006df2a4: nop 
    a0 = 0x6e << 16;                                            // 0x006df2a8: lui $a0, 0x6e
    func_006df7f8();  // 6df7f8                                 // 0x006df2ac: jal 0x6df7f8
    a0 = 0x006df088;  // a0 + -0xf78                            // 0x006df2b0: addiu $a0, $a0, -0xf78
    a0 = 0x6e << 16;                                            // 0x006df2b4: lui $a0, 0x6e
    func_006df900();  // 6df900                                 // 0x006df2b8: jal 0x6df900
    a0 = 0x006df138;  // a0 + -0xec8                            // 0x006df2bc: addiu $a0, $a0, -0xec8
    a0 = 0x6e << 16;                                            // 0x006df2c0: lui $a0, 0x6e
    func_006df958();  // 6df958                                 // 0x006df2c4: jal 0x6df958
    a0 = 0x006df1e8;  // a0 + -0xe18                            // 0x006df2c8: addiu $a0, $a0, -0xe18
    a0 = 0x6e << 16;                                            // 0x006df2cc: lui $a0, 0x6e
    func_006df9b0();  // 6df9b0                                 // 0x006df2d0: jal 0x6df9b0
    a0 = 0x006df248;  // a0 + -0xdb8                            // 0x006df2d4: addiu $a0, $a0, -0xdb8
    ra = *(int64_t*)(sp);                                       // 0x006df2d8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006df2dc: move $v0, $zero
    return;                                                     // 0x006df2e0: jr $ra
    sp = sp + 0x10;                                             // 0x006df2e4: addiu $sp, $sp, 0x10
}
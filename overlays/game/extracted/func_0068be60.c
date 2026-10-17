void func_0068be60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x0068be60: andi $v0, $a0, 0xff
    v1 = v0 & 0x1f;                                             // 0x0068be64: andi $v1, $v0, 0x1f
    v0 = 0x39 << 16;                                            // 0x0068be68: lui $v0, 0x39
    v1 = v1 << 6;                                               // 0x0068be6c: sll $v1, $v1, 6
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068be70: addiu $v0, $v0, 0x6e10
    return func_00688950();  // Tail call                       // 0x0068be74: j 0x688950
    a0 = v0 + v1;                                               // 0x0068be78: addu $a0, $v0, $v1
}
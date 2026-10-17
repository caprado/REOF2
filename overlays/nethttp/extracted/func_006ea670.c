void func_006ea670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x006ea670: move $a1, $a0
    v0 = ((unsigned)a1 < (unsigned)0x23) ? 1 : 0;               // 0x006ea674: sltiu $v0, $a1, 0x23
    if (v0 == 0) goto label_0x6ea69c;                           // 0x006ea678: beqz $v0, 0x6ea69c
    v1 = 0x22;                                                  // 0x006ea67c: addiu $v1, $zero, 0x22
    a0 = 0x28;                                                  // 0x006ea680: addiu $a0, $zero, 0x28
    v1 = v1 - a1;                                               // 0x006ea684: subu $v1, $v1, $a1
    v0 = 0x70 << 16;                                            // 0x006ea688: lui $v0, 0x70
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x006ea68c: mult $v1, $v1, $a0
    v0 = 0x00707c38;  // v0 + 0x7c38                            // 0x006ea690: addiu $v0, $v0, 0x7c38
    return;                                                     // 0x006ea694: jr $ra
    v0 = v1 + v0;                                               // 0x006ea698: addu $v0, $v1, $v0
label_0x6ea69c:
    return;                                                     // 0x006ea69c: jr $ra
    v0 = 0;                                                     // 0x006ea6a0: move $v0, $zero
}
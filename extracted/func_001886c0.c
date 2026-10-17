void func_001886c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)2) ? 1 : 0;                  // 0x001886c0: sltiu $v0, $a0, 2
    if (v0 != 0) goto label_0x1886d4;                           // 0x001886c4: bnez $v0, 0x1886d4
    v1 = 0x24;                                                  // 0x001886c8: addiu $v1, $zero, 0x24
    return;                                                     // 0x001886cc: jr $ra
    v0 = 0;                                                     // 0x001886d0: move $v0, $zero
label_0x1886d4:
    v0 = 0x28 << 16;                                            // 0x001886d4: lui $v0, 0x28
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x001886d8: mult $v1, $a0, $v1
    v0 = 0x0027d048;  // v0 + -0x2fb8                           // 0x001886dc: addiu $v0, $v0, -0x2fb8
    v1 = v1 + v0;                                               // 0x001886e0: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x001886e4: lw $v0, 0($v1)
    return;                                                     // 0x001886e8: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x001886ec: sltu $v0, $zero, $v0
}
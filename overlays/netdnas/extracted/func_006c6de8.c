void func_006c6de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006c6de8: lui $v1, 0x74
    v0 = g_007408a8;  // Global at 0x007408a8                   // 0x006c6dec: lw $v0, 0x8a8($v1)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006c6df0: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x6c6e04;                           // 0x006c6df4: bnez $v0, 0x6c6e04
    v0 = 0x7c << 16;                                            // 0x006c6df8: lui $v0, 0x7c
    return;                                                     // 0x006c6dfc: jr $ra
    v0 = 0;                                                     // 0x006c6e00: move $v0, $zero
label_0x6c6e04:
    v1 = a0 << 4;                                               // 0x006c6e04: sll $v1, $a0, 4
    v0 = 0x007c0938;  // v0 + 0x938                             // 0x006c6e08: addiu $v0, $v0, 0x938
    return;                                                     // 0x006c6e0c: jr $ra
    v0 = v1 + v0;                                               // 0x006c6e10: addu $v0, $v1, $v0
}
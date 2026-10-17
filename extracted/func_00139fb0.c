void func_00139fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 << 0x18;                                            // 0x00139fb0: sll $a0, $a0, 0x18
    a0 = a0 >> 0x18;                                            // 0x00139fb4: sra $a0, $a0, 0x18
    v0 = a0 + -0x61;                                            // 0x00139fb8: addiu $v0, $a0, -0x61
    v1 = a0 + -0x20;                                            // 0x00139fbc: addiu $v1, $a0, -0x20
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x00139fc0: sltiu $v0, $v0, 0x1a
    a1 = v1 << 0x18;                                            // 0x00139fc4: sll $a1, $v1, 0x18
    if (v0 == 0) goto label_0x139fd4;                           // 0x00139fc8: beqz $v0, 0x139fd4
    v1 = a0;                                                    // 0x00139fcc: move $v1, $a0
    a0 = a1 >> 0x18;                                            // 0x00139fd0: sra $a0, $a1, 0x18
label_0x139fd4:
    v1 = v1 ^ 0x5c;                                             // 0x00139fd4: xori $v1, $v1, 0x5c
    v0 = 0x2f;                                                  // 0x00139fd8: addiu $v0, $zero, 0x2f
    return;                                                     // 0x00139fdc: jr $ra
    if (v1 != 0) v0 = a0;                                       // 0x00139fe0: movn $v0, $a0, $v1
}
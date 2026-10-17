void func_006ce1e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006ce1e8: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x6ce218;                          // 0x006ce1ec: beq $a1, $v0, 0x6ce218
    v1 = 0;                                                     // 0x006ce1f0: move $v1, $zero
    v0 = 5;                                                     // 0x006ce1f4: addiu $v0, $zero, 5
    if (a1 == v0) goto label_0x6ce218;                          // 0x006ce1f8: beq $a1, $v0, 0x6ce218
    v0 = 6;                                                     // 0x006ce1fc: addiu $v0, $zero, 6
    if (a1 == v0) goto label_0x6ce218;                          // 0x006ce200: beq $a1, $v0, 0x6ce218
    v0 = 8;                                                     // 0x006ce204: addiu $v0, $zero, 8
    if (a1 == v0) goto label_0x6ce218;                          // 0x006ce208: beq $a1, $v0, 0x6ce218
    v0 = a1 ^ 7;                                                // 0x006ce20c: xori $v0, $a1, 7
    v1 = 0x2722;                                                // 0x006ce210: addiu $v1, $zero, 0x2722
    if (v0 == 0) v1 = 0;                                        // 0x006ce214: movz $v1, $zero, $v0
label_0x6ce218:
    return;                                                     // 0x006ce218: jr $ra
    v0 = v1;                                                    // 0x006ce21c: move $v0, $v1
}
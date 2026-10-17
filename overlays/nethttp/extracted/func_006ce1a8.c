void func_006ce1a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006ce1a8: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x6ce1d8;                          // 0x006ce1ac: beq $a1, $v0, 0x6ce1d8
    v1 = 0;                                                     // 0x006ce1b0: move $v1, $zero
    v0 = 5;                                                     // 0x006ce1b4: addiu $v0, $zero, 5
    if (a1 == v0) goto label_0x6ce1d8;                          // 0x006ce1b8: beq $a1, $v0, 0x6ce1d8
    v0 = 6;                                                     // 0x006ce1bc: addiu $v0, $zero, 6
    if (a1 == v0) goto label_0x6ce1d8;                          // 0x006ce1c0: beq $a1, $v0, 0x6ce1d8
    v0 = 8;                                                     // 0x006ce1c4: addiu $v0, $zero, 8
    if (a1 == v0) goto label_0x6ce1d8;                          // 0x006ce1c8: beq $a1, $v0, 0x6ce1d8
    v0 = 7;                                                     // 0x006ce1cc: addiu $v0, $zero, 7
    if (a1 != v0) { v1 = 0x2722; goto label_0x6ce1dc; }         // 0x006ce1d0: bnel $a1, $v0, 0x6ce1dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce1d4: addiu $v1, $zero, 0x2722
label_0x6ce1d8:
    *(uint32_t*)(a2) = 0;                                       // 0x006ce1d8: sw $zero, 0($a2)
label_0x6ce1dc:
    return;                                                     // 0x006ce1dc: jr $ra
    v0 = v1;                                                    // 0x006ce1e0: move $v0, $v1
}
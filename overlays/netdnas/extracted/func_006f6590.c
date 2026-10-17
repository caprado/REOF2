void func_006f6590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x47;                                                  // 0x006f6590: addiu $v0, $zero, 0x47
    if (a0 == v0) goto label_0x6f65d0;                          // 0x006f6594: beq $a0, $v0, 0x6f65d0
    v0 = (a0 < 0x48) ? 1 : 0;                                   // 0x006f6598: slti $v0, $a0, 0x48
    if (v0 == 0) goto label_0x6f65bc;                           // 0x006f659c: beqz $v0, 0x6f65bc
    v0 = 4;                                                     // 0x006f65a0: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x6f65d0;                          // 0x006f65a4: beq $a0, $v0, 0x6f65d0
    v0 = 0xb;                                                   // 0x006f65a8: addiu $v0, $zero, 0xb
    if (a0 == v0) goto label_0x6f65d0;                          // 0x006f65ac: beq $a0, $v0, 0x6f65d0
    v0 = 0;                                                     // 0x006f65b0: move $v0, $zero
    goto label_0x6f65dc;                                        // 0x006f65b4: b 0x6f65dc
    /* nop */                                                   // 0x006f65b8: nop 
label_0x6f65bc:
    v0 = (a0 < 0x79) ? 1 : 0;                                   // 0x006f65bc: slti $v0, $a0, 0x79
    if (v0 == 0) goto label_0x6f65d8;                           // 0x006f65c0: beqz $v0, 0x6f65d8
    v0 = (a0 < 0x77) ? 1 : 0;                                   // 0x006f65c4: slti $v0, $a0, 0x77
    if (v0 != 0) goto label_0x6f65dc;                           // 0x006f65c8: bnez $v0, 0x6f65dc
    v0 = 0;                                                     // 0x006f65cc: move $v0, $zero
label_0x6f65d0:
    return;                                                     // 0x006f65d0: jr $ra
    v0 = 1;                                                     // 0x006f65d4: addiu $v0, $zero, 1
label_0x6f65d8:
    v0 = 0;                                                     // 0x006f65d8: move $v0, $zero
label_0x6f65dc:
    return;                                                     // 0x006f65dc: jr $ra
}
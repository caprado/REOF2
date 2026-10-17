void func_006f56c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x47;                                                  // 0x006f56c8: addiu $v0, $zero, 0x47
    if (a0 == v0) goto label_0x6f5708;                          // 0x006f56cc: beq $a0, $v0, 0x6f5708
    v0 = (a0 < 0x48) ? 1 : 0;                                   // 0x006f56d0: slti $v0, $a0, 0x48
    if (v0 == 0) goto label_0x6f56f4;                           // 0x006f56d4: beqz $v0, 0x6f56f4
    v0 = 4;                                                     // 0x006f56d8: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x6f5708;                          // 0x006f56dc: beq $a0, $v0, 0x6f5708
    v0 = 0xb;                                                   // 0x006f56e0: addiu $v0, $zero, 0xb
    if (a0 == v0) goto label_0x6f5708;                          // 0x006f56e4: beq $a0, $v0, 0x6f5708
    v0 = 0;                                                     // 0x006f56e8: move $v0, $zero
    goto label_0x6f5714;                                        // 0x006f56ec: b 0x6f5714
    /* nop */                                                   // 0x006f56f0: nop 
label_0x6f56f4:
    v0 = (a0 < 0x79) ? 1 : 0;                                   // 0x006f56f4: slti $v0, $a0, 0x79
    if (v0 == 0) goto label_0x6f5710;                           // 0x006f56f8: beqz $v0, 0x6f5710
    v0 = (a0 < 0x77) ? 1 : 0;                                   // 0x006f56fc: slti $v0, $a0, 0x77
    if (v0 != 0) goto label_0x6f5714;                           // 0x006f5700: bnez $v0, 0x6f5714
    v0 = 0;                                                     // 0x006f5704: move $v0, $zero
label_0x6f5708:
    return;                                                     // 0x006f5708: jr $ra
    v0 = 1;                                                     // 0x006f570c: addiu $v0, $zero, 1
label_0x6f5710:
    v0 = 0;                                                     // 0x006f5710: move $v0, $zero
label_0x6f5714:
    return;                                                     // 0x006f5714: jr $ra
}
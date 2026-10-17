void func_006f64f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x47;                                                  // 0x006f64f8: addiu $v0, $zero, 0x47
    if (a0 == v0) goto label_0x6f6538;                          // 0x006f64fc: beq $a0, $v0, 0x6f6538
    v0 = (a0 < 0x48) ? 1 : 0;                                   // 0x006f6500: slti $v0, $a0, 0x48
    if (v0 == 0) goto label_0x6f6524;                           // 0x006f6504: beqz $v0, 0x6f6524
    v0 = 4;                                                     // 0x006f6508: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x6f6538;                          // 0x006f650c: beq $a0, $v0, 0x6f6538
    v0 = 0xb;                                                   // 0x006f6510: addiu $v0, $zero, 0xb
    if (a0 == v0) goto label_0x6f6538;                          // 0x006f6514: beq $a0, $v0, 0x6f6538
    v0 = 0;                                                     // 0x006f6518: move $v0, $zero
    goto label_0x6f6544;                                        // 0x006f651c: b 0x6f6544
    /* nop */                                                   // 0x006f6520: nop 
label_0x6f6524:
    v0 = (a0 < 0x79) ? 1 : 0;                                   // 0x006f6524: slti $v0, $a0, 0x79
    if (v0 == 0) goto label_0x6f6540;                           // 0x006f6528: beqz $v0, 0x6f6540
    v0 = (a0 < 0x77) ? 1 : 0;                                   // 0x006f652c: slti $v0, $a0, 0x77
    if (v0 != 0) goto label_0x6f6544;                           // 0x006f6530: bnez $v0, 0x6f6544
    v0 = 0;                                                     // 0x006f6534: move $v0, $zero
label_0x6f6538:
    return;                                                     // 0x006f6538: jr $ra
    v0 = 1;                                                     // 0x006f653c: addiu $v0, $zero, 1
label_0x6f6540:
    v0 = 0;                                                     // 0x006f6540: move $v0, $zero
label_0x6f6544:
    return;                                                     // 0x006f6544: jr $ra
}
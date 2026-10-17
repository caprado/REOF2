void func_0070b508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x0070b508: lw $a3, 0xc($a0)
    if (a3 == 0) goto label_0x70b544;                           // 0x0070b50c: beqz $a3, 0x70b544
    v1 = 0;                                                     // 0x0070b510: move $v1, $zero
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x0070b514: lw $a0, 0x10($a0)
label_0x70b518:
    v0 = *(int32_t*)(a0);                                       // 0x0070b518: lw $v0, 0($a0)
    if (v0 != a2) goto label_0x70b538;                          // 0x0070b51c: bne $v0, $a2, 0x70b538
    v1 = v1 + 1;                                                // 0x0070b520: addiu $v1, $v1, 1
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0070b524: lw $v1, 4($a0)
    v0 = 0;                                                     // 0x0070b528: move $v0, $zero
    return;                                                     // 0x0070b52c: jr $ra
    *(uint32_t*)(a1) = v1;                                      // 0x0070b530: sw $v1, 0($a1)
    /* nop */                                                   // 0x0070b534: nop 
label_0x70b538:
    v0 = ((unsigned)v1 < (unsigned)a3) ? 1 : 0;                 // 0x0070b538: sltu $v0, $v1, $a3
    if (v0 != 0) goto label_0x70b518;                           // 0x0070b53c: bnez $v0, 0x70b518
    a0 = a0 + 8;                                                // 0x0070b540: addiu $a0, $a0, 8
label_0x70b544:
    return;                                                     // 0x0070b544: jr $ra
    v0 = 0x217;                                                 // 0x0070b548: addiu $v0, $zero, 0x217
}
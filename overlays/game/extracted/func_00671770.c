void func_00671770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x00671770: lw $a1, 0($a0)
    v0 = 0x80;                                                  // 0x00671774: addiu $v0, $zero, 0x80
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00671778: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x67178c;                          // 0x0067177c: bne $v1, $v0, 0x67178c
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00671780: lw $a0, 4($a0)
    goto label_0x6717cc;                                        // 0x00671784: b 0x6717cc
    v0 = 0;                                                     // 0x00671788: move $v0, $zero
label_0x67178c:
    a2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0067178c: lw $a2, -0x61a8($gp)
    goto label_0x6717c0;                                        // 0x00671790: b 0x6717c0
    v0 = 1;                                                     // 0x00671794: addiu $v0, $zero, 1
label_0x671798:
    v1 = *(int32_t*)((a2) + 0x40);                              // 0x00671798: lw $v1, 0x40($a2)
    if (v1 != a1) goto label_0x6717bc;                          // 0x0067179c: bne $v1, $a1, 0x6717bc
    /* nop */                                                   // 0x006717a0: nop 
    v1 = *(int32_t*)((a2) + 0x44);                              // 0x006717a4: lw $v1, 0x44($a2)
    if (v1 != a0) goto label_0x6717b4;                          // 0x006717a8: bne $v1, $a0, 0x6717b4
    /* nop */                                                   // 0x006717ac: nop 
    *(uint8_t*)((a2) + 0x3c) = v0;                              // 0x006717b0: sb $v0, 0x3c($a2)
label_0x6717b4:
    goto label_0x6717c0;                                        // 0x006717b4: b 0x6717c0
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x006717b8: lw $a2, 0x28($a2)
label_0x6717bc:
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x006717bc: lw $a2, 0x28($a2)
label_0x6717c0:
    if (a2 != 0) goto label_0x671798;                           // 0x006717c0: bnez $a2, 0x671798
    /* nop */                                                   // 0x006717c4: nop 
    v0 = 0;                                                     // 0x006717c8: move $v0, $zero
label_0x6717cc:
    return;                                                     // 0x006717cc: jr $ra
}
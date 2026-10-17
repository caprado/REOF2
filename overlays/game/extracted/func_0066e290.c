void func_0066e290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066e290: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x0066e294: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x66e2a8;                          // 0x0066e298: bne $v1, $v0, 0x66e2a8
    a0 = *(int32_t*)(a0);                                       // 0x0066e29c: lw $a0, 0($a0)
    goto label_0x66e2e4;                                        // 0x0066e2a0: b 0x66e2e4
    v0 = 0;                                                     // 0x0066e2a4: move $v0, $zero
label_0x66e2a8:
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066e2a8: lw $a1, -0x61a8($gp)
    goto label_0x66e2dc;                                        // 0x0066e2ac: b 0x66e2dc
    v1 = 1;                                                     // 0x0066e2b0: addiu $v1, $zero, 1
label_0x66e2b4:
    v0 = *(uint8_t*)((a1) + 0x30);                              // 0x0066e2b4: lbu $v0, 0x30($a1)
    if (v0 != v1) goto label_0x66e2d8;                          // 0x0066e2b8: bne $v0, $v1, 0x66e2d8
    /* nop */                                                   // 0x0066e2bc: nop 
    v0 = *(int32_t*)((a1) + 0x40);                              // 0x0066e2c0: lw $v0, 0x40($a1)
    if (v0 != a0) goto label_0x66e2d0;                          // 0x0066e2c4: bne $v0, $a0, 0x66e2d0
    /* nop */                                                   // 0x0066e2c8: nop 
    *(uint8_t*)((a1) + 0x3c) = 0;                               // 0x0066e2cc: sb $zero, 0x3c($a1)
label_0x66e2d0:
    goto label_0x66e2dc;                                        // 0x0066e2d0: b 0x66e2dc
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x0066e2d4: lw $a1, 0x28($a1)
label_0x66e2d8:
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x0066e2d8: lw $a1, 0x28($a1)
label_0x66e2dc:
    if (a1 != 0) goto label_0x66e2b4;                           // 0x0066e2dc: bnez $a1, 0x66e2b4
    v0 = 0;                                                     // 0x0066e2e0: move $v0, $zero
label_0x66e2e4:
    return;                                                     // 0x0066e2e4: jr $ra
}
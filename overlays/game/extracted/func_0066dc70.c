void func_0066dc70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x0066dc70: lw $a1, 0($a0)
    v0 = 0x80;                                                  // 0x0066dc74: addiu $v0, $zero, 0x80
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066dc78: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x66dc8c;                          // 0x0066dc7c: bne $v1, $v0, 0x66dc8c
    a0 = *(int32_t*)((a0) + 4);                                 // 0x0066dc80: lw $a0, 4($a0)
    goto label_0x66dcc0;                                        // 0x0066dc84: b 0x66dcc0
    v0 = 0;                                                     // 0x0066dc88: move $v0, $zero
label_0x66dc8c:
    a2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066dc8c: lw $a2, -0x61a8($gp)
    goto label_0x66dcb8;                                        // 0x0066dc90: b 0x66dcb8
    v1 = 1;                                                     // 0x0066dc94: addiu $v1, $zero, 1
label_0x66dc98:
    v0 = *(uint8_t*)((a2) + 0x30);                              // 0x0066dc98: lbu $v0, 0x30($a2)
    if (v0 != v1) goto label_0x66dcb4;                          // 0x0066dc9c: bne $v0, $v1, 0x66dcb4
    /* nop */                                                   // 0x0066dca0: nop 
    v0 = *(int32_t*)((a2) + 0x40);                              // 0x0066dca4: lw $v0, 0x40($a2)
    if (v0 != a1) goto label_0x66dcb4;                          // 0x0066dca8: bne $v0, $a1, 0x66dcb4
    /* nop */                                                   // 0x0066dcac: nop 
    *(uint16_t*)((a2) + 0x86) = a0;                             // 0x0066dcb0: sh $a0, 0x86($a2)
label_0x66dcb4:
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0066dcb4: lw $a2, 0x28($a2)
label_0x66dcb8:
    if (a2 != 0) goto label_0x66dc98;                           // 0x0066dcb8: bnez $a2, 0x66dc98
    v0 = 0;                                                     // 0x0066dcbc: move $v0, $zero
label_0x66dcc0:
    return;                                                     // 0x0066dcc0: jr $ra
}
void func_0066da50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x0066da50: lw $a2, 0($a0)
    v0 = 0x80;                                                  // 0x0066da54: addiu $v0, $zero, 0x80
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066da58: lw $a1, 4($a0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066da5c: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x66da70;                          // 0x0066da60: bne $v1, $v0, 0x66da70
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0066da64: lw $a0, 8($a0)
    goto label_0x66dab0;                                        // 0x0066da68: b 0x66dab0
    v0 = 0;                                                     // 0x0066da6c: move $v0, $zero
label_0x66da70:
    v0 = a1 << 0xc;                                             // 0x0066da70: sll $v0, $a1, 0xc
    v1 = 1;                                                     // 0x0066da74: addiu $v1, $zero, 1
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066da78: lw $a1, -0x61a8($gp)
    goto label_0x66daa8;                                        // 0x0066da7c: b 0x66daa8
    a0 = v0 | a0;                                               // 0x0066da80: or $a0, $v0, $a0
label_0x66da84:
    v0 = *(uint8_t*)((a1) + 0x30);                              // 0x0066da84: lbu $v0, 0x30($a1)
    if (v0 != v1) goto label_0x66daa4;                          // 0x0066da88: bne $v0, $v1, 0x66daa4
    /* nop */                                                   // 0x0066da8c: nop 
    v0 = *(int32_t*)((a1) + 0x40);                              // 0x0066da90: lw $v0, 0x40($a1)
    if (v0 != a2) goto label_0x66daa4;                          // 0x0066da94: bne $v0, $a2, 0x66daa4
    /* nop */                                                   // 0x0066da98: nop 
    *(uint8_t*)((a1) + 0x88) = v1;                              // 0x0066da9c: sb $v1, 0x88($a1)
    *(uint16_t*)((a1) + 0x84) = a0;                             // 0x0066daa0: sh $a0, 0x84($a1)
label_0x66daa4:
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x0066daa4: lw $a1, 0x28($a1)
label_0x66daa8:
    if (a1 != 0) goto label_0x66da84;                           // 0x0066daa8: bnez $a1, 0x66da84
    v0 = 0;                                                     // 0x0066daac: move $v0, $zero
label_0x66dab0:
    return;                                                     // 0x0066dab0: jr $ra
}
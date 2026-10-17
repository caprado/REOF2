void func_0066d9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x0066d9c0: lw $a2, 0($a0)
    v0 = 0x80;                                                  // 0x0066d9c4: addiu $v0, $zero, 0x80
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066d9c8: lw $a1, 4($a0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066d9cc: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x66d9e0;                          // 0x0066d9d0: bne $v1, $v0, 0x66d9e0
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0066d9d4: lw $a0, 8($a0)
    goto label_0x66da44;                                        // 0x0066d9d8: b 0x66da44
    v0 = 0;                                                     // 0x0066d9dc: move $v0, $zero
label_0x66d9e0:
    a3 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066d9e0: lw $a3, -0x61a8($gp)
    v0 = a1 << 0xc;                                             // 0x0066d9e4: sll $v0, $a1, 0xc
    a1 = v0 | a0;                                               // 0x0066d9e8: or $a1, $v0, $a0
    v1 = 2;                                                     // 0x0066d9ec: addiu $v1, $zero, 2
    goto label_0x66da3c;                                        // 0x0066d9f0: b 0x66da3c
    a0 = 1;                                                     // 0x0066d9f4: addiu $a0, $zero, 1
label_0x66d9f8:
    v0 = *(uint8_t*)((a3) + 0x30);                              // 0x0066d9f8: lbu $v0, 0x30($a3)
    if (v0 != 0) goto label_0x66da1c;                           // 0x0066d9fc: bnez $v0, 0x66da1c
    /* nop */                                                   // 0x0066da00: nop 
    v0 = *(int32_t*)((a3) + 0x40);                              // 0x0066da04: lw $v0, 0x40($a3)
    if (v0 != a2) goto label_0x66da38;                          // 0x0066da08: bne $v0, $a2, 0x66da38
    /* nop */                                                   // 0x0066da0c: nop 
    *(uint8_t*)((a3) + 0x73) = a0;                              // 0x0066da10: sb $a0, 0x73($a3)
    goto label_0x66da38;                                        // 0x0066da14: b 0x66da38
    *(uint16_t*)((a3) + 0x6a) = a1;                             // 0x0066da18: sh $a1, 0x6a($a3)
label_0x66da1c:
    if (v0 != v1) goto label_0x66da38;                          // 0x0066da1c: bne $v0, $v1, 0x66da38
    /* nop */                                                   // 0x0066da20: nop 
    v0 = *(int32_t*)((a3) + 0x40);                              // 0x0066da24: lw $v0, 0x40($a3)
    if (v0 != a2) goto label_0x66da38;                          // 0x0066da28: bne $v0, $a2, 0x66da38
    /* nop */                                                   // 0x0066da2c: nop 
    *(uint8_t*)((a3) + 0x72) = a0;                              // 0x0066da30: sb $a0, 0x72($a3)
    *(uint16_t*)((a3) + 0x6a) = a1;                             // 0x0066da34: sh $a1, 0x6a($a3)
label_0x66da38:
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x0066da38: lw $a3, 0x28($a3)
label_0x66da3c:
    if (a3 != 0) goto label_0x66d9f8;                           // 0x0066da3c: bnez $a3, 0x66d9f8
    v0 = 0;                                                     // 0x0066da40: move $v0, $zero
label_0x66da44:
    return;                                                     // 0x0066da44: jr $ra
}
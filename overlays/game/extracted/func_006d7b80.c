void func_006d7b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d7b80: lw $v0, -0x5e74($gp)
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006d7b84: lw $a2, 4($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006d7b88: lw $v1, 8($a0)
    if (v0 != 0) goto label_0x6d7c18;                           // 0x006d7b8c: bnez $v0, 0x6d7c18
    a1 = *(int32_t*)(a0);                                       // 0x006d7b90: lw $a1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d7b94: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d7b98: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d7bac;                          // 0x006d7b9c: bne $a0, $v0, 0x6d7bac
    v0 = 0;                                                     // 0x006d7ba0: move $v0, $zero
    goto label_0x6d7cdc;                                        // 0x006d7ba4: b 0x6d7cdc
    /* nop */                                                   // 0x006d7ba8: nop 
label_0x6d7bac:
    a3 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d7bac: lw $a3, -0x61a8($gp)
    goto label_0x6d7c10;                                        // 0x006d7bb0: b 0x6d7c10
    a0 = 2;                                                     // 0x006d7bb4: addiu $a0, $zero, 2
label_0x6d7bb8:
    v0 = *(uint8_t*)((a3) + 0x30);                              // 0x006d7bb8: lbu $v0, 0x30($a3)
    if (v0 != 0) goto label_0x6d7be0;                           // 0x006d7bbc: bnez $v0, 0x6d7be0
    /* nop */                                                   // 0x006d7bc0: nop 
    v0 = *(int32_t*)((a3) + 0x40);                              // 0x006d7bc4: lw $v0, 0x40($a3)
    if (v0 != a1) goto label_0x6d7bd8;                          // 0x006d7bc8: bne $v0, $a1, 0x6d7bd8
    /* nop */                                                   // 0x006d7bcc: nop 
    *(uint32_t*)((a3) + 0x6c) = a2;                             // 0x006d7bd0: sw $a2, 0x6c($a3)
    *(uint8_t*)((a3) + 0x72) = 0;                               // 0x006d7bd4: sb $zero, 0x72($a3)
label_0x6d7bd8:
    goto label_0x6d7c10;                                        // 0x006d7bd8: b 0x6d7c10
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x006d7bdc: lw $a3, 0x28($a3)
label_0x6d7be0:
    if (v0 != a0) goto label_0x6d7c0c;                          // 0x006d7be0: bne $v0, $a0, 0x6d7c0c
    /* nop */                                                   // 0x006d7be4: nop 
    v0 = *(int32_t*)((a3) + 0x40);                              // 0x006d7be8: lw $v0, 0x40($a3)
    if (v0 != a1) goto label_0x6d7c04;                          // 0x006d7bec: bne $v0, $a1, 0x6d7c04
    /* nop */                                                   // 0x006d7bf0: nop 
    v0 = *(int32_t*)((a3) + 0x50);                              // 0x006d7bf4: lw $v0, 0x50($a3)
    if (v0 != v1) goto label_0x6d7c04;                          // 0x006d7bf8: bne $v0, $v1, 0x6d7c04
    /* nop */                                                   // 0x006d7bfc: nop 
    *(uint32_t*)((a3) + 0x6c) = a2;                             // 0x006d7c00: sw $a2, 0x6c($a3)
label_0x6d7c04:
    goto label_0x6d7c10;                                        // 0x006d7c04: b 0x6d7c10
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x006d7c08: lw $a3, 0x28($a3)
label_0x6d7c0c:
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x006d7c0c: lw $a3, 0x28($a3)
label_0x6d7c10:
    if (a3 != 0) goto label_0x6d7bb8;                           // 0x006d7c10: bnez $a3, 0x6d7bb8
    /* nop */                                                   // 0x006d7c14: nop 
label_0x6d7c18:
    t2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d7c18: lw $t2, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d7c1c: lui $a0, 0x80
    a3 = 0x80 << 16;                                            // 0x006d7c20: lui $a3, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d7c24: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d7c28: move $v0, $zero
    t1 = 2;                                                     // 0x006d7c2c: addiu $t1, $zero, 2
    t0 = t2 << 2;                                               // 0x006d7c30: sll $t0, $t2, 2
    t0 = t0 + t2;                                               // 0x006d7c34: addu $t0, $t0, $t2
    t0 = t0 << 3;                                               // 0x006d7c38: sll $t0, $t0, 3
    t0 = t0 + t2;                                               // 0x006d7c3c: addu $t0, $t0, $t2
    t0 = t0 << 2;                                               // 0x006d7c40: sll $t0, $t0, 2
    a0 = a0 + t0;                                               // 0x006d7c44: addu $a0, $a0, $t0
    t2 = *(int32_t*)(a0);                                       // 0x006d7c48: lw $t2, 0($a0)
    goto label_0x6d7cac;                                        // 0x006d7c4c: b 0x6d7cac
    a3 = 0x00805850;  // a3 + 0x5850                            // 0x006d7c50: addiu $a3, $a3, 0x5850
label_0x6d7c54:
    a0 = *(uint8_t*)(t2);                                       // 0x006d7c54: lbu $a0, 0($t2)
    if (a0 == 0) goto label_0x6d7ca4;                           // 0x006d7c58: beqz $a0, 0x6d7ca4
    /* nop */                                                   // 0x006d7c5c: nop 
    a0 = *(uint8_t*)((t2) + 1);                                 // 0x006d7c60: lbu $a0, 1($t2)
    if (a0 != 0) goto label_0x6d7c7c;                           // 0x006d7c64: bnez $a0, 0x6d7c7c
    /* nop */                                                   // 0x006d7c68: nop 
    a0 = *(uint8_t*)((t2) + 2);                                 // 0x006d7c6c: lbu $a0, 2($t2)
    if (a0 != a1) goto label_0x6d7c7c;                          // 0x006d7c70: bne $a0, $a1, 0x6d7c7c
    /* nop */                                                   // 0x006d7c74: nop 
    *(uint16_t*)((t2) + 4) = a2;                                // 0x006d7c78: sh $a2, 4($t2)
label_0x6d7c7c:
    a0 = *(uint8_t*)((t2) + 1);                                 // 0x006d7c7c: lbu $a0, 1($t2)
    if (a0 != t1) goto label_0x6d7ca4;                          // 0x006d7c80: bne $a0, $t1, 0x6d7ca4
    /* nop */                                                   // 0x006d7c84: nop 
    a0 = *(uint8_t*)((t2) + 2);                                 // 0x006d7c88: lbu $a0, 2($t2)
    if (a0 != a1) goto label_0x6d7ca4;                          // 0x006d7c8c: bne $a0, $a1, 0x6d7ca4
    /* nop */                                                   // 0x006d7c90: nop 
    a0 = *(uint8_t*)((t2) + 3);                                 // 0x006d7c94: lbu $a0, 3($t2)
    if (a0 != v1) goto label_0x6d7ca4;                          // 0x006d7c98: bne $a0, $v1, 0x6d7ca4
    /* nop */                                                   // 0x006d7c9c: nop 
    *(uint16_t*)((t2) + 4) = a2;                                // 0x006d7ca0: sh $a2, 4($t2)
label_0x6d7ca4:
    v0 = v0 + 1;                                                // 0x006d7ca4: addiu $v0, $v0, 1
    t2 = t2 + 0x10;                                             // 0x006d7ca8: addiu $t2, $t2, 0x10
label_0x6d7cac:
    t0 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d7cac: lw $t0, -0x5e78($gp)
    a0 = t0 << 2;                                               // 0x006d7cb0: sll $a0, $t0, 2
    a0 = a0 + t0;                                               // 0x006d7cb4: addu $a0, $a0, $t0
    a0 = a0 << 3;                                               // 0x006d7cb8: sll $a0, $a0, 3
    a0 = a0 + t0;                                               // 0x006d7cbc: addu $a0, $a0, $t0
    a0 = a0 << 2;                                               // 0x006d7cc0: sll $a0, $a0, 2
    a0 = a3 + a0;                                               // 0x006d7cc4: addu $a0, $a3, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d7cc8: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d7ccc: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d7c54;                           // 0x006d7cd0: bnez $a0, 0x6d7c54
    /* nop */                                                   // 0x006d7cd4: nop 
    v0 = 0;                                                     // 0x006d7cd8: move $v0, $zero
label_0x6d7cdc:
    return;                                                     // 0x006d7cdc: jr $ra
}
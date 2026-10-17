void func_0066dbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x0066dbd0: lw $a1, 0($a0)
    v0 = 0x80;                                                  // 0x0066dbd4: addiu $v0, $zero, 0x80
    a2 = *(int32_t*)((a0) + 4);                                 // 0x0066dbd8: lw $a2, 4($a0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066dbdc: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x66dbf0;                          // 0x0066dbe0: bne $v1, $v0, 0x66dbf0
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0066dbe4: lw $a0, 8($a0)
    goto label_0x66dc5c;                                        // 0x0066dbe8: b 0x66dc5c
    v0 = 0;                                                     // 0x0066dbec: move $v0, $zero
label_0x66dbf0:
    a3 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066dbf0: lw $a3, -0x61a8($gp)
    goto label_0x66dc54;                                        // 0x0066dbf4: b 0x66dc54
    v1 = 2;                                                     // 0x0066dbf8: addiu $v1, $zero, 2
label_0x66dbfc:
    v0 = *(uint8_t*)((a3) + 0x30);                              // 0x0066dbfc: lbu $v0, 0x30($a3)
    if (v0 != 0) goto label_0x66dc24;                           // 0x0066dc00: bnez $v0, 0x66dc24
    /* nop */                                                   // 0x0066dc04: nop 
    v0 = *(int32_t*)((a3) + 0x40);                              // 0x0066dc08: lw $v0, 0x40($a3)
    if (v0 != a1) goto label_0x66dc1c;                          // 0x0066dc0c: bne $v0, $a1, 0x66dc1c
    /* nop */                                                   // 0x0066dc10: nop 
    *(uint32_t*)((a3) + 0x6c) = a2;                             // 0x0066dc14: sw $a2, 0x6c($a3)
    *(uint8_t*)((a3) + 0x72) = 0;                               // 0x0066dc18: sb $zero, 0x72($a3)
label_0x66dc1c:
    goto label_0x66dc54;                                        // 0x0066dc1c: b 0x66dc54
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x0066dc20: lw $a3, 0x28($a3)
label_0x66dc24:
    if (v0 != v1) goto label_0x66dc50;                          // 0x0066dc24: bne $v0, $v1, 0x66dc50
    /* nop */                                                   // 0x0066dc28: nop 
    v0 = *(int32_t*)((a3) + 0x40);                              // 0x0066dc2c: lw $v0, 0x40($a3)
    if (v0 != a1) goto label_0x66dc48;                          // 0x0066dc30: bne $v0, $a1, 0x66dc48
    /* nop */                                                   // 0x0066dc34: nop 
    v0 = *(int32_t*)((a3) + 0x50);                              // 0x0066dc38: lw $v0, 0x50($a3)
    if (v0 != a0) goto label_0x66dc48;                          // 0x0066dc3c: bne $v0, $a0, 0x66dc48
    /* nop */                                                   // 0x0066dc40: nop 
    *(uint32_t*)((a3) + 0x6c) = a2;                             // 0x0066dc44: sw $a2, 0x6c($a3)
label_0x66dc48:
    goto label_0x66dc54;                                        // 0x0066dc48: b 0x66dc54
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x0066dc4c: lw $a3, 0x28($a3)
label_0x66dc50:
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x0066dc50: lw $a3, 0x28($a3)
label_0x66dc54:
    if (a3 != 0) goto label_0x66dbfc;                           // 0x0066dc54: bnez $a3, 0x66dbfc
    v0 = 0;                                                     // 0x0066dc58: move $v0, $zero
label_0x66dc5c:
    return;                                                     // 0x0066dc5c: jr $ra
}
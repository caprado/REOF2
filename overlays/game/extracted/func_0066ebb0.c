void func_0066ebb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066ebb0: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x0066ebb4: addiu $v0, $zero, 0x80
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066ebb8: lw $a1, 4($a0)
    if (v1 != v0) goto label_0x66ebcc;                          // 0x0066ebbc: bne $v1, $v0, 0x66ebcc
    a2 = *(int32_t*)(a0);                                       // 0x0066ebc0: lw $a2, 0($a0)
    goto label_0x66ec14;                                        // 0x0066ebc4: b 0x66ec14
    v0 = 0;                                                     // 0x0066ebc8: move $v0, $zero
label_0x66ebcc:
    a3 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066ebcc: lw $a3, -0x61a8($gp)
    v0 = 1;                                                     // 0x0066ebd0: addiu $v0, $zero, 1
    goto label_0x66ec08;                                        // 0x0066ebd4: b 0x66ec08
    a0 = 9;                                                     // 0x0066ebd8: addiu $a0, $zero, 9
label_0x66ebdc:
    v1 = *(uint8_t*)((a3) + 0x30);                              // 0x0066ebdc: lbu $v1, 0x30($a3)
    if (v1 != a0) goto label_0x66ec04;                          // 0x0066ebe0: bne $v1, $a0, 0x66ec04
    /* nop */                                                   // 0x0066ebe4: nop 
    v1 = *(int32_t*)((a3) + 0x40);                              // 0x0066ebe8: lw $v1, 0x40($a3)
    if (v1 != a2) goto label_0x66ebfc;                          // 0x0066ebec: bne $v1, $a2, 0x66ebfc
    /* nop */                                                   // 0x0066ebf0: nop 
    *(uint8_t*)((a3) + 0x3c) = v0;                              // 0x0066ebf4: sb $v0, 0x3c($a3)
    *(uint32_t*)((a3) + 0x44) = a1;                             // 0x0066ebf8: sw $a1, 0x44($a3)
label_0x66ebfc:
    goto label_0x66ec08;                                        // 0x0066ebfc: b 0x66ec08
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x0066ec00: lw $a3, 0x28($a3)
label_0x66ec04:
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x0066ec04: lw $a3, 0x28($a3)
label_0x66ec08:
    if (a3 != 0) goto label_0x66ebdc;                           // 0x0066ec08: bnez $a3, 0x66ebdc
    /* nop */                                                   // 0x0066ec0c: nop 
    v0 = 0;                                                     // 0x0066ec10: move $v0, $zero
label_0x66ec14:
    return;                                                     // 0x0066ec14: jr $ra
}
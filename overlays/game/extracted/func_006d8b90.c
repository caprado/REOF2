void func_006d8b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d8b90: lw $v0, -0x5e74($gp)
    a2 = *(int16_t*)((a0) + 4);                                 // 0x006d8b94: lh $a2, 4($a0)
    if (v0 != 0) goto label_0x6d8bfc;                           // 0x006d8b98: bnez $v0, 0x6d8bfc
    a3 = *(int32_t*)(a0);                                       // 0x006d8b9c: lw $a3, 0($a0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d8ba0: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d8ba4: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x6d8bb8;                          // 0x006d8ba8: bne $v1, $v0, 0x6d8bb8
    v0 = 0;                                                     // 0x006d8bac: move $v0, $zero
    goto label_0x6d8c00;                                        // 0x006d8bb0: b 0x6d8c00
    /* nop */                                                   // 0x006d8bb4: nop 
label_0x6d8bb8:
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8bb8: lw $a1, -0x61a8($gp)
    v0 = 1;                                                     // 0x006d8bbc: addiu $v0, $zero, 1
    goto label_0x6d8bf4;                                        // 0x006d8bc0: b 0x6d8bf4
    a0 = 0xd;                                                   // 0x006d8bc4: addiu $a0, $zero, 0xd
label_0x6d8bc8:
    v1 = *(uint8_t*)((a1) + 0x30);                              // 0x006d8bc8: lbu $v1, 0x30($a1)
    if (v1 != a0) goto label_0x6d8bf0;                          // 0x006d8bcc: bne $v1, $a0, 0x6d8bf0
    /* nop */                                                   // 0x006d8bd0: nop 
    v1 = *(int32_t*)((a1) + 0x44);                              // 0x006d8bd4: lw $v1, 0x44($a1)
    if (v1 != a3) goto label_0x6d8be8;                          // 0x006d8bd8: bne $v1, $a3, 0x6d8be8
    /* nop */                                                   // 0x006d8bdc: nop 
    *(uint8_t*)((a1) + 0x3c) = v0;                              // 0x006d8be0: sb $v0, 0x3c($a1)
    *(uint16_t*)((a1) + 0x62) = a2;                             // 0x006d8be4: sh $a2, 0x62($a1)
label_0x6d8be8:
    goto label_0x6d8bf4;                                        // 0x006d8be8: b 0x6d8bf4
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d8bec: lw $a1, 0x28($a1)
label_0x6d8bf0:
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d8bf0: lw $a1, 0x28($a1)
label_0x6d8bf4:
    if (a1 != 0) goto label_0x6d8bc8;                           // 0x006d8bf4: bnez $a1, 0x6d8bc8
    /* nop */                                                   // 0x006d8bf8: nop 
label_0x6d8bfc:
    v0 = 0;                                                     // 0x006d8bfc: move $v0, $zero
label_0x6d8c00:
    return;                                                     // 0x006d8c00: jr $ra
}
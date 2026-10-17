void func_0066dcd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066dcd0: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x0066dcd4: addiu $v0, $zero, 0x80
    t0 = *(uint16_t*)((a0) + 4);                                // 0x0066dcd8: lhu $t0, 4($a0)
    if (v1 != v0) goto label_0x66dcec;                          // 0x0066dcdc: bne $v1, $v0, 0x66dcec
    t1 = *(int32_t*)(a0);                                       // 0x0066dce0: lw $t1, 0($a0)
    goto label_0x66dd84;                                        // 0x0066dce4: b 0x66dd84
    v0 = 0;                                                     // 0x0066dce8: move $v0, $zero
label_0x66dcec:
    t2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066dcec: lw $t2, -0x61a8($gp)
    a0 = 1;                                                     // 0x0066dcf0: addiu $a0, $zero, 1
    a1 = 2;                                                     // 0x0066dcf4: addiu $a1, $zero, 2
    a2 = 3;                                                     // 0x0066dcf8: addiu $a2, $zero, 3
    goto label_0x66dd7c;                                        // 0x0066dcfc: b 0x66dd7c
    v1 = 4;                                                     // 0x0066dd00: addiu $v1, $zero, 4
label_0x66dd04:
    v0 = *(uint8_t*)((t2) + 0x30);                              // 0x0066dd04: lbu $v0, 0x30($t2)
    if (v0 != a2) goto label_0x66dd4c;                          // 0x0066dd08: bne $v0, $a2, 0x66dd4c
    /* nop */                                                   // 0x0066dd0c: nop 
    a3 = *(int32_t*)((t2) + 0x44);                              // 0x0066dd10: lw $a3, 0x44($t2)
    if (a3 == 0) goto label_0x66dd24;                           // 0x0066dd14: beqz $a3, 0x66dd24
    /* nop */                                                   // 0x0066dd18: nop 
    if (a3 != a1) goto label_0x66dd4c;                          // 0x0066dd1c: bne $a3, $a1, 0x66dd4c
    /* nop */                                                   // 0x0066dd20: nop 
label_0x66dd24:
    v0 = *(int32_t*)((t2) + 0x40);                              // 0x0066dd24: lw $v0, 0x40($t2)
    if (v0 != t1) goto label_0x66dd44;                          // 0x0066dd28: bne $v0, $t1, 0x66dd44
    /* nop */                                                   // 0x0066dd2c: nop 
    *(uint8_t*)((t2) + 0x3c) = a0;                              // 0x0066dd30: sb $a0, 0x3c($t2)
    v0 = *(int32_t*)((t2) + 0x44);                              // 0x0066dd34: lw $v0, 0x44($t2)
    if (v0 != a1) goto label_0x66dd44;                          // 0x0066dd38: bne $v0, $a1, 0x66dd44
    /* nop */                                                   // 0x0066dd3c: nop 
    *(uint16_t*)((t2) + 0x58) = t0;                             // 0x0066dd40: sh $t0, 0x58($t2)
label_0x66dd44:
    goto label_0x66dd7c;                                        // 0x0066dd44: b 0x66dd7c
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x0066dd48: lw $t2, 0x28($t2)
label_0x66dd4c:
    if (v0 != v1) goto label_0x66dd78;                          // 0x0066dd4c: bne $v0, $v1, 0x66dd78
    /* nop */                                                   // 0x0066dd50: nop 
    v0 = *(int32_t*)((t2) + 0x64);                              // 0x0066dd54: lw $v0, 0x64($t2)
    if (v0 != 0) goto label_0x66dd78;                           // 0x0066dd58: bnez $v0, 0x66dd78
    /* nop */                                                   // 0x0066dd5c: nop 
    v0 = *(int32_t*)((t2) + 0x40);                              // 0x0066dd60: lw $v0, 0x40($t2)
    if (v0 != t1) goto label_0x66dd70;                          // 0x0066dd64: bne $v0, $t1, 0x66dd70
    /* nop */                                                   // 0x0066dd68: nop 
    *(uint8_t*)((t2) + 0x3c) = a0;                              // 0x0066dd6c: sb $a0, 0x3c($t2)
label_0x66dd70:
    goto label_0x66dd7c;                                        // 0x0066dd70: b 0x66dd7c
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x0066dd74: lw $t2, 0x28($t2)
label_0x66dd78:
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x0066dd78: lw $t2, 0x28($t2)
label_0x66dd7c:
    if (t2 != 0) goto label_0x66dd04;                           // 0x0066dd7c: bnez $t2, 0x66dd04
    v0 = 0;                                                     // 0x0066dd80: move $v0, $zero
label_0x66dd84:
    return;                                                     // 0x0066dd84: jr $ra
}
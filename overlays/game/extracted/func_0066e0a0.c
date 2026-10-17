void func_0066e0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066e0a0: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x0066e0a4: addiu $v0, $zero, 0x80
    a3 = *(uint16_t*)((a0) + 4);                                // 0x0066e0a8: lhu $a3, 4($a0)
    if (v1 != v0) goto label_0x66e0bc;                          // 0x0066e0ac: bne $v1, $v0, 0x66e0bc
    t0 = *(int32_t*)(a0);                                       // 0x0066e0b0: lw $t0, 0($a0)
    goto label_0x66e150;                                        // 0x0066e0b4: b 0x66e150
    v0 = 0;                                                     // 0x0066e0b8: move $v0, $zero
label_0x66e0bc:
    t1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066e0bc: lw $t1, -0x61a8($gp)
    a0 = 1;                                                     // 0x0066e0c0: addiu $a0, $zero, 1
    a1 = 3;                                                     // 0x0066e0c4: addiu $a1, $zero, 3
    goto label_0x66e148;                                        // 0x0066e0c8: b 0x66e148
    v1 = 4;                                                     // 0x0066e0cc: addiu $v1, $zero, 4
label_0x66e0d0:
    v0 = *(uint8_t*)((t1) + 0x30);                              // 0x0066e0d0: lbu $v0, 0x30($t1)
    if (v0 != a1) goto label_0x66e118;                          // 0x0066e0d4: bne $v0, $a1, 0x66e118
    /* nop */                                                   // 0x0066e0d8: nop 
    a2 = *(int32_t*)((t1) + 0x44);                              // 0x0066e0dc: lw $a2, 0x44($t1)
    if (a2 == a0) goto label_0x66e0f0;                          // 0x0066e0e0: beq $a2, $a0, 0x66e0f0
    /* nop */                                                   // 0x0066e0e4: nop 
    if (a2 != a1) goto label_0x66e118;                          // 0x0066e0e8: bne $a2, $a1, 0x66e118
    /* nop */                                                   // 0x0066e0ec: nop 
label_0x66e0f0:
    v0 = *(int32_t*)((t1) + 0x40);                              // 0x0066e0f0: lw $v0, 0x40($t1)
    if (v0 != t0) goto label_0x66e110;                          // 0x0066e0f4: bne $v0, $t0, 0x66e110
    /* nop */                                                   // 0x0066e0f8: nop 
    *(uint8_t*)((t1) + 0x3c) = a0;                              // 0x0066e0fc: sb $a0, 0x3c($t1)
    v0 = *(int32_t*)((t1) + 0x44);                              // 0x0066e100: lw $v0, 0x44($t1)
    if (v0 != a1) goto label_0x66e110;                          // 0x0066e104: bne $v0, $a1, 0x66e110
    /* nop */                                                   // 0x0066e108: nop 
    *(uint16_t*)((t1) + 0x58) = a3;                             // 0x0066e10c: sh $a3, 0x58($t1)
label_0x66e110:
    goto label_0x66e148;                                        // 0x0066e110: b 0x66e148
    t1 = *(int32_t*)((t1) + 0x28);                              // 0x0066e114: lw $t1, 0x28($t1)
label_0x66e118:
    if (v0 != v1) goto label_0x66e144;                          // 0x0066e118: bne $v0, $v1, 0x66e144
    /* nop */                                                   // 0x0066e11c: nop 
    v0 = *(int32_t*)((t1) + 0x64);                              // 0x0066e120: lw $v0, 0x64($t1)
    if (v0 != a0) goto label_0x66e144;                          // 0x0066e124: bne $v0, $a0, 0x66e144
    /* nop */                                                   // 0x0066e128: nop 
    v0 = *(int32_t*)((t1) + 0x40);                              // 0x0066e12c: lw $v0, 0x40($t1)
    if (v0 != t0) goto label_0x66e13c;                          // 0x0066e130: bne $v0, $t0, 0x66e13c
    /* nop */                                                   // 0x0066e134: nop 
    *(uint8_t*)((t1) + 0x3c) = a0;                              // 0x0066e138: sb $a0, 0x3c($t1)
label_0x66e13c:
    goto label_0x66e148;                                        // 0x0066e13c: b 0x66e148
    t1 = *(int32_t*)((t1) + 0x28);                              // 0x0066e140: lw $t1, 0x28($t1)
label_0x66e144:
    t1 = *(int32_t*)((t1) + 0x28);                              // 0x0066e144: lw $t1, 0x28($t1)
label_0x66e148:
    if (t1 != 0) goto label_0x66e0d0;                           // 0x0066e148: bnez $t1, 0x66e0d0
    v0 = 0;                                                     // 0x0066e14c: move $v0, $zero
label_0x66e150:
    return;                                                     // 0x0066e150: jr $ra
}
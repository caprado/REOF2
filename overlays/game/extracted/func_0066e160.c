void func_0066e160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066e160: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x0066e164: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x66e178;                          // 0x0066e168: bne $v1, $v0, 0x66e178
    a3 = *(int32_t*)(a0);                                       // 0x0066e16c: lw $a3, 0($a0)
    goto label_0x66e1fc;                                        // 0x0066e170: b 0x66e1fc
    v0 = 0;                                                     // 0x0066e174: move $v0, $zero
label_0x66e178:
    t0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066e178: lw $t0, -0x61a8($gp)
    a0 = 1;                                                     // 0x0066e17c: addiu $a0, $zero, 1
    a1 = 3;                                                     // 0x0066e180: addiu $a1, $zero, 3
    goto label_0x66e1f4;                                        // 0x0066e184: b 0x66e1f4
    v1 = 4;                                                     // 0x0066e188: addiu $v1, $zero, 4
label_0x66e18c:
    v0 = *(uint8_t*)((t0) + 0x30);                              // 0x0066e18c: lbu $v0, 0x30($t0)
    if (v0 != a1) goto label_0x66e1c4;                          // 0x0066e190: bne $v0, $a1, 0x66e1c4
    /* nop */                                                   // 0x0066e194: nop 
    a2 = *(int32_t*)((t0) + 0x44);                              // 0x0066e198: lw $a2, 0x44($t0)
    if (a2 == a0) goto label_0x66e1ac;                          // 0x0066e19c: beq $a2, $a0, 0x66e1ac
    /* nop */                                                   // 0x0066e1a0: nop 
    if (a2 != a1) goto label_0x66e1c4;                          // 0x0066e1a4: bne $a2, $a1, 0x66e1c4
    /* nop */                                                   // 0x0066e1a8: nop 
label_0x66e1ac:
    v0 = *(int32_t*)((t0) + 0x40);                              // 0x0066e1ac: lw $v0, 0x40($t0)
    if (v0 != a3) goto label_0x66e1bc;                          // 0x0066e1b0: bne $v0, $a3, 0x66e1bc
    /* nop */                                                   // 0x0066e1b4: nop 
    *(uint8_t*)((t0) + 0x3c) = 0;                               // 0x0066e1b8: sb $zero, 0x3c($t0)
label_0x66e1bc:
    goto label_0x66e1f4;                                        // 0x0066e1bc: b 0x66e1f4
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x0066e1c0: lw $t0, 0x28($t0)
label_0x66e1c4:
    if (v0 != v1) goto label_0x66e1f0;                          // 0x0066e1c4: bne $v0, $v1, 0x66e1f0
    /* nop */                                                   // 0x0066e1c8: nop 
    v0 = *(int32_t*)((t0) + 0x64);                              // 0x0066e1cc: lw $v0, 0x64($t0)
    if (v0 != a0) goto label_0x66e1f0;                          // 0x0066e1d0: bne $v0, $a0, 0x66e1f0
    /* nop */                                                   // 0x0066e1d4: nop 
    v0 = *(int32_t*)((t0) + 0x40);                              // 0x0066e1d8: lw $v0, 0x40($t0)
    if (v0 != a3) goto label_0x66e1e8;                          // 0x0066e1dc: bne $v0, $a3, 0x66e1e8
    /* nop */                                                   // 0x0066e1e0: nop 
    *(uint8_t*)((t0) + 0x3c) = 0;                               // 0x0066e1e4: sb $zero, 0x3c($t0)
label_0x66e1e8:
    goto label_0x66e1f4;                                        // 0x0066e1e8: b 0x66e1f4
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x0066e1ec: lw $t0, 0x28($t0)
label_0x66e1f0:
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x0066e1f0: lw $t0, 0x28($t0)
label_0x66e1f4:
    if (t0 != 0) goto label_0x66e18c;                           // 0x0066e1f4: bnez $t0, 0x66e18c
    v0 = 0;                                                     // 0x0066e1f8: move $v0, $zero
label_0x66e1fc:
    return;                                                     // 0x0066e1fc: jr $ra
}
void func_0066e2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066e2f0: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x0066e2f4: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x66e308;                          // 0x0066e2f8: bne $v1, $v0, 0x66e308
    a1 = *(int32_t*)(a0);                                       // 0x0066e2fc: lw $a1, 0($a0)
    goto label_0x66e368;                                        // 0x0066e300: b 0x66e368
    v0 = 0;                                                     // 0x0066e304: move $v0, $zero
label_0x66e308:
    a2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066e308: lw $a2, -0x61a8($gp)
    a0 = 1;                                                     // 0x0066e30c: addiu $a0, $zero, 1
    goto label_0x66e360;                                        // 0x0066e310: b 0x66e360
    v1 = 2;                                                     // 0x0066e314: addiu $v1, $zero, 2
label_0x66e318:
    v0 = *(uint8_t*)((a2) + 0x30);                              // 0x0066e318: lbu $v0, 0x30($a2)
    if (v0 != 0) goto label_0x66e33c;                           // 0x0066e31c: bnez $v0, 0x66e33c
    /* nop */                                                   // 0x0066e320: nop 
    v0 = *(int32_t*)((a2) + 0x40);                              // 0x0066e324: lw $v0, 0x40($a2)
    if (v0 != a1) goto label_0x66e334;                          // 0x0066e328: bne $v0, $a1, 0x66e334
    /* nop */                                                   // 0x0066e32c: nop 
    *(uint8_t*)((a2) + 0x3c) = a0;                              // 0x0066e330: sb $a0, 0x3c($a2)
label_0x66e334:
    goto label_0x66e360;                                        // 0x0066e334: b 0x66e360
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0066e338: lw $a2, 0x28($a2)
label_0x66e33c:
    if (v0 != v1) goto label_0x66e35c;                          // 0x0066e33c: bne $v0, $v1, 0x66e35c
    /* nop */                                                   // 0x0066e340: nop 
    v0 = *(int32_t*)((a2) + 0x40);                              // 0x0066e344: lw $v0, 0x40($a2)
    if (v0 != a1) goto label_0x66e354;                          // 0x0066e348: bne $v0, $a1, 0x66e354
    /* nop */                                                   // 0x0066e34c: nop 
    *(uint8_t*)((a2) + 0x3c) = a0;                              // 0x0066e350: sb $a0, 0x3c($a2)
label_0x66e354:
    goto label_0x66e360;                                        // 0x0066e354: b 0x66e360
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0066e358: lw $a2, 0x28($a2)
label_0x66e35c:
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0066e35c: lw $a2, 0x28($a2)
label_0x66e360:
    if (a2 != 0) goto label_0x66e318;                           // 0x0066e360: bnez $a2, 0x66e318
    v0 = 0;                                                     // 0x0066e364: move $v0, $zero
label_0x66e368:
    return;                                                     // 0x0066e368: jr $ra
}
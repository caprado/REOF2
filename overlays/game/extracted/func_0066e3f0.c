void func_0066e3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x0066e3f0: lw $a1, 0($a0)
    v0 = 0x80;                                                  // 0x0066e3f4: addiu $v0, $zero, 0x80
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066e3f8: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x66e40c;                          // 0x0066e3fc: bne $v1, $v0, 0x66e40c
    a0 = *(uint16_t*)((a0) + 4);                                // 0x0066e400: lhu $a0, 4($a0)
    goto label_0x66e468;                                        // 0x0066e404: b 0x66e468
    v0 = 0;                                                     // 0x0066e408: move $v0, $zero
label_0x66e40c:
    a2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066e40c: lw $a2, -0x61a8($gp)
    goto label_0x66e460;                                        // 0x0066e410: b 0x66e460
    v1 = 2;                                                     // 0x0066e414: addiu $v1, $zero, 2
label_0x66e418:
    v0 = *(uint8_t*)((a2) + 0x30);                              // 0x0066e418: lbu $v0, 0x30($a2)
    if (v0 != 0) goto label_0x66e43c;                           // 0x0066e41c: bnez $v0, 0x66e43c
    /* nop */                                                   // 0x0066e420: nop 
    v0 = *(int32_t*)((a2) + 0x40);                              // 0x0066e424: lw $v0, 0x40($a2)
    if (v0 != a1) goto label_0x66e434;                          // 0x0066e428: bne $v0, $a1, 0x66e434
    /* nop */                                                   // 0x0066e42c: nop 
    *(uint16_t*)((a2) + 0x68) = a0;                             // 0x0066e430: sh $a0, 0x68($a2)
label_0x66e434:
    goto label_0x66e460;                                        // 0x0066e434: b 0x66e460
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0066e438: lw $a2, 0x28($a2)
label_0x66e43c:
    if (v0 != v1) goto label_0x66e45c;                          // 0x0066e43c: bne $v0, $v1, 0x66e45c
    /* nop */                                                   // 0x0066e440: nop 
    v0 = *(int32_t*)((a2) + 0x40);                              // 0x0066e444: lw $v0, 0x40($a2)
    if (v0 != a1) goto label_0x66e454;                          // 0x0066e448: bne $v0, $a1, 0x66e454
    /* nop */                                                   // 0x0066e44c: nop 
    *(uint16_t*)((a2) + 0x68) = a0;                             // 0x0066e450: sh $a0, 0x68($a2)
label_0x66e454:
    goto label_0x66e460;                                        // 0x0066e454: b 0x66e460
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0066e458: lw $a2, 0x28($a2)
label_0x66e45c:
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0066e45c: lw $a2, 0x28($a2)
label_0x66e460:
    if (a2 != 0) goto label_0x66e418;                           // 0x0066e460: bnez $a2, 0x66e418
    v0 = 0;                                                     // 0x0066e464: move $v0, $zero
label_0x66e468:
    return;                                                     // 0x0066e468: jr $ra
}
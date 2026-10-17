void func_006d84f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d84f0: lw $v0, -0x5e74($gp)
    if (v0 != 0) goto label_0x6d8550;                           // 0x006d84f4: bnez $v0, 0x6d8550
    v1 = *(int32_t*)(a0);                                       // 0x006d84f8: lw $v1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d84fc: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d8500: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d8514;                          // 0x006d8504: bne $a0, $v0, 0x6d8514
    v0 = 0;                                                     // 0x006d8508: move $v0, $zero
    goto label_0x6d85e0;                                        // 0x006d850c: b 0x6d85e0
    /* nop */                                                   // 0x006d8510: nop 
label_0x6d8514:
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8514: lw $a1, -0x61a8($gp)
    goto label_0x6d8548;                                        // 0x006d8518: b 0x6d8548
    a0 = 1;                                                     // 0x006d851c: addiu $a0, $zero, 1
label_0x6d8520:
    v0 = *(uint8_t*)((a1) + 0x30);                              // 0x006d8520: lbu $v0, 0x30($a1)
    if (v0 != a0) goto label_0x6d8544;                          // 0x006d8524: bne $v0, $a0, 0x6d8544
    /* nop */                                                   // 0x006d8528: nop 
    v0 = *(int32_t*)((a1) + 0x40);                              // 0x006d852c: lw $v0, 0x40($a1)
    if (v0 != v1) goto label_0x6d853c;                          // 0x006d8530: bne $v0, $v1, 0x6d853c
    /* nop */                                                   // 0x006d8534: nop 
    *(uint8_t*)((a1) + 0x3c) = 0;                               // 0x006d8538: sb $zero, 0x3c($a1)
label_0x6d853c:
    goto label_0x6d8548;                                        // 0x006d853c: b 0x6d8548
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d8540: lw $a1, 0x28($a1)
label_0x6d8544:
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d8544: lw $a1, 0x28($a1)
label_0x6d8548:
    if (a1 != 0) goto label_0x6d8520;                           // 0x006d8548: bnez $a1, 0x6d8520
    /* nop */                                                   // 0x006d854c: nop 
label_0x6d8550:
    t0 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8550: lw $t0, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d8554: lui $a0, 0x80
    a1 = 0x80 << 16;                                            // 0x006d8558: lui $a1, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d855c: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d8560: move $v0, $zero
    a3 = 1;                                                     // 0x006d8564: addiu $a3, $zero, 1
    a2 = t0 << 2;                                               // 0x006d8568: sll $a2, $t0, 2
    a2 = a2 + t0;                                               // 0x006d856c: addu $a2, $a2, $t0
    a2 = a2 << 3;                                               // 0x006d8570: sll $a2, $a2, 3
    a2 = a2 + t0;                                               // 0x006d8574: addu $a2, $a2, $t0
    a2 = a2 << 2;                                               // 0x006d8578: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x006d857c: addu $a0, $a0, $a2
    t0 = *(int32_t*)(a0);                                       // 0x006d8580: lw $t0, 0($a0)
    goto label_0x6d85b0;                                        // 0x006d8584: b 0x6d85b0
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x006d8588: addiu $a1, $a1, 0x5850
label_0x6d858c:
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x006d858c: lbu $a0, 1($t0)
    if (a0 != a3) goto label_0x6d85a8;                          // 0x006d8590: bne $a0, $a3, 0x6d85a8
    /* nop */                                                   // 0x006d8594: nop 
    a0 = *(uint8_t*)((t0) + 2);                                 // 0x006d8598: lbu $a0, 2($t0)
    if (a0 != v1) goto label_0x6d85a8;                          // 0x006d859c: bne $a0, $v1, 0x6d85a8
    /* nop */                                                   // 0x006d85a0: nop 
    *(uint8_t*)(t0) = 0;                                        // 0x006d85a4: sb $zero, 0($t0)
label_0x6d85a8:
    v0 = v0 + 1;                                                // 0x006d85a8: addiu $v0, $v0, 1
    t0 = t0 + 0x10;                                             // 0x006d85ac: addiu $t0, $t0, 0x10
label_0x6d85b0:
    a2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d85b0: lw $a2, -0x5e78($gp)
    a0 = a2 << 2;                                               // 0x006d85b4: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x006d85b8: addu $a0, $a0, $a2
    a0 = a0 << 3;                                               // 0x006d85bc: sll $a0, $a0, 3
    a0 = a0 + a2;                                               // 0x006d85c0: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x006d85c4: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x006d85c8: addu $a0, $a1, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d85cc: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d85d0: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d858c;                           // 0x006d85d4: bnez $a0, 0x6d858c
    /* nop */                                                   // 0x006d85d8: nop 
    v0 = 0;                                                     // 0x006d85dc: move $v0, $zero
label_0x6d85e0:
    return;                                                     // 0x006d85e0: jr $ra
}
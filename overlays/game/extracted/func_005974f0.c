void func_005974f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x005974f0: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x005974f4: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x597508;                          // 0x005974f8: bne $v1, $v0, 0x597508
    v0 = 0x38 << 16;                                            // 0x005974fc: lui $v0, 0x38
    goto label_0x5975ac;                                        // 0x00597500: b 0x5975ac
    v0 = 0;                                                     // 0x00597504: move $v0, $zero
label_0x597508:
    v1 = v1 << 2;                                               // 0x00597508: sll $v1, $v1, 2
    v0 = 0x00387b90;  // v0 + 0x7b90                            // 0x0059750c: addiu $v0, $v0, 0x7b90
    v0 = v0 + v1;                                               // 0x00597510: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = a0;                                      // 0x00597514: sw $a0, 0($v0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00597518: lh $v1, -0x61b0($gp)
    v0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0059751c: lw $v0, -0x61a8($gp)
    v1 = v1 + 1;                                                // 0x00597520: addiu $v1, $v1, 1
    if (v0 != a0) goto label_0x597558;                          // 0x00597524: bne $v0, $a0, 0x597558
    g_0024af40 = v1;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00597528: sh $v1, -0x61b0($gp)
    v0 = *(int32_t*)((a0) + 0x28);                              // 0x0059752c: lw $v0, 0x28($a0)
    if (v0 != 0) goto label_0x597544;                           // 0x00597530: bnez $v0, 0x597544
    /* nop */                                                   // 0x00597534: nop 
    g_0024af44 = 0;  // Global at 0x0024af44 (gp-0x61ac)        // 0x00597538: sw $zero, -0x61ac($gp)
    goto label_0x597550;                                        // 0x0059753c: b 0x597550
    g_0024af48 = 0;  // Global at 0x0024af48 (gp-0x61a8)        // 0x00597540: sw $zero, -0x61a8($gp)
label_0x597544:
    *(uint32_t*)((v0) + 0x2c) = 0;                              // 0x00597544: sw $zero, 0x2c($v0)
    v0 = *(int32_t*)((a0) + 0x28);                              // 0x00597548: lw $v0, 0x28($a0)
    g_0024af48 = v0;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0059754c: sw $v0, -0x61a8($gp)
label_0x597550:
    goto label_0x5975ac;                                        // 0x00597550: b 0x5975ac
    v0 = 1;                                                     // 0x00597554: addiu $v0, $zero, 1
label_0x597558:
    v0 = g_0024af44;  // Global at 0x0024af44 (gp-0x61ac)       // 0x00597558: lw $v0, -0x61ac($gp)
    if (v0 != a0) goto label_0x597590;                          // 0x0059755c: bne $v0, $a0, 0x597590
    /* nop */                                                   // 0x00597560: nop 
    v0 = *(int32_t*)((a0) + 0x2c);                              // 0x00597564: lw $v0, 0x2c($a0)
    if (v0 != 0) goto label_0x59757c;                           // 0x00597568: bnez $v0, 0x59757c
    /* nop */                                                   // 0x0059756c: nop 
    g_0024af44 = 0;  // Global at 0x0024af44 (gp-0x61ac)        // 0x00597570: sw $zero, -0x61ac($gp)
    goto label_0x597588;                                        // 0x00597574: b 0x597588
    g_0024af48 = 0;  // Global at 0x0024af48 (gp-0x61a8)        // 0x00597578: sw $zero, -0x61a8($gp)
label_0x59757c:
    *(uint32_t*)((v0) + 0x28) = 0;                              // 0x0059757c: sw $zero, 0x28($v0)
    v0 = *(int32_t*)((a0) + 0x2c);                              // 0x00597580: lw $v0, 0x2c($a0)
    g_0024af44 = v0;  // Global at 0x0024af44 (gp-0x61ac)       // 0x00597584: sw $v0, -0x61ac($gp)
label_0x597588:
    goto label_0x5975ac;                                        // 0x00597588: b 0x5975ac
    v0 = 1;                                                     // 0x0059758c: addiu $v0, $zero, 1
label_0x597590:
    a1 = *(int32_t*)((a0) + 0x28);                              // 0x00597590: lw $a1, 0x28($a0)
    v0 = 1;                                                     // 0x00597594: addiu $v0, $zero, 1
    v1 = *(int32_t*)((a0) + 0x2c);                              // 0x00597598: lw $v1, 0x2c($a0)
    *(uint32_t*)((v1) + 0x28) = a1;                             // 0x0059759c: sw $a1, 0x28($v1)
    a1 = *(int32_t*)((a0) + 0x2c);                              // 0x005975a0: lw $a1, 0x2c($a0)
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x005975a4: lw $v1, 0x28($a0)
    *(uint32_t*)((v1) + 0x2c) = a1;                             // 0x005975a8: sw $a1, 0x2c($v1)
label_0x5975ac:
    return;                                                     // 0x005975ac: jr $ra
}
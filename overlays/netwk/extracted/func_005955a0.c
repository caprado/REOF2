void func_005955a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 2;                                                     // 0x005955a0: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x595650;                          // 0x005955a4: beq $a2, $v0, 0x595650
    v0 = 1;                                                     // 0x005955a8: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x595600;                          // 0x005955ac: beq $a2, $v0, 0x595600
    at = 0x68 << 16;                                            // 0x005955b0: lui $at, 0x68
    if (a2 == 0) goto label_0x5955c4;                           // 0x005955b4: beqz $a2, 0x5955c4
    /* nop */                                                   // 0x005955b8: nop 
    goto label_0x59568c;                                        // 0x005955bc: b 0x59568c
    /* nop */                                                   // 0x005955c0: nop 
label_0x5955c4:
    if (a1 >= 0) goto label_0x5955d4;                           // 0x005955c4: bgez $a1, 0x5955d4
    v0 = -1;                                                    // 0x005955c8: addiu $v0, $zero, -1
    goto label_0x5956a4;                                        // 0x005955cc: b 0x5956a4
    /* nop */                                                   // 0x005955d0: nop 
label_0x5955d4:
    a0 = g_0024b3c4;  // Global at 0x0024b3c4 (gp-0x5d2c)       // 0x005955d4: lw $a0, -0x5d2c($gp)
    v1 = (int64_t)a1 << 0x20;                                   // 0x005955d8: dsll32 $v1, $a1, 0
    v0 = g_0024b3c8;  // Global at 0x0024b3c8 (gp-0x5d28)       // 0x005955dc: lw $v0, -0x5d28($gp)
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005955e0: dsra32 $v1, $v1, 0
    at = 0x68 << 16;                                            // 0x005955e4: lui $at, 0x68
    a0 = a0 - a1;  // 64-bit                                    // 0x005955e8: dsubu $a0, $a0, $a1
    g_0067ab50 = a0;  // Global at 0x0067ab50                   // 0x005955ec: sd $a0, -0x54b0($at)
    v0 = v0 + v1;                                               // 0x005955f0: addu $v0, $v0, $v1
    at = 0x68 << 16;                                            // 0x005955f4: lui $at, 0x68
    goto label_0x59568c;                                        // 0x005955f8: b 0x59568c
    g_0067ab58 = v0;  // Global at 0x0067ab58                   // 0x005955fc: sw $v0, -0x54a8($at)
label_0x595600:
    v0 = g_0067ab50;  // Global at 0x0067ab50                   // 0x00595600: ld $v0, -0x54b0($at)
    v1 = v0 - a1;  // 64-bit                                    // 0x00595604: dsubu $v1, $v0, $a1
    if (v1 < 0) goto label_0x595624;                            // 0x00595608: bltz $v1, 0x595624
    v0 = -1;                                                    // 0x0059560c: addiu $v0, $zero, -1
    v0 = g_0024b3c4;  // Global at 0x0024b3c4 (gp-0x5d2c)       // 0x00595610: lw $v0, -0x5d2c($gp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00595614: slt $at, $v0, $v1
    if (at == 0) goto label_0x59562c;                           // 0x00595618: beqz $at, 0x59562c
    at = 0x68 << 16;                                            // 0x0059561c: lui $at, 0x68
    v0 = -1;                                                    // 0x00595620: addiu $v0, $zero, -1
label_0x595624:
    goto label_0x5956a4;                                        // 0x00595624: b 0x5956a4
    /* nop */                                                   // 0x00595628: nop 
label_0x59562c:
    g_0067ab50 = v1;  // Global at 0x0067ab50                   // 0x0059562c: sd $v1, -0x54b0($at)
    at = 0x68 << 16;                                            // 0x00595630: lui $at, 0x68
    v1 = (int64_t)a1 << 0x20;                                   // 0x00595634: dsll32 $v1, $a1, 0
    v0 = g_0067ab58;  // Global at 0x0067ab58                   // 0x00595638: lw $v0, -0x54a8($at)
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0059563c: dsra32 $v1, $v1, 0
    v0 = v0 + v1;                                               // 0x00595640: addu $v0, $v0, $v1
    at = 0x68 << 16;                                            // 0x00595644: lui $at, 0x68
    goto label_0x59568c;                                        // 0x00595648: b 0x59568c
    g_0067ab58 = v0;  // Global at 0x0067ab58                   // 0x0059564c: sw $v0, -0x54a8($at)
label_0x595650:
    if (a1 <= 0) goto label_0x595660;                           // 0x00595650: blez $a1, 0x595660
    v1 = -a1;                                                   // 0x00595654: dnegu $v1, $a1
    goto label_0x5956a4;                                        // 0x00595658: b 0x5956a4
    v0 = -1;                                                    // 0x0059565c: addiu $v0, $zero, -1
label_0x595660:
    at = 0x68 << 16;                                            // 0x00595660: lui $at, 0x68
    g_0067ab50 = v1;  // Global at 0x0067ab50                   // 0x00595664: sd $v1, -0x54b0($at)
    v0 = (int64_t)a1 << 0x20;                                   // 0x00595668: dsll32 $v0, $a1, 0
    a0 = g_0024b3c8;  // Global at 0x0024b3c8 (gp-0x5d28)       // 0x0059566c: lw $a0, -0x5d28($gp)
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00595670: dsra32 $v0, $v0, 0
    v1 = g_0024b3c4;  // Global at 0x0024b3c4 (gp-0x5d2c)       // 0x00595674: lw $v1, -0x5d2c($gp)
    at = 0x68 << 16;                                            // 0x00595678: lui $at, 0x68
    v1 = a0 + v1;                                               // 0x0059567c: addu $v1, $a0, $v1
    v0 = v1 + v0;                                               // 0x00595680: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x00595684: addiu $v0, $v0, -1
    g_0067ab58 = v0;  // Global at 0x0067ab58                   // 0x00595688: sw $v0, -0x54a8($at)
label_0x59568c:
    at = 0x68 << 16;                                            // 0x0059568c: lui $at, 0x68
    v0 = g_0024b3c8;  // Global at 0x0024b3c8 (gp-0x5d28)       // 0x00595690: lw $v0, -0x5d28($gp)
    v1 = g_0067ab58;  // Global at 0x0067ab58                   // 0x00595694: lw $v1, -0x54a8($at)
    v0 = v1 - v0;                                               // 0x00595698: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x20;                                   // 0x0059569c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x005956a0: dsra32 $v0, $v0, 0
label_0x5956a4:
    return;                                                     // 0x005956a4: jr $ra
}
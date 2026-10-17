void func_0034c390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b04c;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034c390: lw $v0, -0x60a4($gp)
    if (v0 >= 0) goto label_0x34c3a4;                           // 0x0034c394: bgez $v0, 0x34c3a4
    t2 = v0 >> 6;                                               // 0x0034c398: sra $t2, $v0, 6
    v0 = v0 + 0x3f;                                             // 0x0034c39c: addiu $v0, $v0, 0x3f
    t2 = v0 >> 6;                                               // 0x0034c3a0: sra $t2, $v0, 6
label_0x34c3a4:
    v1 = (int64_t)a2 << 0x20;                                   // 0x0034c3a4: dsll32 $v1, $a2, 0
    v0 = (int64_t)t2 << 0x20;                                   // 0x0034c3a8: dsll32 $v0, $t2, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0034c3ac: dsra32 $v1, $v1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0034c3b0: dsra32 $v0, $v0, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x0034c3b4: dsll32 $v1, $v1, 0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0034c3b8: dsll32 $v0, $v0, 0x10
    v1 = v1 | v0;                                               // 0x0034c3bc: or $v1, $v1, $v0
    a2 = 0x1000 << 16;                                          // 0x0034c3c0: lui $a2, 0x1000
    v0 = (int64_t)a3 << 0x20;                                   // 0x0034c3c4: dsll32 $v0, $a3, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0034c3c8: dsra32 $v0, $v0, 0
    v0 = (int64_t)v0 << 0x38;                                   // 0x0034c3cc: dsll32 $v0, $v0, 0x18
    a3 = v0 | v1;                                               // 0x0034c3d0: or $a3, $v0, $v1
    v0 = 0x10000004;  // a2 | 4                                 // 0x0034c3d4: ori $v0, $a2, 4
    v1 = (int64_t)a2 << 0x20;                                   // 0x0034c3d8: dsll32 $v1, $a2, 0
    *(uint32_t*)(a0) = v0;                                      // 0x0034c3dc: sw $v0, 0($a0)
    a2 = 0x50;                                                  // 0x0034c3e0: addiu $a2, $zero, 0x50
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x0034c3e4: sw $zero, 4($a0)
    v0 = 0 | 0x8003;                                            // 0x0034c3e8: ori $v0, $zero, 0x8003
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x0034c3ec: sw $zero, 8($a0)
    v0 = v0 | v1;                                               // 0x0034c3f0: or $v0, $v0, $v1
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x0034c3f4: sw $zero, 0xc($a0)
    v1 = 0xe;                                                   // 0x0034c3f8: addiu $v1, $zero, 0xe
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x0034c3fc: sd $v0, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = v1;                             // 0x0034c400: sd $v1, 0x18($a0)
    v0 = 0x3f;                                                  // 0x0034c404: addiu $v0, $zero, 0x3f
    *(uint64_t*)((a0) + 0x20) = 0;                              // 0x0034c408: sd $zero, 0x20($a0)
    v1 = 0x10;                                                  // 0x0034c40c: addiu $v1, $zero, 0x10
    *(uint64_t*)((a0) + 0x28) = v0;                             // 0x0034c410: sd $v0, 0x28($a0)
    *(uint64_t*)((a0) + 0x30) = a3;                             // 0x0034c414: sd $a3, 0x30($a0)
    v0 = (int64_t)v1 << 0x20;                                   // 0x0034c418: dsll32 $v0, $v1, 0
    v1 = v1 | v0;                                               // 0x0034c41c: or $v1, $v1, $v0
    *(uint64_t*)((a0) + 0x38) = a2;                             // 0x0034c420: sd $a2, 0x38($a0)
    v0 = 0x52;                                                  // 0x0034c424: addiu $v0, $zero, 0x52
    *(uint64_t*)((a0) + 0x40) = v1;                             // 0x0034c428: sd $v1, 0x40($a0)
    *(uint64_t*)((a0) + 0x48) = v0;                             // 0x0034c42c: sd $v0, 0x48($a0)
    a3 = 0;                                                     // 0x0034c430: move $a3, $zero
    v0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c434: lw $v0, -0x6094($gp)
    a0 = a0 + 0x50;                                             // 0x0034c438: addiu $a0, $a0, 0x50
    a2 = t1 >> 4;                                               // 0x0034c43c: sra $a2, $t1, 4
    if (t1 >= 0) goto label_0x34c450;                           // 0x0034c440: bgez $t1, 0x34c450
    *(uint32_t*)((v0) + 0x20) = a0;                             // 0x0034c444: sw $a0, 0x20($v0)
    v0 = t1 + 0xf;                                              // 0x0034c448: addiu $v0, $t1, 0xf
    a2 = v0 >> 4;                                               // 0x0034c44c: sra $a2, $v0, 4
label_0x34c450:
    if (t0 >= 0) goto label_0x34c460;                           // 0x0034c450: bgez $t0, 0x34c460
    v1 = t0 >> 4;                                               // 0x0034c454: sra $v1, $t0, 4
    v0 = t0 + 0xf;                                              // 0x0034c458: addiu $v0, $t0, 0xf
    v1 = v0 >> 4;                                               // 0x0034c45c: sra $v1, $v0, 4
label_0x34c460:
    t1 = 0x1000 << 16;                                          // 0x0034c460: lui $t1, 0x1000
    t0 = 2;                                                     // 0x0034c464: addiu $t0, $zero, 2
    v0 = 0x10000004;  // t1 | 4                                 // 0x0034c468: ori $v0, $t1, 4
    t6 = 0xe;                                                   // 0x0034c46c: addiu $t6, $zero, 0xe
    t1 = (int64_t)t1 << 0x20;                                   // 0x0034c470: dsll32 $t1, $t1, 0
    t5 = 0x51;                                                  // 0x0034c474: addiu $t5, $zero, 0x51
    t7 = t0 | t1;                                               // 0x0034c478: or $t7, $t0, $t1
    t4 = 0x53;                                                  // 0x0034c47c: addiu $t4, $zero, 0x53
    t0 = 0x800 << 16;                                           // 0x0034c480: lui $t0, 0x800
    t1 = 0 | 0x8040;                                            // 0x0034c484: ori $t1, $zero, 0x8040
    t2 = (int64_t)t0 << 0x20;                                   // 0x0034c488: dsll32 $t2, $t0, 0
    t0 = 0x3000 << 16;                                          // 0x0034c48c: lui $t0, 0x3000
    t3 = t1 | t2;                                               // 0x0034c490: or $t3, $t1, $t2
    t2 = 0x30000040;  // t0 | 0x40                              // 0x0034c494: ori $t2, $t0, 0x40
    t0 = 0x5100 << 16;                                          // 0x0034c498: lui $t0, 0x5100
    goto label_0x34c514;                                        // 0x0034c49c: b 0x34c514
    t1 = 0x51000040;  // t0 | 0x40                              // 0x0034c4a0: ori $t1, $t0, 0x40
label_0x34c4a4:
    t9 = 0;                                                     // 0x0034c4a4: move $t9, $zero
    goto label_0x34c504;                                        // 0x0034c4a8: b 0x34c504
    t8 = (int64_t)t0 << 0x20;                                   // 0x0034c4ac: dsll32 $t8, $t0, 0
label_0x34c4b0:
    *(uint32_t*)(a0) = v0;                                      // 0x0034c4b0: sw $v0, 0($a0)
    t0 = t9 << 4;                                               // 0x0034c4b4: sll $t0, $t9, 4
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x0034c4b8: sw $zero, 4($a0)
    t0 = (int64_t)t0 << 0x30;                                   // 0x0034c4bc: dsll32 $t0, $t0, 0x10
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x0034c4c0: sw $zero, 8($a0)
    t0 = t8 | t0;                                               // 0x0034c4c4: or $t0, $t8, $t0
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x0034c4c8: sw $zero, 0xc($a0)
    t9 = t9 + 1;                                                // 0x0034c4cc: addiu $t9, $t9, 1
    *(uint64_t*)((a0) + 0x10) = t7;                             // 0x0034c4d0: sd $t7, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t6;                             // 0x0034c4d4: sd $t6, 0x18($a0)
    *(uint64_t*)((a0) + 0x20) = t0;                             // 0x0034c4d8: sd $t0, 0x20($a0)
    *(uint64_t*)((a0) + 0x28) = t5;                             // 0x0034c4dc: sd $t5, 0x28($a0)
    *(uint64_t*)((a0) + 0x30) = 0;                              // 0x0034c4e0: sd $zero, 0x30($a0)
    *(uint64_t*)((a0) + 0x38) = t4;                             // 0x0034c4e4: sd $t4, 0x38($a0)
    *(uint64_t*)((a0) + 0x40) = t3;                             // 0x0034c4e8: sd $t3, 0x40($a0)
    *(uint64_t*)((a0) + 0x48) = 0;                              // 0x0034c4ec: sd $zero, 0x48($a0)
    *(uint32_t*)((a0) + 0x50) = t2;                             // 0x0034c4f0: sw $t2, 0x50($a0)
    *(uint32_t*)((a0) + 0x54) = a1;                             // 0x0034c4f4: sw $a1, 0x54($a0)
    *(uint32_t*)((a0) + 0x58) = 0;                              // 0x0034c4f8: sw $zero, 0x58($a0)
    *(uint32_t*)((a0) + 0x5c) = t1;                             // 0x0034c4fc: sw $t1, 0x5c($a0)
    a0 = a0 + 0x60;                                             // 0x0034c500: addiu $a0, $a0, 0x60
label_0x34c504:
    t0 = (t9 < a2) ? 1 : 0;                                     // 0x0034c504: slt $t0, $t9, $a2
    if (t0 != 0) goto label_0x34c4b0;                           // 0x0034c508: bnez $t0, 0x34c4b0
    /* nop */                                                   // 0x0034c50c: nop 
    a3 = a3 + 1;                                                // 0x0034c510: addiu $a3, $a3, 1
label_0x34c514:
    t0 = (a3 < v1) ? 1 : 0;                                     // 0x0034c514: slt $t0, $a3, $v1
    if (t0 != 0) goto label_0x34c4a4;                           // 0x0034c518: bnez $t0, 0x34c4a4
    t0 = a3 << 4;                                               // 0x0034c51c: sll $t0, $a3, 4
    v1 = 0x7000 << 16;                                          // 0x0034c520: lui $v1, 0x7000
    v0 = a0 + 0x10;                                             // 0x0034c524: addiu $v0, $a0, 0x10
    *(uint32_t*)(a0) = v1;                                      // 0x0034c528: sw $v1, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x0034c52c: sw $zero, 4($a0)
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x0034c530: sw $zero, 8($a0)
    return;                                                     // 0x0034c534: jr $ra
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x0034c538: sw $zero, 0xc($a0)
}
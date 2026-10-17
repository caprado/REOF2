void func_0018c410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x18c484;                           // 0x0018c410: beqz $a0, 0x18c484
    /* nop */                                                   // 0x0018c414: nop 
    at = ((unsigned)a0 < (unsigned)0x281) ? 1 : 0;              // 0x0018c418: sltiu $at, $a0, 0x281
    if (at != 0) goto label_0x18c42c;                           // 0x0018c41c: bnez $at, 0x18c42c
    /* nop */                                                   // 0x0018c420: nop 
    goto label_0x18c484;                                        // 0x0018c424: b 0x18c484
    /* nop */                                                   // 0x0018c428: nop 
label_0x18c42c:
    if (a1 < 0) goto label_0x18c484;                            // 0x0018c42c: bltz $a1, 0x18c484
    /* nop */                                                   // 0x0018c430: nop 
    v1 = (a1 < 0x20) ? 1 : 0;                                   // 0x0018c434: slti $v1, $a1, 0x20
    if (v1 != 0) goto label_0x18c448;                           // 0x0018c438: bnez $v1, 0x18c448
    /* nop */                                                   // 0x0018c43c: nop 
    goto label_0x18c484;                                        // 0x0018c440: b 0x18c484
    /* nop */                                                   // 0x0018c444: nop 
label_0x18c448:
    if (a2 == 0) goto label_0x18c484;                           // 0x0018c448: beqz $a2, 0x18c484
    /* nop */                                                   // 0x0018c44c: nop 
    v1 = g_0024ac30;  // Global at 0x0024ac30 (gp-0x64c0)       // 0x0018c450: lw $v1, -0x64c0($gp)
    a3 = a0 + -1;                                               // 0x0018c454: addiu $a3, $a0, -1
    a0 = a3 << 1;                                               // 0x0018c458: sll $a0, $a3, 1
    a1 = a1 << 2;                                               // 0x0018c45c: sll $a1, $a1, 2
    a0 = a0 + a3;                                               // 0x0018c460: addu $a0, $a0, $a3
    a0 = a0 << 7;                                               // 0x0018c464: sll $a0, $a0, 7
    v1 = v1 + a0;                                               // 0x0018c468: addu $v1, $v1, $a0
    a0 = a1 + v1;                                               // 0x0018c46c: addu $a0, $a1, $v1
    v1 = *(int32_t*)((a0) + 0x80);                              // 0x0018c470: lw $v1, 0x80($a0)
    if (v1 == a2) goto label_0x18c484;                          // 0x0018c474: beq $v1, $a2, 0x18c484
    a1 = a0 + 0x80;                                             // 0x0018c478: addiu $a1, $a0, 0x80
    *(uint32_t*)(a1) = a2;                                      // 0x0018c47c: sw $a2, 0($a1)
    *(uint32_t*)((a0) + 0x100) = a2;                            // 0x0018c480: sw $a2, 0x100($a0)
label_0x18c484:
    return;                                                     // 0x0018c484: jr $ra
}
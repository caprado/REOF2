void func_006bb200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bb200: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006bb204: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bb208: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bb20c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006bb210: move $s0, $a0
    a0 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x006bb214: lh $a0, -0x6348($gp)
    if (a0 == v1) goto label_0x6bb2bc;                          // 0x006bb218: beq $a0, $v1, 0x6bb2bc
    /* nop */                                                   // 0x006bb21c: nop 
    a0 = 0x76 << 16;                                            // 0x006bb220: lui $a0, 0x76
    a1 = 0;                                                     // 0x006bb224: move $a1, $zero
    a0 = 0x00767020;  // a0 + 0x7020                            // 0x006bb228: addiu $a0, $a0, 0x7020
    func_00107c70();  // 107c70                                 // 0x006bb22c: jal 0x107c70
    a2 = 0xe8;                                                  // 0x006bb230: addiu $a2, $zero, 0xe8
    at = 0x31 << 16;                                            // 0x006bb234: lui $at, 0x31
    v1 = 1 << 16;                                               // 0x006bb238: lui $v1, 1
    a0 = g_0031388c;  // Global at 0x0031388c                   // 0x006bb23c: lw $a0, 0x388c($at)
    v1 = 0x00016000;  // v1 | 0x6000                            // 0x006bb240: ori $v1, $v1, 0x6000
    v1 = a0 + v1;                                               // 0x006bb244: addu $v1, $a0, $v1
    if (s0 != 0) goto label_0x6bb280;                           // 0x006bb248: bnez $s0, 0x6bb280
    g_0024b23c = v1;  // Global at 0x0024b23c (gp-0x5eb4)       // 0x006bb24c: sw $v1, -0x5eb4($gp)
    at = 0x77 << 16;                                            // 0x006bb250: lui $at, 0x77
    v1 = g_0076a6c4;  // Global at 0x0076a6c4                   // 0x006bb254: lw $v1, -0x593c($at)
    if (v1 != 0) goto label_0x6bb268;                           // 0x006bb258: bnez $v1, 0x6bb268
    /* nop */                                                   // 0x006bb25c: nop 
    goto label_0x6bb2bc;                                        // 0x006bb260: b 0x6bb2bc
    g_0024b238 = 0;  // Global at 0x0024b238 (gp-0x5eb8)        // 0x006bb264: sw $zero, -0x5eb8($gp)
label_0x6bb268:
    func_006ba8c0();  // 6ba8c0                                 // 0x006bb268: jal 0x6ba8c0
    /* nop */                                                   // 0x006bb26c: nop 
    at = 0x77 << 16;                                            // 0x006bb270: lui $at, 0x77
    v1 = g_0076a704;  // Global at 0x0076a704                   // 0x006bb274: lw $v1, -0x58fc($at)
    goto label_0x6bb2bc;                                        // 0x006bb278: b 0x6bb2bc
    g_0024b238 = v1;  // Global at 0x0024b238 (gp-0x5eb8)       // 0x006bb27c: sw $v1, -0x5eb8($gp)
label_0x6bb280:
    at = 0x31 << 16;                                            // 0x006bb280: lui $at, 0x31
    func_0034e530();  // 34e530                                 // 0x006bb284: jal 0x34e530
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006bb288: lhu $a0, 0x37ba($at)
    if (v0 == 0) goto label_0x6bb29c;                           // 0x006bb28c: beqz $v0, 0x6bb29c
    at = 0x77 << 16;                                            // 0x006bb290: lui $at, 0x77
    goto label_0x6bb2bc;                                        // 0x006bb294: b 0x6bb2bc
    g_0024b238 = 0;  // Global at 0x0024b238 (gp-0x5eb8)        // 0x006bb298: sw $zero, -0x5eb8($gp)
label_0x6bb29c:
    v1 = g_0076a6c0;  // Global at 0x0076a6c0                   // 0x006bb29c: lw $v1, -0x5940($at)
    if (v1 != 0) goto label_0x6bb2b0;                           // 0x006bb2a0: bnez $v1, 0x6bb2b0
    /* nop */                                                   // 0x006bb2a4: nop 
    goto label_0x6bb2bc;                                        // 0x006bb2a8: b 0x6bb2bc
    g_0024b238 = 0;  // Global at 0x0024b238 (gp-0x5eb8)        // 0x006bb2ac: sw $zero, -0x5eb8($gp)
label_0x6bb2b0:
    at = 0x77 << 16;                                            // 0x006bb2b0: lui $at, 0x77
    v1 = g_0076a700;  // Global at 0x0076a700                   // 0x006bb2b4: lw $v1, -0x5900($at)
    g_0024b238 = v1;  // Global at 0x0024b238 (gp-0x5eb8)       // 0x006bb2b8: sw $v1, -0x5eb8($gp)
label_0x6bb2bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb2bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bb2c0: lq $s0, 0($sp)
    return;                                                     // 0x006bb2c4: jr $ra
    sp = sp + 0x20;                                             // 0x006bb2c8: addiu $sp, $sp, 0x20
}
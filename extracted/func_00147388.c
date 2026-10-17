void func_00147388() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1000 << 16;                                          // 0x00147388: lui $v0, 0x1000
    v1 = 0x10;                                                  // 0x0014738c: addiu $v1, $zero, 0x10
    v0 = 0x1000e010;  // v0 | 0xe010                            // 0x00147390: ori $v0, $v0, 0xe010
    a2 = a1;                                                    // 0x00147394: move $a2, $a1
    g_1000e010 = v1;  // Global at 0x1000e010                   // 0x00147398: sw $v1, 0($v0)
    v0 = *(int32_t*)(a2);                                       // 0x0014739c: lw $v0, 0($a2)
    if (v0 != 0) goto label_0x1473b8;                           // 0x001473a0: bnez $v0, 0x1473b8
    a3 = 0 | 0xffff;                                            // 0x001473a4: ori $a3, $zero, 0xffff
    /* memory sync */                                           // 0x001473a8: sync 
    /* enable interrupts */                                     // 0x001473ac: ei 
    return;                                                     // 0x001473b0: jr $ra
    v0 = 1;                                                     // 0x001473b4: addiu $v0, $zero, 1
label_0x1473b8:
    v0 = ((unsigned)a3 < (unsigned)v0) ? 1 : 0;                 // 0x001473b8: sltu $v0, $a3, $v0
    if (v0 == 0) goto label_0x14741c;                           // 0x001473bc: beqz $v0, 0x14741c
    v1 = 0x1000 << 16;                                          // 0x001473c0: lui $v1, 0x1000
    a0 = *(int32_t*)((a2) + 4);                                 // 0x001473c4: lw $a0, 4($a2)
    v0 = 0x1000 << 16;                                          // 0x001473c8: lui $v0, 0x1000
    v0 = 0x1000b410;  // v0 | 0xb410                            // 0x001473cc: ori $v0, $v0, 0xb410
    g_1000b410 = a0;  // Global at 0x1000b410                   // 0x001473d0: sw $a0, 0($v0)
    v1 = 0x1000b420;  // v1 | 0xb420                            // 0x001473d4: ori $v1, $v1, 0xb420
    g_1000b420 = a3;  // Global at 0x1000b420                   // 0x001473d8: sw $a3, 0($v1)
    v0 = 0x1000 << 16;                                          // 0x001473dc: lui $v0, 0x1000
    v0 = 0x1000b400;  // v0 | 0xb400                            // 0x001473e0: ori $v0, $v0, 0xb400
    v1 = 0x101;                                                 // 0x001473e4: addiu $v1, $zero, 0x101
    g_1000b400 = v1;  // Global at 0x1000b400                   // 0x001473e8: sw $v1, 0($v0)
    a1 = 0xf << 16;                                             // 0x001473ec: lui $a1, 0xf
    a1 = 0x000ffff0;  // a1 | 0xfff0                            // 0x001473f0: ori $a1, $a1, 0xfff0
    a0 = 0xfff << 16;                                           // 0x001473f4: lui $a0, 0xfff
    v1 = *(int32_t*)((a2) + 4);                                 // 0x001473f8: lw $v1, 4($a2)
    a0 = 0x0fffffff;  // a0 | 0xffff                            // 0x001473fc: ori $a0, $a0, 0xffff
    v0 = *(int32_t*)(a2);                                       // 0x00147400: lw $v0, 0($a2)
    v1 = v1 + a1;                                               // 0x00147404: addu $v1, $v1, $a1
    v1 = v1 & a0;                                               // 0x00147408: and $v1, $v1, $a0
    v0 = v0 - a3;                                               // 0x0014740c: subu $v0, $v0, $a3
    *(uint32_t*)(a2) = v0;                                      // 0x00147410: sw $v0, 0($a2)
    goto label_0x14744c;                                        // 0x00147414: b 0x14744c
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00147418: sw $v1, 4($a2)
label_0x14741c:
    a0 = *(int32_t*)((a2) + 4);                                 // 0x0014741c: lw $a0, 4($a2)
    v0 = 0x1000 << 16;                                          // 0x00147420: lui $v0, 0x1000
    v0 = 0x1000b410;  // v0 | 0xb410                            // 0x00147424: ori $v0, $v0, 0xb410
    g_1000b410 = a0;  // Global at 0x1000b410                   // 0x00147428: sw $a0, 0($v0)
    v1 = 0x1000b420;  // v1 | 0xb420                            // 0x0014742c: ori $v1, $v1, 0xb420
    v0 = 0x1000 << 16;                                          // 0x00147430: lui $v0, 0x1000
    a1 = 0x101;                                                 // 0x00147434: addiu $a1, $zero, 0x101
    a0 = *(int32_t*)(a2);                                       // 0x00147438: lw $a0, 0($a2)
    v0 = 0x1000b400;  // v0 | 0xb400                            // 0x0014743c: ori $v0, $v0, 0xb400
    g_1000b420 = a0;  // Global at 0x1000b420                   // 0x00147440: sw $a0, 0($v1)
    g_1000b400 = a1;  // Global at 0x1000b400                   // 0x00147444: sw $a1, 0($v0)
    *(uint32_t*)(a2) = 0;                                       // 0x00147448: sw $zero, 0($a2)
label_0x14744c:
    /* memory sync */                                           // 0x0014744c: sync 
    /* enable interrupts */                                     // 0x00147450: ei 
    return;                                                     // 0x00147454: jr $ra
    v0 = 0;                                                     // 0x00147458: move $v0, $zero
}
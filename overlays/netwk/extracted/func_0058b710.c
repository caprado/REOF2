void func_0058b710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058b710: addiu $sp, $sp, -0x20
    at = 0x6b << 16;                                            // 0x0058b714: lui $at, 0x6b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058b718: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058b71c: sq $s0, 0($sp)
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b720: lbu $v0, -0x1ddf($at)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x0058b724: sltiu $at, $v0, 8
    if (at == 0) goto label_0x58ba1c;                           // 0x0058b728: beqz $at, 0x58ba1c
    s0 = 0;                                                     // 0x0058b72c: move $s0, $zero
    v1 = 0x5f << 16;                                            // 0x0058b730: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x0058b734: sll $v0, $v0, 2
    v1 = 0x005f3ac0;  // v1 + 0x3ac0                            // 0x0058b738: addiu $v1, $v1, 0x3ac0
    v0 = v0 + v1;                                               // 0x0058b73c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058b740: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0058b744: jr $v0
    /* nop */                                                   // 0x0058b748: nop 
    func_0058dd40();  // 58dd40                                 // 0x0058b74c: jal 0x58dd40
    a0 = 0x36;                                                  // 0x0058b750: addiu $a0, $zero, 0x36
    func_0058ae10();  // 58ae10                                 // 0x0058b754: jal 0x58ae10
    /* nop */                                                   // 0x0058b758: nop 
    if (v0 == 0) goto label_0x58ba1c;                           // 0x0058b75c: beqz $v0, 0x58ba1c
    at = 0x6b << 16;                                            // 0x0058b760: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b764: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058b768: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b76c: lui $at, 0x6b
    func_0058d5a0();  // 58d5a0                                 // 0x0058b770: jal 0x58d5a0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b774: sb $v0, -0x1ddf($at)
    func_0058d670();  // 58d670                                 // 0x0058b778: jal 0x58d670
    a0 = 0;                                                     // 0x0058b77c: move $a0, $zero
    goto label_0x58ba20;                                        // 0x0058b780: b 0x58ba20
    v0 = s0;                                                    // 0x0058b784: move $v0, $s0
    func_0058dd40();  // 58dd40                                 // 0x0058b788: jal 0x58dd40
    a0 = 0x36;                                                  // 0x0058b78c: addiu $a0, $zero, 0x36
    func_0058ae70();  // 58ae70                                 // 0x0058b790: jal 0x58ae70
    /* nop */                                                   // 0x0058b794: nop 
    if (v0 == 0) goto label_0x58ba1c;                           // 0x0058b798: beqz $v0, 0x58ba1c
    at = 0x6b << 16;                                            // 0x0058b79c: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058b7a0: addiu $v0, $zero, 0xa
    v1 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b7a4: lbu $v1, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058b7a8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058b7ac: sh $v0, -0x1ddc($at)
    v0 = 1;                                                     // 0x0058b7b0: addiu $v0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058b7b4: lui $at, 0x6b
    g_006ae228 = v0;  // Global at 0x006ae228                   // 0x0058b7b8: sh $v0, -0x1dd8($at)
    v0 = v1 + 1;                                                // 0x0058b7bc: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058b7c0: lui $at, 0x6b
    func_0058daa0();  // 58daa0                                 // 0x0058b7c4: jal 0x58daa0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b7c8: sb $v0, -0x1ddf($at)
    a0 = 3;                                                     // 0x0058b7cc: addiu $a0, $zero, 3
    func_0058dba0();  // 58dba0                                 // 0x0058b7d0: jal 0x58dba0
    a1 = 2;                                                     // 0x0058b7d4: addiu $a1, $zero, 2
    func_0058ad60();  // 58ad60                                 // 0x0058b7d8: jal 0x58ad60
    /* nop */                                                   // 0x0058b7dc: nop 
    goto label_0x58ba1c;                                        // 0x0058b7e0: b 0x58ba1c
    /* nop */                                                   // 0x0058b7e4: nop 
    func_0058dd40();  // 58dd40                                 // 0x0058b7e8: jal 0x58dd40
    a0 = 0x13;                                                  // 0x0058b7ec: addiu $a0, $zero, 0x13
    func_0058dd40();  // 58dd40                                 // 0x0058b7f0: jal 0x58dd40
    a0 = 0x14;                                                  // 0x0058b7f4: addiu $a0, $zero, 0x14
    func_0058dd40();  // 58dd40                                 // 0x0058b7f8: jal 0x58dd40
    a0 = 0x16;                                                  // 0x0058b7fc: addiu $a0, $zero, 0x16
    func_0058dd40();  // 58dd40                                 // 0x0058b800: jal 0x58dd40
    a0 = 0x15;                                                  // 0x0058b804: addiu $a0, $zero, 0x15
    at = 0x6b << 16;                                            // 0x0058b808: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058b80c: lh $v0, -0x1ddc($at)
    if (v0 != 0) goto label_0x58b90c;                           // 0x0058b810: bnez $v0, 0x58b90c
    /* nop */                                                   // 0x0058b814: nop 
    func_0058d3b0();  // 58d3b0                                 // 0x0058b818: jal 0x58d3b0
    /* nop */                                                   // 0x0058b81c: nop 
    v1 = v0 & 2;                                                // 0x0058b820: andi $v1, $v0, 2
    if (v1 == 0) goto label_0x58b854;                           // 0x0058b824: beqz $v1, 0x58b854
    at = 0x6b << 16;                                            // 0x0058b828: lui $at, 0x6b
    v0 = 1;                                                     // 0x0058b82c: addiu $v0, $zero, 1
    v1 = g_006ae228;  // Global at 0x006ae228                   // 0x0058b830: lh $v1, -0x1dd8($at)
    if (v1 == v0) goto label_0x58b87c;                          // 0x0058b834: beq $v1, $v0, 0x58b87c
    /* nop */                                                   // 0x0058b838: nop 
    func_0058d380();  // 58d380                                 // 0x0058b83c: jal 0x58d380
    /* nop */                                                   // 0x0058b840: nop 
    v0 = 1;                                                     // 0x0058b844: addiu $v0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058b848: lui $at, 0x6b
    goto label_0x58b87c;                                        // 0x0058b84c: b 0x58b87c
    g_006ae228 = v0;  // Global at 0x006ae228                   // 0x0058b850: sh $v0, -0x1dd8($at)
label_0x58b854:
    v0 = v0 & 1;                                                // 0x0058b854: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x58b87c;                           // 0x0058b858: beqz $v0, 0x58b87c
    at = 0x6b << 16;                                            // 0x0058b85c: lui $at, 0x6b
    v0 = g_006ae228;  // Global at 0x006ae228                   // 0x0058b860: lh $v0, -0x1dd8($at)
    if (v0 == 0) goto label_0x58b87c;                           // 0x0058b864: beqz $v0, 0x58b87c
    /* nop */                                                   // 0x0058b868: nop 
    func_0058d380();  // 58d380                                 // 0x0058b86c: jal 0x58d380
    /* nop */                                                   // 0x0058b870: nop 
    at = 0x6b << 16;                                            // 0x0058b874: lui $at, 0x6b
    g_006ae228 = 0;  // Global at 0x006ae228                    // 0x0058b878: sh $zero, -0x1dd8($at)
label_0x58b87c:
    func_0058d450();  // 58d450                                 // 0x0058b87c: jal 0x58d450
    /* nop */                                                   // 0x0058b880: nop 
    if (v0 == 0) goto label_0x58b8c8;                           // 0x0058b884: beqz $v0, 0x58b8c8
    at = 0x6b << 16;                                            // 0x0058b888: lui $at, 0x6b
    v0 = 0xf;                                                   // 0x0058b88c: addiu $v0, $zero, 0xf
    v1 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b890: lbu $v1, -0x1ddf($at)
    a0 = 8 << 16;                                               // 0x0058b894: lui $a0, 8
    at = 0x6b << 16;                                            // 0x0058b898: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058b89c: sh $v0, -0x1dda($at)
    v0 = v1 + 1;                                                // 0x0058b8a0: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058b8a4: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058b8a8: jal 0x58d9c0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b8ac: sb $v0, -0x1ddf($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058b8b0: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058b8b4: lui $a0, 0x10
    func_0058d9c0();  // 58d9c0                                 // 0x0058b8b8: jal 0x58d9c0
    a0 = 0x20 << 16;                                            // 0x0058b8bc: lui $a0, 0x20
    goto label_0x58ba1c;                                        // 0x0058b8c0: b 0x58ba1c
    /* nop */                                                   // 0x0058b8c4: nop 
label_0x58b8c8:
    func_0058d460();  // 58d460                                 // 0x0058b8c8: jal 0x58d460
    /* nop */                                                   // 0x0058b8cc: nop 
    if (v0 == 0) goto label_0x58ba1c;                           // 0x0058b8d0: beqz $v0, 0x58ba1c
    /* nop */                                                   // 0x0058b8d4: nop 
    v0 = 6;                                                     // 0x0058b8d8: addiu $v0, $zero, 6
    at = 0x6b << 16;                                            // 0x0058b8dc: lui $at, 0x6b
    a0 = 0x400;                                                 // 0x0058b8e0: addiu $a0, $zero, 0x400
    func_0058d9c0();  // 58d9c0                                 // 0x0058b8e4: jal 0x58d9c0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b8e8: sb $v0, -0x1ddf($at)
    func_0058d9c0();  // 58d9c0                                 // 0x0058b8ec: jal 0x58d9c0
    a0 = 8 << 16;                                               // 0x0058b8f0: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x0058b8f4: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058b8f8: lui $a0, 0x10
    func_0058d9c0();  // 58d9c0                                 // 0x0058b8fc: jal 0x58d9c0
    a0 = 0x20 << 16;                                            // 0x0058b900: lui $a0, 0x20
    goto label_0x58ba1c;                                        // 0x0058b904: b 0x58ba1c
    /* nop */                                                   // 0x0058b908: nop 
label_0x58b90c:
    v0 = v0 + -1;                                               // 0x0058b90c: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058b910: lui $at, 0x6b
    goto label_0x58ba1c;                                        // 0x0058b914: b 0x58ba1c
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058b918: sh $v0, -0x1ddc($at)
    func_0058dd40();  // 58dd40                                 // 0x0058b91c: jal 0x58dd40
    a0 = 0x13;                                                  // 0x0058b920: addiu $a0, $zero, 0x13
    func_0058dd40();  // 58dd40                                 // 0x0058b924: jal 0x58dd40
    a0 = 0x14;                                                  // 0x0058b928: addiu $a0, $zero, 0x14
    func_0058dd40();  // 58dd40                                 // 0x0058b92c: jal 0x58dd40
    a0 = 0x16;                                                  // 0x0058b930: addiu $a0, $zero, 0x16
    at = 0x6b << 16;                                            // 0x0058b934: lui $at, 0x6b
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x0058b938: lh $v0, -0x1dda($at)
    v0 = v0 + -1;                                               // 0x0058b93c: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058b940: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x0058b944: sh $v0, -0x1dda($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058b948: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058b94c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58ba1c;                            // 0x0058b950: bgtz $v0, 0x58ba1c
    at = 0x6b << 16;                                            // 0x0058b954: lui $at, 0x6b
    v0 = g_006ae228;  // Global at 0x006ae228                   // 0x0058b958: lh $v0, -0x1dd8($at)
    if (v0 != 0) goto label_0x58b9a8;                           // 0x0058b95c: bnez $v0, 0x58b9a8
    a0 = 0x400;                                                 // 0x0058b960: addiu $a0, $zero, 0x400
    func_0058d9b0();  // 58d9b0                                 // 0x0058b964: jal 0x58d9b0
    /* nop */                                                   // 0x0058b968: nop 
    at = 0x6b << 16;                                            // 0x0058b96c: lui $at, 0x6b
    a0 = 0;                                                     // 0x0058b970: move $a0, $zero
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b974: lbu $v0, -0x1ddf($at)
    a1 = 0;                                                     // 0x0058b978: move $a1, $zero
    a2 = 0xa;                                                   // 0x0058b97c: addiu $a2, $zero, 0xa
    v0 = v0 + 1;                                                // 0x0058b980: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b984: lui $at, 0x6b
    func_001addd0();  // 1addd0                                 // 0x0058b988: jal 0x1addd0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b98c: sb $v0, -0x1ddf($at)
    a0 = 0;                                                     // 0x0058b990: move $a0, $zero
    a1 = 0x14;                                                  // 0x0058b994: addiu $a1, $zero, 0x14
    func_0058d5c0();  // 58d5c0                                 // 0x0058b998: jal 0x58d5c0
    a2 = 1;                                                     // 0x0058b99c: addiu $a2, $zero, 1
    goto label_0x58ba1c;                                        // 0x0058b9a0: b 0x58ba1c
    /* nop */                                                   // 0x0058b9a4: nop 
label_0x58b9a8:
    func_0058d9c0();  // 58d9c0                                 // 0x0058b9a8: jal 0x58d9c0
    /* nop */                                                   // 0x0058b9ac: nop 
    v0 = 6;                                                     // 0x0058b9b0: addiu $v0, $zero, 6
    at = 0x6b << 16;                                            // 0x0058b9b4: lui $at, 0x6b
    goto label_0x58ba1c;                                        // 0x0058b9b8: b 0x58ba1c
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b9bc: sb $v0, -0x1ddf($at)
    func_0058d570();  // 58d570                                 // 0x0058b9c0: jal 0x58d570
    /* nop */                                                   // 0x0058b9c4: nop 
    if (v0 != 0) goto label_0x58ba1c;                           // 0x0058b9c8: bnez $v0, 0x58ba1c
    /* nop */                                                   // 0x0058b9cc: nop 
    func_001adbe0();  // 1adbe0                                 // 0x0058b9d0: jal 0x1adbe0
    /* nop */                                                   // 0x0058b9d4: nop 
    at = 0x6b << 16;                                            // 0x0058b9d8: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b9dc: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058b9e0: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b9e4: lui $at, 0x6b
    func_0058d9a0();  // 58d9a0                                 // 0x0058b9e8: jal 0x58d9a0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b9ec: sb $v0, -0x1ddf($at)
    goto label_0x58ba1c;                                        // 0x0058b9f0: b 0x58ba1c
    s0 = 1;                                                     // 0x0058b9f4: addiu $s0, $zero, 1
    func_0058d570();  // 58d570                                 // 0x0058b9f8: jal 0x58d570
    /* nop */                                                   // 0x0058b9fc: nop 
    if (v0 != 0) goto label_0x58ba1c;                           // 0x0058ba00: bnez $v0, 0x58ba1c
    at = 0x6b << 16;                                            // 0x0058ba04: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058ba08: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058ba0c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058ba10: lui $at, 0x6b
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058ba14: sb $v0, -0x1ddf($at)
    s0 = -1;                                                    // 0x0058ba18: addiu $s0, $zero, -1
label_0x58ba1c:
    v0 = s0;                                                    // 0x0058ba1c: move $v0, $s0
label_0x58ba20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058ba20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058ba24: lq $s0, 0($sp)
    return;                                                     // 0x0058ba28: jr $ra
    sp = sp + 0x20;                                             // 0x0058ba2c: addiu $sp, $sp, 0x20
}
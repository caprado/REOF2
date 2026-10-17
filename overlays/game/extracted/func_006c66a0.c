void func_006c66a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c66a0: addiu $sp, $sp, -0x50
    at = 0x77 << 16;                                            // 0x006c66a4: lui $at, 0x77
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c66a8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c66ac: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c66b0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c66b4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c66b8: sq $s0, 0($sp)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c66bc: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x307e) = 0;                             // 0x006c66c0: sb $zero, 0x307e($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c66c4: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x307f) = 0;                             // 0x006c66c8: sb $zero, 0x307f($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c66cc: lw $v0, -0x5ec4($gp)
    *(uint32_t*)((v0) + 0x3100) = 0;                            // 0x006c66d0: sw $zero, 0x3100($v0)
    v0 = g_0076a6b8;  // Global at 0x0076a6b8                   // 0x006c66d4: lw $v0, -0x5948($at)
    if (v0 != 0) goto label_0x6c66e8;                           // 0x006c66d8: bnez $v0, 0x6c66e8
    s3 = a0;                                                    // 0x006c66dc: move $s3, $a0
    goto label_0x6c6788;                                        // 0x006c66e0: b 0x6c6788
    v0 = 0;                                                     // 0x006c66e4: move $v0, $zero
label_0x6c66e8:
    a0 = g_0024b224;  // Global at 0x0024b224 (gp-0x5ecc)       // 0x006c66e8: lw $a0, -0x5ecc($gp)
    if (a0 != 0) goto label_0x6c66fc;                           // 0x006c66ec: bnez $a0, 0x6c66fc
    s2 = a0;                                                    // 0x006c66f0: move $s2, $a0
    goto label_0x6c6788;                                        // 0x006c66f4: b 0x6c6788
    v0 = 0;                                                     // 0x006c66f8: move $v0, $zero
label_0x6c66fc:
    a0 = a0 + 4;                                                // 0x006c66fc: addiu $a0, $a0, 4
    goto label_0x6c6714;                                        // 0x006c6700: b 0x6c6714
    v1 = 0;                                                     // 0x006c6704: move $v1, $zero
label_0x6c6708:
    v0 = *(int32_t*)(a0);                                       // 0x006c6708: lw $v0, 0($a0)
    v1 = v1 + 1;                                                // 0x006c670c: addiu $v1, $v1, 1
    a0 = s2 + v0;                                               // 0x006c6710: addu $a0, $s2, $v0
label_0x6c6714:
    v0 = (v1 < s3) ? 1 : 0;                                     // 0x006c6714: slt $v0, $v1, $s3
    /* nop */                                                   // 0x006c6718: nop 
    if (v0 != 0) goto label_0x6c6708;                           // 0x006c671c: bnez $v0, 0x6c6708
    /* nop */                                                   // 0x006c6720: nop 
    s1 = *(int32_t*)(a0);                                       // 0x006c6724: lw $s1, 0($a0)
    v1 = a0 + 0xc;                                              // 0x006c6728: addiu $v1, $a0, 0xc
    s0 = *(int32_t*)((a0) + 4);                                 // 0x006c672c: lw $s0, 4($a0)
    a1 = s2;                                                    // 0x006c6730: move $a1, $s2
    a2 = *(int32_t*)((a0) + 8);                                 // 0x006c6734: lw $a2, 8($a0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6738: lw $v0, -0x5ec4($gp)
    *(uint32_t*)((v0) + 0x3100) = v1;                           // 0x006c673c: sw $v1, 0x3100($v0)
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x006c6740: lw $a3, 0xc($a0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6744: lw $v0, -0x5ec4($gp)
    func_006c5f10();  // 6c5f10                                 // 0x006c6748: jal 0x6c5f10
    a0 = v0 + 0x3080;                                           // 0x006c674c: addiu $a0, $v0, 0x3080
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6750: lw $a2, -0x5ec4($gp)
    v0 = 0xffff << 16;                                          // 0x006c6754: lui $v0, 0xffff
    v1 = s0 & v0;                                               // 0x006c6758: and $v1, $s0, $v0
    a3 = s0 & 0xffff;                                           // 0x006c675c: andi $a3, $s0, 0xffff
    a1 = (unsigned)v1 >> 0x10;                                  // 0x006c6760: srl $a1, $v1, 0x10
    a0 = s2 + s1;                                               // 0x006c6764: addu $a0, $s2, $s1
    v0 = 1;                                                     // 0x006c6768: addiu $v0, $zero, 1
    *(uint8_t*)((a2) + 0x307e) = a3;                            // 0x006c676c: sb $a3, 0x307e($a2)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6770: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 0x3108) = a1;                            // 0x006c6774: sb $a1, 0x3108($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6778: lw $v1, -0x5ec4($gp)
    *(uint32_t*)((v1) + 0x3104) = a0;                           // 0x006c677c: sw $a0, 0x3104($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6780: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 0x3077) = s3;                            // 0x006c6784: sb $s3, 0x3077($v1)
label_0x6c6788:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c6788: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c678c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c6790: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c6794: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c6798: lq $s0, 0($sp)
    return;                                                     // 0x006c679c: jr $ra
    sp = sp + 0x50;                                             // 0x006c67a0: addiu $sp, $sp, 0x50
}
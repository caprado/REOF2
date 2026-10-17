void func_0054d2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x170;                                           // 0x0054d2d0: addiu $sp, $sp, -0x170
    at = 0x63 << 16;                                            // 0x0054d2d4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0054d2d8: sd $ra, 0x40($sp)
    v1 = 4;                                                     // 0x0054d2dc: addiu $v1, $zero, 4
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054d2e0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054d2e4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054d2e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d2ec: sq $s0, 0($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054d2f0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54d304;                          // 0x0054d2f4: beq $a0, $v1, 0x54d304
    v1 = 0xe;                                                   // 0x0054d2f8: addiu $v1, $zero, 0xe
    if (a0 != v1) goto label_0x54d45c;                          // 0x0054d2fc: bne $a0, $v1, 0x54d45c
    /* nop */                                                   // 0x0054d300: nop 
label_0x54d304:
    func_0055afd0();  // 55afd0                                 // 0x0054d304: jal 0x55afd0
    a0 = sp + 0x60;                                             // 0x0054d308: addiu $a0, $sp, 0x60
    goto label_0x54d370;                                        // 0x0054d30c: b 0x54d370
    s1 = 0;                                                     // 0x0054d310: move $s1, $zero
label_0x54d314:
    v0 = 0x63 << 16;                                            // 0x0054d314: lui $v0, 0x63
    v1 = lo = (uint64_t)s1 * v1; hi = high32;                   // 0x0054d318: mult $v1, $s1, $v1
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x0054d31c: addiu $v0, $v0, -0x2210
    a1 = sp + 0x60;                                             // 0x0054d320: addiu $a1, $sp, 0x60
    s0 = v0 + v1;                                               // 0x0054d324: addu $s0, $v0, $v1
    func_0010ab20();  // 10ab20                                 // 0x0054d328: jal 0x10ab20
    a0 = s0 + 0x2e6c;                                           // 0x0054d32c: addiu $a0, $s0, 0x2e6c
    if (v0 != 0) goto label_0x54d36c;                           // 0x0054d330: bnez $v0, 0x54d36c
    a0 = s0 + 0x2e6c;                                           // 0x0054d334: addiu $a0, $s0, 0x2e6c
    a1 = 0;                                                     // 0x0054d338: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054d33c: jal 0x107c70
    a2 = 8;                                                     // 0x0054d340: addiu $a2, $zero, 8
    a0 = s0 + 0x2e74;                                           // 0x0054d344: addiu $a0, $s0, 0x2e74
    a1 = 0;                                                     // 0x0054d348: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054d34c: jal 0x107c70
    a2 = 0x10;                                                  // 0x0054d350: addiu $a2, $zero, 0x10
    a0 = s0 + 0x2e88;                                           // 0x0054d354: addiu $a0, $s0, 0x2e88
    a1 = 0;                                                     // 0x0054d358: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054d35c: jal 0x107c70
    a2 = 0xf0;                                                  // 0x0054d360: addiu $a2, $zero, 0xf0
    goto label_0x54d380;                                        // 0x0054d364: b 0x54d380
    s0 = s1 + 1;                                                // 0x0054d368: addiu $s0, $s1, 1
label_0x54d36c:
    s1 = s1 + 1;                                                // 0x0054d36c: addiu $s1, $s1, 1
label_0x54d370:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054d370: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x54d314;                           // 0x0054d374: bnez $v0, 0x54d314
    v1 = 0x3a8;                                                 // 0x0054d378: addiu $v1, $zero, 0x3a8
    s0 = s1 + 1;                                                // 0x0054d37c: addiu $s0, $s1, 1
label_0x54d380:
    goto label_0x54d3d4;                                        // 0x0054d380: b 0x54d3d4
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054d384: slti $v0, $s1, 4
label_0x54d388:
    v1 = 0x63 << 16;                                            // 0x0054d388: lui $v1, 0x63
    a1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x0054d38c: mult $a1, $s0, $v0
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x0054d390: addiu $v1, $v1, -0x2210
    v0 = lo1 = (uint64_t)s1 * v0; hi1 = high32;                 // 0x0054d394: mult1 $v0, $s1, $v0
    s3 = v1 + a1;                                               // 0x0054d398: addu $s3, $v1, $a1
    s2 = v1 + v0;                                               // 0x0054d39c: addu $s2, $v1, $v0
    a1 = s3 + 0x2e6c;                                           // 0x0054d3a0: addiu $a1, $s3, 0x2e6c
    func_0010ac68();  // 10ac68                                 // 0x0054d3a4: jal 0x10ac68
    a0 = s2 + 0x2e6c;                                           // 0x0054d3a8: addiu $a0, $s2, 0x2e6c
    a0 = s2 + 0x2e74;                                           // 0x0054d3ac: addiu $a0, $s2, 0x2e74
    func_0010ac68();  // 10ac68                                 // 0x0054d3b0: jal 0x10ac68
    a1 = s3 + 0x2e74;                                           // 0x0054d3b4: addiu $a1, $s3, 0x2e74
    a0 = s2 + 0x2e88;                                           // 0x0054d3b8: addiu $a0, $s2, 0x2e88
    a1 = s3 + 0x2e88;                                           // 0x0054d3bc: addiu $a1, $s3, 0x2e88
    func_00107ab8();  // 107ab8                                 // 0x0054d3c0: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x0054d3c4: addiu $a2, $zero, 0xf0
    s1 = s1 + 1;                                                // 0x0054d3c8: addiu $s1, $s1, 1
    s0 = s0 + 1;                                                // 0x0054d3cc: addiu $s0, $s0, 1
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054d3d0: slti $v0, $s1, 4
label_0x54d3d4:
    if (v0 != 0) goto label_0x54d388;                           // 0x0054d3d4: bnez $v0, 0x54d388
    v0 = 0x3a8;                                                 // 0x0054d3d8: addiu $v0, $zero, 0x3a8
    a0 = 0x63 << 16;                                            // 0x0054d3dc: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054d3e0: move $a1, $zero
    a0 = 0x00631754;  // a0 + 0x1754                            // 0x0054d3e4: addiu $a0, $a0, 0x1754
    func_00107c70();  // 107c70                                 // 0x0054d3e8: jal 0x107c70
    a2 = 8;                                                     // 0x0054d3ec: addiu $a2, $zero, 8
    a0 = 0x63 << 16;                                            // 0x0054d3f0: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054d3f4: move $a1, $zero
    a0 = 0x0063175c;  // a0 + 0x175c                            // 0x0054d3f8: addiu $a0, $a0, 0x175c
    func_00107c70();  // 107c70                                 // 0x0054d3fc: jal 0x107c70
    a2 = 0x10;                                                  // 0x0054d400: addiu $a2, $zero, 0x10
    a0 = 0x63 << 16;                                            // 0x0054d404: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054d408: move $a1, $zero
    a0 = 0x00631770;  // a0 + 0x1770                            // 0x0054d40c: addiu $a0, $a0, 0x1770
    func_00107c70();  // 107c70                                 // 0x0054d410: jal 0x107c70
    a2 = 0xf0;                                                  // 0x0054d414: addiu $a2, $zero, 0xf0
    at = 0x63 << 16;                                            // 0x0054d418: lui $at, 0x63
    v1 = 0xe;                                                   // 0x0054d41c: addiu $v1, $zero, 0xe
    a1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054d420: lb $a1, -0x2210($at)
    if (a1 != v1) goto label_0x54d45c;                          // 0x0054d424: bne $a1, $v1, 0x54d45c
    a0 = 0;                                                     // 0x0054d428: move $a0, $zero
    at = 0x63 << 16;                                            // 0x0054d42c: lui $at, 0x63
    v1 = g_0062e766;  // Global at 0x0062e766                   // 0x0054d430: lb $v1, -0x189a($at)
    if (v1 == 0) goto label_0x54d45c;                           // 0x0054d434: beqz $v1, 0x54d45c
    at = 0x31 << 16;                                            // 0x0054d438: lui $at, 0x31
    v0 = 2;                                                     // 0x0054d43c: addiu $v0, $zero, 2
    v1 = g_003137b1;  // Global at 0x003137b1                   // 0x0054d440: lbu $v1, 0x37b1($at)
    if (v1 != v0) goto label_0x54d450;                          // 0x0054d444: bne $v1, $v0, 0x54d450
    v0 = 1 << 16;                                               // 0x0054d448: lui $v0, 1
    v0 = 2 << 16;                                               // 0x0054d44c: lui $v0, 2
label_0x54d450:
    a0 = a0 | v0;                                               // 0x0054d450: or $a0, $a0, $v0
    func_0055aee0();  // 55aee0                                 // 0x0054d454: jal 0x55aee0
    a1 = 0;                                                     // 0x0054d458: move $a1, $zero
label_0x54d45c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054d45c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054d460: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054d464: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054d468: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d46c: lq $s0, 0($sp)
    return;                                                     // 0x0054d470: jr $ra
    sp = sp + 0x170;                                            // 0x0054d474: addiu $sp, $sp, 0x170
}
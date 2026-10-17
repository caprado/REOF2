void func_00559440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00559440: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x00559444: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00559448: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x0055944c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559450: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00559454: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00559458: move $s0, $a0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0055945c: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x5594e8;                          // 0x00559460: bne $a0, $v1, 0x5594e8
    at = 0x31 << 16;                                            // 0x00559464: lui $at, 0x31
    v1 = 0x17;                                                  // 0x00559468: addiu $v1, $zero, 0x17
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0055946c: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x5594e8;                          // 0x00559470: bne $a0, $v1, 0x5594e8
    /* nop */                                                   // 0x00559474: nop 
    v1 = g_0024af78;  // Global at 0x0024af78 (gp-0x6178)       // 0x00559478: lh $v1, -0x6178($gp)
    v1 = (v1 < 8) ? 1 : 0;                                      // 0x0055947c: slti $v1, $v1, 8
    if (v1 != 0) goto label_0x5594e8;                           // 0x00559480: bnez $v1, 0x5594e8
    s1 = 0;                                                     // 0x00559484: move $s1, $zero
    goto label_0x5594e0;                                        // 0x00559488: b 0x5594e0
    v1 = (s1 < 8) ? 1 : 0;                                      // 0x0055948c: slti $v1, $s1, 8
label_0x559490:
    a1 = 1;                                                     // 0x00559490: addiu $a1, $zero, 1
    func_006266c0();  // 6266c0                                 // 0x00559494: jal 0x6266c0
    a2 = 0;                                                     // 0x00559498: move $a2, $zero
    if (v0 == 0) goto label_0x5594e8;                           // 0x0055949c: beqz $v0, 0x5594e8
    v1 = 1;                                                     // 0x005594a0: addiu $v1, $zero, 1
    a1 = 0x56 << 16;                                            // 0x005594a4: lui $a1, 0x56
    *(uint8_t*)(v0) = v1;                                       // 0x005594a8: sb $v1, 0($v0)
    a0 = 0x34 << 16;                                            // 0x005594ac: lui $a0, 0x34
    *(uint8_t*)((v0) + 4) = s1;                                 // 0x005594b0: sb $s1, 4($v0)
    v1 = 0x36 << 16;                                            // 0x005594b4: lui $v1, 0x36
    *(uint8_t*)((v0) + 0x30) = s1;                              // 0x005594b8: sb $s1, 0x30($v0)
    a1 = 0x00559500;  // a1 + -0x6b00                           // 0x005594bc: addiu $a1, $a1, -0x6b00
    *(uint8_t*)((v0) + 0x1fe) = s0;                             // 0x005594c0: sb $s0, 0x1fe($v0)
    a0 = 0x00345030;  // a0 + 0x5030                            // 0x005594c4: addiu $a0, $a0, 0x5030
    *(uint32_t*)((v0) + 0x14) = a1;                             // 0x005594c8: sw $a1, 0x14($v0)
    v1 = 0x003650fc;  // v1 + 0x50fc                            // 0x005594cc: addiu $v1, $v1, 0x50fc
    *(uint32_t*)((v0) + 0x18) = a0;                             // 0x005594d0: sw $a0, 0x18($v0)
    s1 = s1 + 1;                                                // 0x005594d4: addiu $s1, $s1, 1
    *(uint32_t*)((v0) + 0x1f4) = v1;                            // 0x005594d8: sw $v1, 0x1f4($v0)
    v1 = (s1 < 8) ? 1 : 0;                                      // 0x005594dc: slti $v1, $s1, 8
label_0x5594e0:
    if (v1 != 0) goto label_0x559490;                           // 0x005594e0: bnez $v1, 0x559490
    a0 = 0;                                                     // 0x005594e4: move $a0, $zero
label_0x5594e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005594e8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005594ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005594f0: lq $s0, 0($sp)
    return;                                                     // 0x005594f4: jr $ra
    sp = sp + 0x30;                                             // 0x005594f8: addiu $sp, $sp, 0x30
}
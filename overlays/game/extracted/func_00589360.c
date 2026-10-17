void func_00589360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00589360: addiu $sp, $sp, -0x60
    v1 = a0 & 0xff;                                             // 0x00589364: andi $v1, $a0, 0xff
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00589368: sd $ra, 0x50($sp)
    v0 = v1 << 4;                                               // 0x0058936c: sll $v0, $v1, 4
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00589370: sq $s4, 0x40($sp)
    v1 = v0 - v1;                                               // 0x00589374: subu $v1, $v0, $v1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00589378: sq $s3, 0x30($sp)
    v0 = 0x39 << 16;                                            // 0x0058937c: lui $v0, 0x39
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00589380: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00589384: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00589388: sq $s1, 0x10($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058938c: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x00589390: sll $v1, $v1, 2
    *(vec128_t*)(sp) = s0;                                      // 0x00589394: sq $s0, 0($sp)
    s1 = v0 + v1;                                               // 0x00589398: addu $s1, $v0, $v1
    s4 = a0;                                                    // 0x0058939c: move $s4, $a0
    v0 = *(int8_t*)(s1);                                        // 0x005893a0: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x5893b4;                           // 0x005893a4: bnez $v0, 0x5893b4
    a1 = 0;                                                     // 0x005893a8: move $a1, $zero
    goto label_0x5894a4;                                        // 0x005893ac: b 0x5894a4
    v0 = 0;                                                     // 0x005893b0: move $v0, $zero
label_0x5893b4:
    v0 = *(uint16_t*)((s1) + 0x28);                             // 0x005893b4: lhu $v0, 0x28($s1)
    if (v0 == 0) goto label_0x5894a4;                           // 0x005893b8: beqz $v0, 0x5894a4
    v0 = a1;                                                    // 0x005893bc: move $v0, $a1
    func_00588c60();  // 588c60                                 // 0x005893c0: jal 0x588c60
    a0 = s1;                                                    // 0x005893c4: move $a0, $s1
    v1 = *(int32_t*)(v0);                                       // 0x005893c8: lw $v1, 0($v0)
    v0 = v1 & 1;                                                // 0x005893cc: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5894a0;                           // 0x005893d0: beqz $v0, 0x5894a0
    /* nop */                                                   // 0x005893d4: nop 
    v0 = 8 << 16;                                               // 0x005893d8: lui $v0, 8
    v0 = v1 & v0;                                               // 0x005893dc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5894a0;                           // 0x005893e0: beqz $v0, 0x5894a0
    a0 = s1;                                                    // 0x005893e4: move $a0, $s1
    func_00588c60();  // 588c60                                 // 0x005893e8: jal 0x588c60
    /* nop */                                                   // 0x005893ec: nop 
    s2 = *(int16_t*)((v0) + 0xa);                               // 0x005893f0: lh $s2, 0xa($v0)
    v0 = *(int16_t*)((s1) + 0x24);                              // 0x005893f4: lh $v0, 0x24($s1)
    if (v0 > 0) goto label_0x5894a0;                            // 0x005893f8: bgtz $v0, 0x5894a0
    s0 = (int64_t)s2 << 0x30;                                   // 0x005893fc: dsll32 $s0, $s2, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00589400: dsra32 $s0, $s0, 0x10
    if (s0 < 0) goto label_0x5894a0;                            // 0x00589404: bltz $s0, 0x5894a0
    /* nop */                                                   // 0x00589408: nop 
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x0058940c: lw $v0, 0x1c($s1)
    if (v0 == 0) goto label_0x58945c;                           // 0x00589410: beqz $v0, 0x58945c
    a1 = s2;                                                    // 0x00589414: move $a1, $s2
    v1 = *(int8_t*)((v0) + 1);                                  // 0x00589418: lb $v1, 1($v0)
    v0 = 1;                                                     // 0x0058941c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x589458;                          // 0x00589420: bne $v1, $v0, 0x589458
    a0 = s1;                                                    // 0x00589424: move $a0, $s1
    func_00588c60();  // 588c60                                 // 0x00589428: jal 0x588c60
    /* nop */                                                   // 0x0058942c: nop 
    v1 = *(int32_t*)(v0);                                       // 0x00589430: lw $v1, 0($v0)
    v0 = 0x200 << 16;                                           // 0x00589434: lui $v0, 0x200
    v0 = v1 & v0;                                               // 0x00589438: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x589458;                           // 0x0058943c: beqz $v0, 0x589458
    /* nop */                                                   // 0x00589440: nop 
    func_005b1700();  // 5b1700                                 // 0x00589444: jal 0x5b1700
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x00589448: lw $a0, 0x1c($s1)
    a0 = s3;                                                    // 0x0058944c: move $a0, $s3
    func_001b84b0();  // 1b84b0                                 // 0x00589450: jal 0x1b84b0
    a1 = 5;                                                     // 0x00589454: addiu $a1, $zero, 5
label_0x589458:
    a1 = s2;                                                    // 0x00589458: move $a1, $s2
label_0x58945c:
    func_00589570();  // 589570                                 // 0x0058945c: jal 0x589570
    a0 = s1;                                                    // 0x00589460: move $a0, $s1
    v0 = 0x1c2;                                                 // 0x00589464: addiu $v0, $zero, 0x1c2
    if (s0 != v0) goto label_0x589488;                          // 0x00589468: bne $s0, $v0, 0x589488
    a0 = s4;                                                    // 0x0058946c: move $a0, $s4
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x00589470: lw $v0, 0x1c($s1)
    if (v0 == 0) goto label_0x589484;                           // 0x00589474: beqz $v0, 0x589484
    a0 = s4;                                                    // 0x00589478: move $a0, $s4
    func_00585e20();  // 585e20                                 // 0x0058947c: jal 0x585e20
    /* nop */                                                   // 0x00589480: nop 
label_0x589484:
    a0 = s4;                                                    // 0x00589484: move $a0, $s4
label_0x589488:
    func_00589750();  // 589750                                 // 0x00589488: jal 0x589750
    /* nop */                                                   // 0x0058948c: nop 
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x00589490: sh $v0, 0x24($s1)
    func_001dabc0();  // 1dabc0                                 // 0x00589494: jal 0x1dabc0
    a0 = s3;                                                    // 0x00589498: move $a0, $s3
    a1 = 1;                                                     // 0x0058949c: addiu $a1, $zero, 1
label_0x5894a0:
    v0 = a1;                                                    // 0x005894a0: move $v0, $a1
label_0x5894a4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005894a4: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005894a8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005894ac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005894b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005894b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005894b8: lq $s0, 0($sp)
    return;                                                     // 0x005894bc: jr $ra
    sp = sp + 0x60;                                             // 0x005894c0: addiu $sp, $sp, 0x60
}
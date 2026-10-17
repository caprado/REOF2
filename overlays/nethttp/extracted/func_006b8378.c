void func_006b8378() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b8378: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b837c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b8380: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006b8384: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b8388: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006b838c: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b8390: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x006b8394: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b8398: sd $s0, 0($sp)
    v1 = s2 << 3;                                               // 0x006b839c: sll $v1, $s2, 3
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006b83a0: lw $v0, 0x10($s1)
    a0 = v0 + v1;                                               // 0x006b83a4: addu $a0, $v0, $v1
    v0 = (unsigned)v0 >> 3;                                     // 0x006b83a8: srl $v0, $v0, 3
    v1 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x006b83ac: sltu $v1, $a0, $v1
    a1 = v0 & 0x3f;                                             // 0x006b83b0: andi $a1, $v0, 0x3f
    if (v1 == 0) goto label_0x6b83c8;                           // 0x006b83b4: beqz $v1, 0x6b83c8
    *(uint32_t*)((s1) + 0x10) = a0;                             // 0x006b83b8: sw $a0, 0x10($s1)
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x006b83bc: lw $v0, 0x14($s1)
    v0 = v0 + 1;                                                // 0x006b83c0: addiu $v0, $v0, 1
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x006b83c4: sw $v0, 0x14($s1)
label_0x6b83c8:
    v1 = *(int32_t*)((s1) + 0x14);                              // 0x006b83c8: lw $v1, 0x14($s1)
    v0 = 0x40;                                                  // 0x006b83cc: addiu $v0, $zero, 0x40
    a0 = (unsigned)s2 >> 0x1d;                                  // 0x006b83d0: srl $a0, $s2, 0x1d
    s0 = v0 - a1;                                               // 0x006b83d4: subu $s0, $v0, $a1
    v1 = v1 + a0;                                               // 0x006b83d8: addu $v1, $v1, $a0
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006b83dc: sltu $v0, $s2, $s0
    if (v0 != 0) goto label_0x6b8434;                           // 0x006b83e0: bnez $v0, 0x6b8434
    *(uint32_t*)((s1) + 0x14) = v1;                             // 0x006b83e4: sw $v1, 0x14($s1)
    a0 = a1 + 0x18;                                             // 0x006b83e8: addiu $a0, $a1, 0x18
    a2 = s0;                                                    // 0x006b83ec: move $a2, $s0
    a1 = s3;                                                    // 0x006b83f0: move $a1, $s3
    func_006b95c8();  // 6b95c8                                 // 0x006b83f4: jal 0x6b95c8
    a0 = s1 + a0;                                               // 0x006b83f8: addu $a0, $s1, $a0
    a0 = s1;                                                    // 0x006b83fc: move $a0, $s1
    func_006b8508();  // 6b8508                                 // 0x006b8400: jal 0x6b8508
    a1 = s1 + 0x18;                                             // 0x006b8404: addiu $a1, $s1, 0x18
    goto label_0x6b8420;                                        // 0x006b8408: b 0x6b8420
    v0 = s0 + 0x3f;                                             // 0x006b840c: addiu $v0, $s0, 0x3f
label_0x6b8410:
    func_006b8508();  // 6b8508                                 // 0x006b8410: jal 0x6b8508
    a0 = s1;                                                    // 0x006b8414: move $a0, $s1
    s0 = s0 + 0x40;                                             // 0x006b8418: addiu $s0, $s0, 0x40
    v0 = s0 + 0x3f;                                             // 0x006b841c: addiu $v0, $s0, 0x3f
label_0x6b8420:
    v0 = ((unsigned)v0 < (unsigned)s2) ? 1 : 0;                 // 0x006b8420: sltu $v0, $v0, $s2
    if (v0 != 0) goto label_0x6b8410;                           // 0x006b8424: bnez $v0, 0x6b8410
    a1 = s3 + s0;                                               // 0x006b8428: addu $a1, $s3, $s0
    goto label_0x6b8438;                                        // 0x006b842c: b 0x6b8438
    a1 = 0;                                                     // 0x006b8430: move $a1, $zero
label_0x6b8434:
    s0 = 0;                                                     // 0x006b8434: move $s0, $zero
label_0x6b8438:
    a0 = a1 + 0x18;                                             // 0x006b8438: addiu $a0, $a1, 0x18
    a2 = s2 - s0;                                               // 0x006b843c: subu $a2, $s2, $s0
    a1 = s3 + s0;                                               // 0x006b8440: addu $a1, $s3, $s0
    a0 = s1 + a0;                                               // 0x006b8444: addu $a0, $s1, $a0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b8448: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b844c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b8450: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b8454: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b8458: ld $s0, 0($sp)
    return func_006b95c8();  // Tail call                       // 0x006b845c: j 0x6b95c8
    sp = sp + 0x50;                                             // 0x006b8460: addiu $sp, $sp, 0x50
}
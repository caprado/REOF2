void func_006de2b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006de2b8: addiu $sp, $sp, -0xf0
    v0 = 2;                                                     // 0x006de2bc: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006de2c0: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006de2c4: sd $s7, 0xc0($sp)
    fp = a3;                                                    // 0x006de2c8: move $fp, $a3
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006de2cc: sd $s6, 0xb0($sp)
    s7 = t3;                                                    // 0x006de2d0: move $s7, $t3
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006de2d4: sd $s5, 0xa0($sp)
    s6 = a2;                                                    // 0x006de2d8: move $s6, $a2
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006de2dc: sd $s4, 0x90($sp)
    s5 = 1;                                                     // 0x006de2e0: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006de2e4: sd $s3, 0x80($sp)
    s4 = t1;                                                    // 0x006de2e8: move $s4, $t1
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006de2ec: sd $s2, 0x70($sp)
    s3 = t0;                                                    // 0x006de2f0: move $s3, $t0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006de2f4: sd $s0, 0x50($sp)
    s2 = t2;                                                    // 0x006de2f8: move $s2, $t2
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006de2fc: sd $ra, 0xe0($sp)
    s0 = a0;                                                    // 0x006de300: move $s0, $a0
    if (a1 != v0) goto label_0x6de3d8;                          // 0x006de304: bne $a1, $v0, 0x6de3d8
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006de308: sd $s1, 0x60($sp)
    func_006c4550();  // 6c4550                                 // 0x006de30c: jal 0x6c4550
    a0 = sp;                                                    // 0x006de310: move $a0, $sp
    s1 = sp + 0x20;                                             // 0x006de314: addiu $s1, $sp, 0x20
    func_006c4550();  // 6c4550                                 // 0x006de318: jal 0x6c4550
    a0 = s1;                                                    // 0x006de31c: move $a0, $s1
    s0 = *(int32_t*)((s0) + 8);                                 // 0x006de320: lw $s0, 8($s0)
    func_006c4338();  // 6c4338                                 // 0x006de324: jal 0x6c4338
    a0 = s0 + 4;                                                // 0x006de328: addiu $a0, $s0, 4
    a0 = v0 + 7;                                                // 0x006de32c: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006de330: addiu $v1, $zero, -1
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006de334: slt $v1, $v1, $a0
    v0 = v0 + 0xe;                                              // 0x006de338: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006de33c: movn $v0, $a0, $v1
    v1 = v0 >> 3;                                               // 0x006de340: sra $v1, $v0, 3
    v0 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x006de344: sltu $v0, $s3, $v1
    if (v0 != 0) goto label_0x6de3c4;                           // 0x006de348: bnez $v0, 0x6de3c4
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006de34c: sw $v1, 0x40($sp)
    v0 = ((unsigned)v1 < (unsigned)s2) ? 1 : 0;                 // 0x006de350: sltu $v0, $v1, $s2
    if (v0 == 0) goto label_0x6de364;                           // 0x006de354: beqz $v0, 0x6de364
    a0 = s4;                                                    // 0x006de358: move $a0, $s4
    goto label_0x6de3c4;                                        // 0x006de35c: b 0x6de3c4
    s5 = 3;                                                     // 0x006de360: addiu $s5, $zero, 3
label_0x6de364:
    a1 = s2;                                                    // 0x006de364: move $a1, $s2
    func_006c4960();  // 6c4960                                 // 0x006de368: jal 0x6c4960
    a2 = sp;                                                    // 0x006de36c: move $a2, $sp
    a0 = s1;                                                    // 0x006de370: move $a0, $s1
    a1 = sp;                                                    // 0x006de374: move $a1, $sp
    func_006de040();  // 6de040                                 // 0x006de378: jal 0x6de040
    a2 = s0;                                                    // 0x006de37c: move $a2, $s0
    if (v0 != 0) goto label_0x6de3c4;                           // 0x006de380: bnez $v0, 0x6de3c4
    a0 = s1;                                                    // 0x006de384: move $a0, $s1
    func_006c4aa0();  // 6c4aa0                                 // 0x006de388: jal 0x6c4aa0
    a1 = s6;                                                    // 0x006de38c: move $a1, $s6
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x006de390: lw $v1, 0x58($s0)
    a3 = v0;                                                    // 0x006de394: move $a3, $v0
    a0 = s6;                                                    // 0x006de398: move $a0, $s6
    t0 = *(int32_t*)((sp) + 0x40);                              // 0x006de39c: lw $t0, 0x40($sp)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006de3a0: lw $v0, 0xc($v1)
    t1 = s7;                                                    // 0x006de3a4: move $t1, $s7
    a1 = sp + 0x40;                                             // 0x006de3a8: addiu $a1, $sp, 0x40
    /* call function at address in v0 */                        // 0x006de3ac: jalr $v0
    a2 = a0;                                                    // 0x006de3b0: move $a2, $a0
    if (v0 != 0) goto label_0x6de3c4;                           // 0x006de3b4: bnez $v0, 0x6de3c4
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006de3b8: lw $v0, 0x40($sp)
    s5 = 0;                                                     // 0x006de3bc: move $s5, $zero
    *(uint32_t*)(fp) = v0;                                      // 0x006de3c0: sw $v0, 0($fp)
label_0x6de3c4:
    func_006c4408();  // 6c4408                                 // 0x006de3c4: jal 0x6c4408
    a0 = s1;                                                    // 0x006de3c8: move $a0, $s1
    func_006c4408();  // 6c4408                                 // 0x006de3cc: jal 0x6c4408
    a0 = sp;                                                    // 0x006de3d0: move $a0, $sp
    v0 = s5;                                                    // 0x006de3d4: move $v0, $s5
label_0x6de3d8:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006de3d8: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006de3dc: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006de3e0: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006de3e4: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006de3e8: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006de3ec: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006de3f0: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006de3f4: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006de3f8: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006de3fc: ld $s0, 0x50($sp)
    return;                                                     // 0x006de400: jr $ra
    sp = sp + 0xf0;                                             // 0x006de404: addiu $sp, $sp, 0xf0
}
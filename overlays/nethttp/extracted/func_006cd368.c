void func_006cd368() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006cd368: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006cd36c: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006cd370: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006cd374: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006cd378: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006cd37c: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cd380: sd $s1, 0x20($sp)
    s2 = t0;                                                    // 0x006cd384: move $s2, $t0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cd388: sd $s0, 0x10($sp)
    s1 = a2;                                                    // 0x006cd38c: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006cd390: sd $ra, 0x60($sp)
    a0 = *(int32_t*)((s3) + 0x1c);                              // 0x006cd394: lw $a0, 0x1c($s3)
    if (a0 != 0) goto label_0x6cd3a8;                           // 0x006cd398: bnez $a0, 0x6cd3a8
    s0 = a3;                                                    // 0x006cd39c: move $s0, $a3
    goto label_0x6cd480;                                        // 0x006cd3a0: b 0x6cd480
    t0 = 0x2722;                                                // 0x006cd3a4: addiu $t0, $zero, 0x2722
label_0x6cd3a8:
    a1 = 0x103;                                                 // 0x006cd3a8: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x006cd3ac: move $a2, $zero
    func_006dc598();  // 6dc598                                 // 0x006cd3b0: jal 0x6dc598
    a3 = sp;                                                    // 0x006cd3b4: move $a3, $sp
    t0 = v0;                                                    // 0x006cd3b8: move $t0, $v0
    if (t0 != 0) goto label_0x6cd484;                           // 0x006cd3bc: bnez $t0, 0x6cd484
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006cd3c0: ld $ra, 0x60($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006cd3c4: lw $v0, 0($sp)
    if (v0 != s1) goto label_0x6cd484;                          // 0x006cd3c8: bne $v0, $s1, 0x6cd484
    t0 = 0x2711;                                                // 0x006cd3cc: addiu $t0, $zero, 0x2711
    a0 = *(int32_t*)((s3) + 0x1c);                              // 0x006cd3d0: lw $a0, 0x1c($s3)
    t0 = s4;                                                    // 0x006cd3d4: move $t0, $s4
    a1 = s0;                                                    // 0x006cd3d8: move $a1, $s0
    a2 = s2;                                                    // 0x006cd3dc: move $a2, $s2
    a3 = s1;                                                    // 0x006cd3e0: move $a3, $s1
    t1 = s1;                                                    // 0x006cd3e4: move $t1, $s1
    func_006dc4e0();  // 6dc4e0                                 // 0x006cd3e8: jal 0x6dc4e0
    t2 = 0;                                                     // 0x006cd3ec: move $t2, $zero
    t0 = v0;                                                    // 0x006cd3f0: move $t0, $v0
    if (t0 == 0) { v1 = *(int32_t*)(s2); goto label_0x6cd404; } // 0x006cd3f4: beqzl $t0, 0x6cd404
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd3f8: lw $v1, 0($s2)
    goto label_0x6cd480;                                        // 0x006cd3fc: b 0x6cd480
    t0 = 0x2711;                                                // 0x006cd400: addiu $t0, $zero, 0x2711
label_0x6cd404:
    a0 = *(int32_t*)(sp);                                       // 0x006cd404: lw $a0, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006cd408: sltu $v0, $v1, $a0
    if (v0 == 0) goto label_0x6cd474;                           // 0x006cd40c: beqz $v0, 0x6cd474
    a3 = s1 - v1;                                               // 0x006cd410: subu $a3, $s1, $v1
    a1 = s1 + -1;                                               // 0x006cd414: addiu $a1, $s1, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006cd418: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x6cd448;                           // 0x006cd41c: bnez $v0, 0x6cd448
    a2 = v1 + -1;                                               // 0x006cd420: addiu $a2, $v1, -1
    /* nop */                                                   // 0x006cd424: nop 
label_0x6cd428:
    v0 = s0 + a2;                                               // 0x006cd428: addu $v0, $s0, $a2
    a0 = s0 + a1;                                               // 0x006cd42c: addu $a0, $s0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006cd430: lbu $v1, 0($v0)
    a1 = a1 + -1;                                               // 0x006cd434: addiu $a1, $a1, -1
    a2 = a2 + -1;                                               // 0x006cd438: addiu $a2, $a2, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006cd43c: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6cd428;                           // 0x006cd440: beqz $v0, 0x6cd428
    *(uint8_t*)(a0) = v1;                                       // 0x006cd444: sb $v1, 0($a0)
label_0x6cd448:
    if (a1 < 0) { *(uint32_t*)(s2) = s1; goto label_0x6cd480; } // 0x006cd448: bltzl $a1, 0x6cd480
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd44c: sw $s1, 0($s2)
label_0x6cd450:
    v0 = s0 + a1;                                               // 0x006cd450: addu $v0, $s0, $a1
    *(uint8_t*)(v0) = 0;                                        // 0x006cd454: sb $zero, 0($v0)
    a1 = a1 + -1;                                               // 0x006cd458: addiu $a1, $a1, -1
    /* nop */                                                   // 0x006cd45c: nop 
    /* nop */                                                   // 0x006cd460: nop 
    if (a1 >= 0) goto label_0x6cd450;                           // 0x006cd464: bgez $a1, 0x6cd450
    /* nop */                                                   // 0x006cd468: nop 
    goto label_0x6cd480;                                        // 0x006cd46c: b 0x6cd480
    *(uint32_t*)(s2) = s1;                                      // 0x006cd470: sw $s1, 0($s2)
label_0x6cd474:
    v0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x006cd474: sltu $v0, $a0, $v1
    t0 = 0x2711;                                                // 0x006cd478: addiu $t0, $zero, 0x2711
    if (v0 == 0) t0 = 0;                                        // 0x006cd47c: movz $t0, $zero, $v0
label_0x6cd480:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006cd480: ld $ra, 0x60($sp)
label_0x6cd484:
    v0 = t0;                                                    // 0x006cd484: move $v0, $t0
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006cd488: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006cd48c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006cd490: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cd494: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cd498: ld $s0, 0x10($sp)
    return;                                                     // 0x006cd49c: jr $ra
    sp = sp + 0x70;                                             // 0x006cd4a0: addiu $sp, $sp, 0x70
}
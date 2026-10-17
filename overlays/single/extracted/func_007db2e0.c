void func_007db2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007db2e0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x007db2e4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007db2e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007db2ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007db2f0: lbu $a1, 0x1024($a0)
    if (a1 == v1) goto label_0x7db350;                          // 0x007db2f4: beq $a1, $v1, 0x7db350
    s0 = a0;                                                    // 0x007db2f8: move $s0, $a0
    if (a1 == 0) goto label_0x7db30c;                           // 0x007db2fc: beqz $a1, 0x7db30c
    /* nop */                                                   // 0x007db300: nop 
    goto label_0x7db3a4;                                        // 0x007db304: b 0x7db3a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007db308: ld $ra, 0x10($sp)
label_0x7db30c:
    a2 = *(uint8_t*)((s0) + 0x10ae);                            // 0x007db30c: lbu $a2, 0x10ae($s0)
    func_0063d070();  // 63d070                                 // 0x007db310: jal 0x63d070
    a1 = *(uint8_t*)((s0) + 0x10ad);                            // 0x007db314: lbu $a1, 0x10ad($s0)
    if (v0 == 0) goto label_0x7db330;                           // 0x007db318: beqz $v0, 0x7db330
    a0 = s0;                                                    // 0x007db31c: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007db320: jal 0x7da650
    a1 = 0;                                                     // 0x007db324: move $a1, $zero
    goto label_0x7db3a0;                                        // 0x007db328: b 0x7db3a0
    /* nop */                                                   // 0x007db32c: nop 
label_0x7db330:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x007db330: lbu $a0, 0x54b($s0)
    v1 = 0x1c;                                                  // 0x007db334: addiu $v1, $zero, 0x1c
    if (a0 != v1) goto label_0x7db3a0;                          // 0x007db338: bne $a0, $v1, 0x7db3a0
    /* nop */                                                   // 0x007db33c: nop 
    v1 = *(uint8_t*)((s0) + 0x1024);                            // 0x007db340: lbu $v1, 0x1024($s0)
    v1 = v1 + 1;                                                // 0x007db344: addiu $v1, $v1, 1
    goto label_0x7db3a0;                                        // 0x007db348: b 0x7db3a0
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007db34c: sb $v1, 0x1024($s0)
label_0x7db350:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007db350: lbu $v1, 0x54b($s0)
    v0 = 0x1c;                                                  // 0x007db354: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x7db368;                          // 0x007db358: beq $v1, $v0, 0x7db368
    a1 = 0;                                                     // 0x007db35c: move $a1, $zero
    func_007da650();  // 7da650                                 // 0x007db360: jal 0x7da650
    /* nop */                                                   // 0x007db364: nop 
label_0x7db368:
    func_007e6860();  // 7e6860                                 // 0x007db368: jal 0x7e6860
    a0 = s0;                                                    // 0x007db36c: move $a0, $s0
    if (v0 == 0) goto label_0x7db3a0;                           // 0x007db370: beqz $v0, 0x7db3a0
    /* nop */                                                   // 0x007db374: nop 
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x007db378: lw $v1, 0xf88($s0)
    v0 = -0x11;                                                 // 0x007db37c: addiu $v0, $zero, -0x11
    a0 = s0;                                                    // 0x007db380: move $a0, $s0
    a1 = 0;                                                     // 0x007db384: move $a1, $zero
    v1 = v1 | 0x10;                                             // 0x007db388: ori $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0xf88) = v1;                            // 0x007db38c: sw $v1, 0xf88($s0)
    v1 = *(int32_t*)((s0) + 0xf94);                             // 0x007db390: lw $v1, 0xf94($s0)
    v0 = v1 & v0;                                               // 0x007db394: and $v0, $v1, $v0
    func_007da650();  // 7da650                                 // 0x007db398: jal 0x7da650
    *(uint32_t*)((s0) + 0xf94) = v0;                            // 0x007db39c: sw $v0, 0xf94($s0)
label_0x7db3a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007db3a0: ld $ra, 0x10($sp)
label_0x7db3a4:
    s0 = *(vec128_t*)(sp);                                      // 0x007db3a4: lq $s0, 0($sp)
    return;                                                     // 0x007db3a8: jr $ra
    sp = sp + 0x20;                                             // 0x007db3ac: addiu $sp, $sp, 0x20
}
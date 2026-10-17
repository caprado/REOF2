void func_006dabd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006dabd8: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006dabdc: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006dabe0: sd $s7, 0x90($sp)
    fp = t0;                                                    // 0x006dabe4: move $fp, $t0
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006dabe8: sd $s6, 0x80($sp)
    s7 = a2;                                                    // 0x006dabec: move $s7, $a2
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006dabf0: sd $s5, 0x70($sp)
    s6 = 0;                                                     // 0x006dabf4: move $s6, $zero
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006dabf8: sd $s4, 0x60($sp)
    s5 = a0;                                                    // 0x006dabfc: move $s5, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006dac00: sd $s0, 0x20($sp)
    s4 = a3;                                                    // 0x006dac04: move $s4, $a3
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006dac08: sd $ra, 0xb0($sp)
    s0 = a1;                                                    // 0x006dac0c: move $s0, $a1
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006dac10: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006dac14: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006dac18: sd $s1, 0x30($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006dac1c: sw $zero, 0($sp)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006dac20: sw $zero, 4($sp)
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006dac24: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006dac28: sw $zero, 8($sp)
    s3 = sp + 4;                                                // 0x006dac2c: addiu $s3, $sp, 4
    s1 = sp + 8;                                                // 0x006dac30: addiu $s1, $sp, 8
    goto label_0x6dac58;                                        // 0x006dac34: b 0x6dac58
    s2 = sp + 0x10;                                             // 0x006dac38: addiu $s2, $sp, 0x10
    /* nop */                                                   // 0x006dac3c: nop 
label_0x6dac40:
    func_006defa8();  // 6defa8                                 // 0x006dac40: jal 0x6defa8
    a0 = *(int32_t*)(sp);                                       // 0x006dac44: lw $a0, 0($sp)
    func_006defa8();  // 6defa8                                 // 0x006dac48: jal 0x6defa8
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006dac4c: lw $a0, 4($sp)
    func_006defa8();  // 6defa8                                 // 0x006dac50: jal 0x6defa8
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006dac54: lw $a0, 8($sp)
label_0x6dac58:
    a0 = s7;                                                    // 0x006dac58: move $a0, $s7
    a1 = sp;                                                    // 0x006dac5c: move $a1, $sp
    a2 = s3;                                                    // 0x006dac60: move $a2, $s3
    a3 = s1;                                                    // 0x006dac64: move $a3, $s1
    func_006db390();  // 6db390                                 // 0x006dac68: jal 0x6db390
    t0 = s2;                                                    // 0x006dac6c: move $t0, $s2
    if (v0 == 0) goto label_0x6dadec;                           // 0x006dac70: beqz $v0, 0x6dadec
    a0 = *(int32_t*)(sp);                                       // 0x006dac74: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006dac78: jal 0x10ab20
    a1 = s0;                                                    // 0x006dac7c: move $a1, $s0
    if (v0 == 0) goto label_0x6dad34;                           // 0x006dac80: beqz $v0, 0x6dad34
    a1 = 0x71 << 16;                                            // 0x006dac84: lui $a1, 0x71
    a0 = *(int32_t*)(sp);                                       // 0x006dac88: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006dac8c: jal 0x10ab20
    a1 = 0x0070c2f8;  // a1 + -0x3d08                           // 0x006dac90: addiu $a1, $a1, -0x3d08
    if (v0 != 0) { a1 = 0x71 << 16; goto label_0x6dacb4; }      // 0x006dac94: bnezl $v0, 0x6dacb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006dac98: lui $a1, 0x71
    a1 = 0x71 << 16;                                            // 0x006dac9c: lui $a1, 0x71
    a0 = s0;                                                    // 0x006daca0: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006daca4: jal 0x10ab20
    a1 = 0x0070c308;  // a1 + -0x3cf8                           // 0x006daca8: addiu $a1, $a1, -0x3cf8
    if (v0 == 0) goto label_0x6dad34;                           // 0x006dacac: beqz $v0, 0x6dad34
    a1 = 0x71 << 16;                                            // 0x006dacb0: lui $a1, 0x71
label_0x6dacb4:
    a0 = *(int32_t*)(sp);                                       // 0x006dacb4: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006dacb8: jal 0x10ab20
    a1 = 0x0070c318;  // a1 + -0x3ce8                           // 0x006dacbc: addiu $a1, $a1, -0x3ce8
    if (v0 != 0) { a1 = 0x71 << 16; goto label_0x6dace0; }      // 0x006dacc0: bnezl $v0, 0x6dace0
    /* (delay slot executed only when the branch above is taken) */  // 0x006dacc4: lui $a1, 0x71
    a1 = 0x71 << 16;                                            // 0x006dacc8: lui $a1, 0x71
    a0 = s0;                                                    // 0x006daccc: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006dacd0: jal 0x10ab20
    a1 = 0x0070c308;  // a1 + -0x3cf8                           // 0x006dacd4: addiu $a1, $a1, -0x3cf8
    if (v0 == 0) goto label_0x6dad34;                           // 0x006dacd8: beqz $v0, 0x6dad34
    a1 = 0x71 << 16;                                            // 0x006dacdc: lui $a1, 0x71
label_0x6dace0:
    a0 = *(int32_t*)(sp);                                       // 0x006dace0: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006dace4: jal 0x10ab20
    a1 = 0x0070c328;  // a1 + -0x3cd8                           // 0x006dace8: addiu $a1, $a1, -0x3cd8
    if (v0 != 0) { a1 = 0x71 << 16; goto label_0x6dad0c; }      // 0x006dacec: bnezl $v0, 0x6dad0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006dacf0: lui $a1, 0x71
    a1 = 0x71 << 16;                                            // 0x006dacf4: lui $a1, 0x71
    a0 = s0;                                                    // 0x006dacf8: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006dacfc: jal 0x10ab20
    a1 = 0x0070c340;  // a1 + -0x3cc0                           // 0x006dad00: addiu $a1, $a1, -0x3cc0
    if (v0 == 0) goto label_0x6dad34;                           // 0x006dad04: beqz $v0, 0x6dad34
    a1 = 0x71 << 16;                                            // 0x006dad08: lui $a1, 0x71
label_0x6dad0c:
    a0 = *(int32_t*)(sp);                                       // 0x006dad0c: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006dad10: jal 0x10ab20
    a1 = 0x0070c350;  // a1 + -0x3cb0                           // 0x006dad14: addiu $a1, $a1, -0x3cb0
    if (v0 != 0) goto label_0x6dac40;                           // 0x006dad18: bnez $v0, 0x6dac40
    a1 = 0x71 << 16;                                            // 0x006dad1c: lui $a1, 0x71
    a0 = s0;                                                    // 0x006dad20: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006dad24: jal 0x10ab20
    a1 = 0x0070c368;  // a1 + -0x3c98                           // 0x006dad28: addiu $a1, $a1, -0x3c98
    if (v0 != 0) goto label_0x6dac40;                           // 0x006dad2c: bnez $v0, 0x6dac40
    /* nop */                                                   // 0x006dad30: nop 
label_0x6dad34:
    func_006d3bf0();  // 6d3bf0                                 // 0x006dad34: jal 0x6d3bf0
    /* nop */                                                   // 0x006dad38: nop 
    s1 = v0;                                                    // 0x006dad3c: move $s1, $v0
    if (s1 == 0) goto label_0x6dae20;                           // 0x006dad40: beqz $s1, 0x6dae20
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006dad44: lw $a0, 4($sp)
    func_006db040();  // 6db040                                 // 0x006dad48: jal 0x6db040
    a1 = s1;                                                    // 0x006dad4c: move $a1, $s1
    if (v0 == 0) goto label_0x6dae20;                           // 0x006dad50: beqz $v0, 0x6dae20
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006dad54: lw $a1, 8($sp)
    a2 = s2;                                                    // 0x006dad58: move $a2, $s2
    a3 = fp;                                                    // 0x006dad5c: move $a3, $fp
    func_006dae80();  // 6dae80                                 // 0x006dad60: jal 0x6dae80
    a0 = s1;                                                    // 0x006dad64: move $a0, $s1
    if (v0 == 0) goto label_0x6dae20;                           // 0x006dad68: beqz $v0, 0x6dae20
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006dad6c: lw $v0, 8($sp)
    a1 = 0x71 << 16;                                            // 0x006dad70: lui $a1, 0x71
    a0 = s0;                                                    // 0x006dad74: move $a0, $s0
    a1 = 0x0070c308;  // a1 + -0x3cf8                           // 0x006dad78: addiu $a1, $a1, -0x3cf8
    func_0010ab20();  // 10ab20                                 // 0x006dad7c: jal 0x10ab20
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006dad80: sw $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6dadf4;                           // 0x006dad84: bnez $v0, 0x6dadf4
    a2 = *(int64_t*)((sp) + 0x10);                              // 0x006dad88: ld $a2, 0x10($sp)
    a1 = 0x71 << 16;                                            // 0x006dad8c: lui $a1, 0x71
    a0 = *(int32_t*)(sp);                                       // 0x006dad90: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006dad94: jal 0x10ab20
    a1 = 0x0070c2f8;  // a1 + -0x3d08                           // 0x006dad98: addiu $a1, $a1, -0x3d08
    if (v0 != 0) goto label_0x6dadc0;                           // 0x006dad9c: bnez $v0, 0x6dadc0
    a1 = 0x71 << 16;                                            // 0x006dada0: lui $a1, 0x71
    a3 = *(int64_t*)((sp) + 0x10);                              // 0x006dada4: ld $a3, 0x10($sp)
    a1 = s4;                                                    // 0x006dada8: move $a1, $s4
    a0 = 6;                                                     // 0x006dadac: addiu $a0, $zero, 6
    /* call function at address in s5 */                        // 0x006dadb0: jalr $s5
    a2 = sp + 0x18;                                             // 0x006dadb4: addiu $a2, $sp, 0x18
    goto label_0x6dae04;                                        // 0x006dadb8: b 0x6dae04
    s6 = v0;                                                    // 0x006dadbc: move $s6, $v0
label_0x6dadc0:
    a0 = *(int32_t*)(sp);                                       // 0x006dadc0: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006dadc4: jal 0x10ab20
    a1 = 0x0070c318;  // a1 + -0x3ce8                           // 0x006dadc8: addiu $a1, $a1, -0x3ce8
    if (v0 != 0) goto label_0x6dae04;                           // 0x006dadcc: bnez $v0, 0x6dae04
    a3 = *(int64_t*)((sp) + 0x10);                              // 0x006dadd0: ld $a3, 0x10($sp)
    a1 = s4;                                                    // 0x006dadd4: move $a1, $s4
    a0 = 0x74;                                                  // 0x006dadd8: addiu $a0, $zero, 0x74
    /* call function at address in s5 */                        // 0x006daddc: jalr $s5
    a2 = sp + 0x18;                                             // 0x006dade0: addiu $a2, $sp, 0x18
    goto label_0x6dae04;                                        // 0x006dade4: b 0x6dae04
    s6 = v0;                                                    // 0x006dade8: move $s6, $v0
label_0x6dadec:
    goto label_0x6dae4c;                                        // 0x006dadec: b 0x6dae4c
    v0 = 0;                                                     // 0x006dadf0: move $v0, $zero
label_0x6dadf4:
    a0 = s4;                                                    // 0x006dadf4: move $a0, $s4
    /* call function at address in s5 */                        // 0x006dadf8: jalr $s5
    a1 = sp + 0x18;                                             // 0x006dadfc: addiu $a1, $sp, 0x18
    s6 = v0;                                                    // 0x006dae00: move $s6, $v0
label_0x6dae04:
    if (s6 != 0) goto label_0x6dae20;                           // 0x006dae04: bnez $s6, 0x6dae20
    a0 = 9;                                                     // 0x006dae08: addiu $a0, $zero, 9
    a1 = 0x67;                                                  // 0x006dae0c: addiu $a1, $zero, 0x67
    a2 = 0x80d;                                                 // 0x006dae10: addiu $a2, $zero, 0x80d
    a3 = 0;                                                     // 0x006dae14: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006dae18: jal 0x6d3230
    t0 = 0;                                                     // 0x006dae1c: move $t0, $zero
label_0x6dae20:
    func_006defa8();  // 6defa8                                 // 0x006dae20: jal 0x6defa8
    a0 = *(int32_t*)(sp);                                       // 0x006dae24: lw $a0, 0($sp)
    func_006defa8();  // 6defa8                                 // 0x006dae28: jal 0x6defa8
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006dae2c: lw $a0, 4($sp)
    func_006defa8();  // 6defa8                                 // 0x006dae30: jal 0x6defa8
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006dae34: lw $a0, 8($sp)
    if (s1 == 0) goto label_0x6dae4c;                           // 0x006dae38: beqz $s1, 0x6dae4c
    v0 = s6;                                                    // 0x006dae3c: move $v0, $s6
    func_006d4170();  // 6d4170                                 // 0x006dae40: jal 0x6d4170
    a0 = s1;                                                    // 0x006dae44: move $a0, $s1
    v0 = s6;                                                    // 0x006dae48: move $v0, $s6
label_0x6dae4c:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006dae4c: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006dae50: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006dae54: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006dae58: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006dae5c: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006dae60: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006dae64: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006dae68: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006dae6c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006dae70: ld $s0, 0x20($sp)
    return;                                                     // 0x006dae74: jr $ra
    sp = sp + 0xc0;                                             // 0x006dae78: addiu $sp, $sp, 0xc0
}
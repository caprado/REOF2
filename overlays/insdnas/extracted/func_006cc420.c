void func_006cc420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cc420: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006cc424: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006cc428: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006cc42c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006cc430: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006cc434: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006cc438: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006cc43c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006cc440: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006cc444: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006cc448: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006cc44c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006cc450: move $s3, $t0
    if (v0 == 0) goto label_0x6cc498;                           // 0x006cc454: beqz $v0, 0x6cc498
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cc458: sd $ra, 0x30($sp)
    s2 = 0xa951 << 16;                                          // 0x006cc45c: lui $s2, 0xa951
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x006cc460: ori $s2, $s2, 0x28c3
    a0 = s0 - s5;                                               // 0x006cc464: subu $a0, $s0, $s5
label_0x6cc468:
    a1 = s4;                                                    // 0x006cc468: move $a1, $s4
    func_006d7a78();  // 6d7a78                                 // 0x006cc46c: jal 0x6d7a78
    a2 = s3;                                                    // 0x006cc470: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6cc48c; }          // 0x006cc474: blezl $v0, 0x6cc48c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cc478: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006cc47c: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006cc480: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006cc484: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006cc488: addiu $s0, $s0, 4
label_0x6cc48c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006cc48c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6cc468;                           // 0x006cc490: bnez $v0, 0x6cc468
    a0 = s0 - s5;                                               // 0x006cc494: subu $a0, $s0, $s5
label_0x6cc498:
    s0 = *(int64_t*)(sp);                                       // 0x006cc498: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006cc49c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006cc4a0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006cc4a4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006cc4a8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006cc4ac: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006cc4b0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cc4b4: ld $ra, 0x30($sp)
    return;                                                     // 0x006cc4b8: jr $ra
    sp = sp + 0x40;                                             // 0x006cc4bc: addiu $sp, $sp, 0x40
}
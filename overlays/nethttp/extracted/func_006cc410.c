void func_006cc410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006cc410: addiu $sp, $sp, -0x50
    v0 = 0x71 << 16;                                            // 0x006cc414: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006cc418: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006cc41c: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006cc420: move $s1, $a2
    v0 = *(int32_t*)((v0) + -0xb70);                            // 0x006cc424: lw $v0, -0xb70($v0)
    s0 = a1;                                                    // 0x006cc428: move $s0, $a1
    if (v0 != 0) goto label_0x6cc454;                           // 0x006cc42c: bnez $v0, 0x6cc454
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006cc430: sd $ra, 0x40($sp)
    a0 = 0x1a;                                                  // 0x006cc434: addiu $a0, $zero, 0x1a
    a1 = 0x80;                                                  // 0x006cc438: addiu $a1, $zero, 0x80
    a2 = 0xe;                                                   // 0x006cc43c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc440: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc444: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc448: move $t0, $zero
    goto label_0x6cc480;                                        // 0x006cc44c: b 0x6cc480
    v0 = 0;                                                     // 0x006cc450: move $v0, $zero
label_0x6cc454:
    /* call function at address in v0 */                        // 0x006cc454: jalr $v0
    a1 = sp;                                                    // 0x006cc458: move $a1, $sp
    a0 = v0;                                                    // 0x006cc45c: move $a0, $v0
    v0 = 1;                                                     // 0x006cc460: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x6cc480;                          // 0x006cc464: bne $a0, $v0, 0x6cc480
    v0 = a0;                                                    // 0x006cc468: move $v0, $a0
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006cc46c: lw $v0, 0x10($sp)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006cc470: ld $v1, 8($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cc474: sw $v0, 0($s0)
    *(uint64_t*)(s1) = v1;                                      // 0x006cc478: sd $v1, 0($s1)
    v0 = a0;                                                    // 0x006cc47c: move $v0, $a0
label_0x6cc480:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006cc480: ld $ra, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006cc484: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006cc488: ld $s0, 0x20($sp)
    return;                                                     // 0x006cc48c: jr $ra
    sp = sp + 0x50;                                             // 0x006cc490: addiu $sp, $sp, 0x50
}
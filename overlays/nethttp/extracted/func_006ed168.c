void func_006ed168() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ed168: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ed16c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed170: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ed174: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ed178: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ed17c: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006ed180: move $s0, $a0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ed184: lw $a0, 8($s0)
    if (a0 == s1) goto label_0x6ed1cc;                          // 0x006ed188: beq $a0, $s1, 0x6ed1cc
    s2 = 1;                                                     // 0x006ed18c: addiu $s2, $zero, 1
    v1 = *(int32_t*)(a0);                                       // 0x006ed190: lw $v1, 0($a0)
    v0 = *(int32_t*)(s1);                                       // 0x006ed194: lw $v0, 0($s1)
    if (v1 != v0) { v0 = *(int32_t*)((a0) + 0xc); goto label_0x6ed1ac; }  // 0x006ed198: bnel $v1, $v0, 0x6ed1ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed19c: lw $v0, 0xc($a0)
    a0 = s1;                                                    // 0x006ed1a0: move $a0, $s1
    goto label_0x6ed1cc;                                        // 0x006ed1a4: b 0x6ed1cc
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006ed1a8: sw $s1, 8($s0)
label_0x6ed1ac:
    /* call function at address in v0 */                        // 0x006ed1ac: jalr $v0
    a0 = s0;                                                    // 0x006ed1b0: move $a0, $s0
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006ed1b4: sw $s1, 8($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006ed1b8: lw $v0, 4($s1)
    /* call function at address in v0 */                        // 0x006ed1bc: jalr $v0
    a0 = s0;                                                    // 0x006ed1c0: move $a0, $s0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006ed1c4: lw $a0, 8($s0)
    s2 = v0;                                                    // 0x006ed1c8: move $s2, $v0
label_0x6ed1cc:
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006ed1cc: lw $v0, 8($a0)
    /* call function at address in v0 */                        // 0x006ed1d0: jalr $v0
    a0 = s0;                                                    // 0x006ed1d4: move $a0, $s0
    v0 = s2;                                                    // 0x006ed1d8: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ed1dc: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ed1e0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed1e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed1e8: ld $s0, 0($sp)
    return;                                                     // 0x006ed1ec: jr $ra
    sp = sp + 0x40;                                             // 0x006ed1f0: addiu $sp, $sp, 0x40
}
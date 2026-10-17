void func_006fb9b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fb9b8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fb9bc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb9c0: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fb9c4: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fb9c8: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006fb9cc: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006fb9d0: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fb9d4: sd $s4, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fb9d8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fb9dc: sd $s3, 0x30($sp)
    s3 = *(int32_t*)((s2) + 8);                                 // 0x006fb9e0: lw $s3, 8($s2)
    v0 = *(int32_t*)(s3);                                       // 0x006fb9e4: lw $v0, 0($s3)
    if (v0 <= 0) goto label_0x6fba38;                           // 0x006fb9e8: blez $v0, 0x6fba38
    s1 = 0;                                                     // 0x006fb9ec: move $s1, $zero
    s5 = 0x71 << 16;                                            // 0x006fb9f0: lui $s5, 0x71
    s4 = s2 + 0x14;                                             // 0x006fb9f4: addiu $s4, $s2, 0x14
    s6 = 0x70 << 16;                                            // 0x006fb9f8: lui $s6, 0x70
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006fb9fc: lw $v1, 4($s3)
label_0x6fba00:
    v0 = s1 << 2;                                               // 0x006fba00: sll $v0, $s1, 2
    s1 = s1 + 1;                                                // 0x006fba04: addiu $s1, $s1, 1
    v0 = v0 + v1;                                               // 0x006fba08: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006fba0c: lw $s0, 0($v0)
    func_006fb788();  // 6fb788                                 // 0x006fba10: jal 0x6fb788
    a0 = s0;                                                    // 0x006fba14: move $a0, $s0
    func_006fb730();  // 6fb730                                 // 0x006fba18: jal 0x6fb730
    a0 = s0;                                                    // 0x006fba1c: move $a0, $s0
    v0 = *(int32_t*)(s3);                                       // 0x006fba20: lw $v0, 0($s3)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006fba24: slt $v0, $s1, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6fba00; }  // 0x006fba28: bnezl $v0, 0x6fba00
    /* (delay slot executed only when the branch above is taken) */  // 0x006fba2c: lw $v1, 4($s3)
    goto label_0x6fba44;                                        // 0x006fba30: b 0x6fba44
    /* nop */                                                   // 0x006fba34: nop 
label_0x6fba38:
    s5 = 0x71 << 16;                                            // 0x006fba38: lui $s5, 0x71
    s4 = s2 + 0x14;                                             // 0x006fba3c: addiu $s4, $s2, 0x14
    s6 = 0x70 << 16;                                            // 0x006fba40: lui $s6, 0x70
label_0x6fba44:
    func_006f8558();  // 6f8558                                 // 0x006fba44: jal 0x6f8558
    a0 = s3;                                                    // 0x006fba48: move $a0, $s3
    a0 = *(int32_t*)((s5) + -0x7550);                           // 0x006fba4c: lw $a0, -0x7550($s5)
    a2 = s4;                                                    // 0x006fba50: move $a2, $s4
    func_006d4e70();  // 6d4e70                                 // 0x006fba54: jal 0x6d4e70
    a1 = s2;                                                    // 0x006fba58: move $a1, $s2
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fba5c: lw $a0, 4($s2)
    func_006d6280();  // 6d6280                                 // 0x006fba60: jal 0x6d6280
    a1 = s6 + -0x4688;                                          // 0x006fba64: addiu $a1, $s6, -0x4688
    func_006d5ff8();  // 6d5ff8                                 // 0x006fba68: jal 0x6d5ff8
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fba6c: lw $a0, 4($s2)
    a0 = s2;                                                    // 0x006fba70: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fba74: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006fba78: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fba7c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fba80: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fba84: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fba88: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fba8c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fba90: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006fba94: j 0x6defa8
    sp = sp + 0x80;                                             // 0x006fba98: addiu $sp, $sp, 0x80
}
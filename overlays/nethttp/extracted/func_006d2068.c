void func_006d2068() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d2068: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d206c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d2070: sd $s4, 0x40($sp)
    s5 = t1;                                                    // 0x006d2074: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d2078: sd $s3, 0x30($sp)
    s4 = t0;                                                    // 0x006d207c: move $s4, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d2080: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d2084: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2088: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d208c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d2090: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d2094: move $s1, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d2098: sd $ra, 0x60($sp)
    func_006cd050();  // 6cd050                                 // 0x006d209c: jal 0x6cd050
    s0 = a0;                                                    // 0x006d20a0: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x34);                              // 0x006d20a4: lw $v0, 0x34($v0)
    if (v0 != 0) goto label_0x6d20d0;                           // 0x006d20a8: bnez $v0, 0x6d20d0
    a0 = s0;                                                    // 0x006d20ac: move $a0, $s0
    a0 = 0xa;                                                   // 0x006d20b0: addiu $a0, $zero, 0xa
    a1 = 0x6c;                                                  // 0x006d20b4: addiu $a1, $zero, 0x6c
    a2 = 0xe;                                                   // 0x006d20b8: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d20bc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d20c0: jal 0x6d3230
    t0 = 0;                                                     // 0x006d20c4: move $t0, $zero
    goto label_0x6d20e8;                                        // 0x006d20c8: b 0x6d20e8
    v0 = -1;                                                    // 0x006d20cc: addiu $v0, $zero, -1
label_0x6d20d0:
    a1 = s1;                                                    // 0x006d20d0: move $a1, $s1
    a2 = s2;                                                    // 0x006d20d4: move $a2, $s2
    a3 = s3;                                                    // 0x006d20d8: move $a3, $s3
    t0 = s4;                                                    // 0x006d20dc: move $t0, $s4
    /* call function at address in v0 */                        // 0x006d20e0: jalr $v0
    t1 = s5;                                                    // 0x006d20e4: move $t1, $s5
label_0x6d20e8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d20e8: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d20ec: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d20f0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d20f4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d20f8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d20fc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2100: ld $s0, 0($sp)
    return;                                                     // 0x006d2104: jr $ra
    sp = sp + 0x70;                                             // 0x006d2108: addiu $sp, $sp, 0x70
}
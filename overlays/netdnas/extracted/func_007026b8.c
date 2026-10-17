void func_007026b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007026b8: addiu $sp, $sp, -0x20
    t1 = a2;                                                    // 0x007026bc: move $t1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x007026c0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007026c4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007026c8: sd $s1, 8($sp)
    s1 = s0 + 0x10;                                             // 0x007026cc: addiu $s1, $s0, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007026d0: sd $ra, 0x10($sp)
    t2 = a3;                                                    // 0x007026d4: move $t2, $a3
    a2 = 0;                                                     // 0x007026d8: move $a2, $zero
    a3 = a1;                                                    // 0x007026dc: move $a3, $a1
    t0 = *(int32_t*)((s0) + 0x2c);                              // 0x007026e0: lw $t0, 0x2c($s0)
    func_00704660();  // 704660                                 // 0x007026e4: jal 0x704660
    a1 = s1;                                                    // 0x007026e8: move $a1, $s1
    if (v0 == 0) { *(uint32_t*)((s0) + 8) = s1; goto label_0x7026f4; }  // 0x007026ec: beqzl $v0, 0x7026f4
    /* (delay slot executed only when the branch above is taken) */  // 0x007026f0: sw $s1, 8($s0)
label_0x7026f4:
    s0 = *(int64_t*)(sp);                                       // 0x007026f4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007026f8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007026fc: ld $ra, 0x10($sp)
    return;                                                     // 0x00702700: jr $ra
    sp = sp + 0x20;                                             // 0x00702704: addiu $sp, $sp, 0x20
}
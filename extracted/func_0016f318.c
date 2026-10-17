void func_0016f318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0016f318: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016f31c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0016f320: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016f324: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0016f328: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0016f32c: sd $ra, 0x10($sp)
    a0 = *(int32_t*)(s1);                                       // 0x0016f330: lw $a0, 0($s1)
    a1 = *(int32_t*)(s0);                                       // 0x0016f334: lw $a1, 0($s0)
    func_00107ab8();  // 107ab8                                 // 0x0016f338: jal 0x107ab8
    a2 = *(int32_t*)((s0) + 4);                                 // 0x0016f33c: lw $a2, 4($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0016f340: lw $v1, 4($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016f344: ld $ra, 0x10($sp)
    *(uint32_t*)((s1) + 4) = v1;                                // 0x0016f348: sw $v1, 4($s1)
    s0 = *(int64_t*)(sp);                                       // 0x0016f34c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016f350: ld $s1, 8($sp)
    return;                                                     // 0x0016f354: jr $ra
    sp = sp + 0x20;                                             // 0x0016f358: addiu $sp, $sp, 0x20
}
void func_006c8de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c8de8: addiu $sp, $sp, -0x20
    v0 = a1;                                                    // 0x006c8dec: move $v0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c8df0: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006c8df4: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c8df8: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x6c8e20;                           // 0x006c8dfc: bnez $s1, 0x6c8e20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c8e00: sd $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c8e04: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x006c8e08: move $a0, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c8e0c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c8e10: ld $ra, 0x10($sp)
    return func_006c8dc8();  // Tail call                       // 0x006c8e14: j 0x6c8dc8
    sp = sp + 0x20;                                             // 0x006c8e18: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x006c8e1c: nop 
label_0x6c8e20:
    a1 = 1;                                                     // 0x006c8e20: addiu $a1, $zero, 1
    func_006b1638();  // 6b1638                                 // 0x006c8e24: jal 0x6b1638
    if (v0 != 0) a1 = v0;                                       // 0x006c8e28: movn $a1, $v0, $v0
    s0 = v0;                                                    // 0x006c8e2c: move $s0, $v0
    if (s0 != 0) goto label_0x6c8e40;                           // 0x006c8e30: bnez $s0, 0x6c8e40
    a0 = s1;                                                    // 0x006c8e34: move $a0, $s1
    func_006b1498();  // 6b1498                                 // 0x006c8e38: jal 0x6b1498
    /* nop */                                                   // 0x006c8e3c: nop 
label_0x6c8e40:
    v0 = s0;                                                    // 0x006c8e40: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c8e44: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c8e48: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c8e4c: ld $ra, 0x10($sp)
    return;                                                     // 0x006c8e50: jr $ra
    sp = sp + 0x20;                                             // 0x006c8e54: addiu $sp, $sp, 0x20
}
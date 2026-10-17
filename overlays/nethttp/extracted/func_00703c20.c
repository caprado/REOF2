void func_00703c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00703c20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00703c24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00703c28: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00703c2c: lw $v0, 4($a0)
    s0 = a0;                                                    // 0x00703c30: move $s0, $a0
    func_00103788();  // 103788                                 // 0x00703c34: jal 0x103788
    a0 = v0 + 9;                                                // 0x00703c38: addiu $a0, $v0, 9
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x00703c3c: lw $a1, 0x10($s0)
    func_001a9b80();  // 1a9b80                                 // 0x00703c40: jal 0x1a9b80
    a0 = v0;                                                    // 0x00703c44: move $a0, $v0
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x00703c48: sw $v0, 0x38($s0)
    v1 = *(uint8_t*)((s0) + 0x40);                              // 0x00703c4c: lbu $v1, 0x40($s0)
    v1 = v1 + 1;                                                // 0x00703c50: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00703c54: sb $v1, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00703c58: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00703c5c: lq $s0, 0($sp)
    return;                                                     // 0x00703c60: jr $ra
    sp = sp + 0x20;                                             // 0x00703c64: addiu $sp, $sp, 0x20
}
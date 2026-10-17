void func_005b7e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b7e50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b7e54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b7e58: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xe);                                // 0x005b7e5c: lb $v0, 0xe($a0)
    s0 = a0;                                                    // 0x005b7e60: move $s0, $a0
    v0 = v0 + 1;                                                // 0x005b7e64: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005b7e68: jal 0x549240
    *(uint8_t*)((a0) + 0xe) = v0;                               // 0x005b7e6c: sb $v0, 0xe($a0)
    a0 = s0 + 0x8f8;                                            // 0x005b7e70: addiu $a0, $s0, 0x8f8
    a1 = 0;                                                     // 0x005b7e74: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b7e78: jal 0x107c70
    a2 = 0x20;                                                  // 0x005b7e7c: addiu $a2, $zero, 0x20
    func_005b7ef0();  // 5b7ef0                                 // 0x005b7e80: jal 0x5b7ef0
    a0 = s0;                                                    // 0x005b7e84: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b7e88: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7e8c: lq $s0, 0($sp)
    return;                                                     // 0x005b7e90: jr $ra
    sp = sp + 0x20;                                             // 0x005b7e94: addiu $sp, $sp, 0x20
}
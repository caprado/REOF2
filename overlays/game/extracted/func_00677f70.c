void func_00677f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00677f70: addiu $sp, $sp, -0x20
    a1 = 0x13;                                                  // 0x00677f74: addiu $a1, $zero, 0x13
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677f78: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x00677f7c: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00677f80: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00677f84: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x00677f88: move $s0, $a0
    v0 = v0 + 1;                                                // 0x00677f8c: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00677f90: jal 0x686670
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00677f94: sb $v0, 0xa($a0)
    func_0055efb0();  // 55efb0                                 // 0x00677f98: jal 0x55efb0
    a0 = s0;                                                    // 0x00677f9c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677fa0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00677fa4: lq $s0, 0($sp)
    return;                                                     // 0x00677fa8: jr $ra
    sp = sp + 0x20;                                             // 0x00677fac: addiu $sp, $sp, 0x20
}
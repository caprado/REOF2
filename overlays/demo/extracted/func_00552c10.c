/** @category game/ui @status complete @author caprado */
void func_00552c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00552c10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00552c14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552c18: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552c1c: move $s0, $a0
    a0 = 0x55 << 16;                                            // 0x00552c20: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00552c24: jal 0x1af2f0
    a0 = 0x00554870;  // a0 + 0x4870                            // 0x00552c28: addiu $a0, $a0, 0x4870
    func_001ba2a0();  // 1ba2a0                                 // 0x00552c2c: jal 0x1ba2a0
    a0 = 3;                                                     // 0x00552c30: addiu $a0, $zero, 3
    func_001bbab0();  // 1bbab0                                 // 0x00552c34: jal 0x1bbab0
    /* nop */                                                   // 0x00552c38: nop 
    func_00552630();  // 552630                                 // 0x00552c3c: jal 0x552630
    a0 = s0;                                                    // 0x00552c40: move $a0, $s0
    v1 = 1;                                                     // 0x00552c44: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x70) = v1;                             // 0x00552c48: sw $v1, 0x70($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552c4c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552c50: lq $s0, 0($sp)
    return;                                                     // 0x00552c54: jr $ra
    sp = sp + 0x20;                                             // 0x00552c58: addiu $sp, $sp, 0x20
}
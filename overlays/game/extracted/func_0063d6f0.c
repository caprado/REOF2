/** @category game/entity @status complete @author caprado */
void func_0063d6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063d6f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063d6f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063d6f8: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x0063d6fc: lw $v0, 0xbbc($a0)
    s0 = a0;                                                    // 0x0063d700: move $s0, $a0
    v0 = v0 | 0x100;                                            // 0x0063d704: ori $v0, $v0, 0x100
    func_00633c30();  // 633c30                                 // 0x0063d708: jal 0x633c30
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x0063d70c: sw $v0, 0xbbc($a0)
    func_0063b1f0();  // 63b1f0                                 // 0x0063d710: jal 0x63b1f0
    a0 = s0;                                                    // 0x0063d714: move $a0, $s0
    func_0063c750();  // 63c750                                 // 0x0063d718: jal 0x63c750
    a0 = s0;                                                    // 0x0063d71c: move $a0, $s0
    func_0063c7b0();  // 63c7b0                                 // 0x0063d720: jal 0x63c7b0
    a0 = s0;                                                    // 0x0063d724: move $a0, $s0
    func_0063d780();  // 63d780                                 // 0x0063d728: jal 0x63d780
    a0 = s0;                                                    // 0x0063d72c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063d730: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063d734: lq $s0, 0($sp)
    return;                                                     // 0x0063d738: jr $ra
    sp = sp + 0x20;                                             // 0x0063d73c: addiu $sp, $sp, 0x20
}
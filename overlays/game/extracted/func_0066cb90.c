/** @category game/state @status complete @author caprado */
void func_0066cb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066cb90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066cb94: sd $ra, 0($sp)
    func_00566860();  // 566860                                 // 0x0066cb98: jal 0x566860
    a0 = *(int16_t*)(a0);                                       // 0x0066cb9c: lh $a0, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x0066cba0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066cba4: move $v0, $zero
    return;                                                     // 0x0066cba8: jr $ra
    sp = sp + 0x10;                                             // 0x0066cbac: addiu $sp, $sp, 0x10
}
/** @category memory/allocation @status complete @author caprado */
void func_0018dab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0018dab0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0018dab4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0018dab8: sq $s0, 0($sp)
    func_001a09e0();  // 1a09e0                                 // 0x0018dabc: jal 0x1a09e0
    s0 = a0;                                                    // 0x0018dac0: move $s0, $a0
    if (v0 != 0) goto label_0x18dadc;                           // 0x0018dac4: bnez $v0, 0x18dadc
    /* nop */                                                   // 0x0018dac8: nop 
    func_0018db10();  // 18db10                                 // 0x0018dacc: jal 0x18db10
    /* nop */                                                   // 0x0018dad0: nop 
    func_001a09f0();  // 1a09f0                                 // 0x0018dad4: jal 0x1a09f0
    a0 = s0;                                                    // 0x0018dad8: move $a0, $s0
label_0x18dadc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0018dadc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018dae0: lq $s0, 0($sp)
    return;                                                     // 0x0018dae4: jr $ra
    sp = sp + 0x20;                                             // 0x0018dae8: addiu $sp, $sp, 0x20
}
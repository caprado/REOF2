/** @category game/ui @status complete @author caprado */
void func_00552c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00552c80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00552c84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552c88: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552c8c: move $s0, $a0
    a0 = 0x55 << 16;                                            // 0x00552c90: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00552c94: jal 0x1af2f0
    a0 = 0x00553420;  // a0 + 0x3420                            // 0x00552c98: addiu $a0, $a0, 0x3420
    a0 = 0x55 << 16;                                            // 0x00552c9c: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00552ca0: jal 0x1af2f0
    a0 = 0x00554870;  // a0 + 0x4870                            // 0x00552ca4: addiu $a0, $a0, 0x4870
    a0 = 0x55 << 16;                                            // 0x00552ca8: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00552cac: jal 0x1af2f0
    a0 = 0x00557110;  // a0 + 0x7110                            // 0x00552cb0: addiu $a0, $a0, 0x7110
    a0 = 0x55 << 16;                                            // 0x00552cb4: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00552cb8: jal 0x1af2f0
    a0 = 0x00557dc0;  // a0 + 0x7dc0                            // 0x00552cbc: addiu $a0, $a0, 0x7dc0
    func_001ba2a0();  // 1ba2a0                                 // 0x00552cc0: jal 0x1ba2a0
    a0 = 3;                                                     // 0x00552cc4: addiu $a0, $zero, 3
    func_001bbab0();  // 1bbab0                                 // 0x00552cc8: jal 0x1bbab0
    /* nop */                                                   // 0x00552ccc: nop 
    func_00552630();  // 552630                                 // 0x00552cd0: jal 0x552630
    a0 = s0;                                                    // 0x00552cd4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552cd8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552cdc: lq $s0, 0($sp)
    return;                                                     // 0x00552ce0: jr $ra
    sp = sp + 0x20;                                             // 0x00552ce4: addiu $sp, $sp, 0x20
}
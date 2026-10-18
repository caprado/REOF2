/** @category io/filesystem @status complete @author caprado */
void func_001a2800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001a2800: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001a2804: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001a2808: sq $s0, 0($sp)
    func_001a27b0();  // 1a27b0                                 // 0x001a280c: jal 0x1a27b0
    s0 = a0;                                                    // 0x001a2810: move $s0, $a0
    a0 = s0;                                                    // 0x001a2814: move $a0, $s0
    func_001a2830();  // 1a2830                                 // 0x001a2818: jal 0x1a2830
    a1 = v0;                                                    // 0x001a281c: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001a2820: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a2824: lq $s0, 0($sp)
    return;                                                     // 0x001a2828: jr $ra
    sp = sp + 0x20;                                             // 0x001a282c: addiu $sp, $sp, 0x20
}
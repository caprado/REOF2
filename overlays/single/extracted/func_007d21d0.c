/** @category game/state @status complete @author caprado */
void func_007d21d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d21d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d21d4: sd $ra, 0($sp)
    func_007d2080();  // 7d2080                                 // 0x007d21d8: jal 0x7d2080
    /* nop */                                                   // 0x007d21dc: nop 
    v1 = 1;                                                     // 0x007d21e0: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x007d21e4: lui $at, 0x31
    g_003137da = v1;  // Global at 0x003137da                   // 0x007d21e8: sb $v1, 0x37da($at)
    ra = *(int64_t*)(sp);                                       // 0x007d21ec: ld $ra, 0($sp)
    return;                                                     // 0x007d21f0: jr $ra
    sp = sp + 0x10;                                             // 0x007d21f4: addiu $sp, $sp, 0x10
}
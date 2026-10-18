/** @category game/state @status complete @author caprado */
void func_005beec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005beec0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005beec4: sd $ra, 0($sp)
    func_0018db10();  // 18db10                                 // 0x005beec8: jal 0x18db10
    /* nop */                                                   // 0x005beecc: nop 
    func_001d93d0();  // 1d93d0                                 // 0x005beed0: jal 0x1d93d0
    /* nop */                                                   // 0x005beed4: nop 
    func_001d9430();  // 1d9430                                 // 0x005beed8: jal 0x1d9430
    /* nop */                                                   // 0x005beedc: nop 
    func_0018db10();  // 18db10                                 // 0x005beee0: jal 0x18db10
    /* nop */                                                   // 0x005beee4: nop 
    ra = *(int64_t*)(sp);                                       // 0x005beee8: ld $ra, 0($sp)
    return;                                                     // 0x005beeec: jr $ra
    sp = sp + 0x10;                                             // 0x005beef0: addiu $sp, $sp, 0x10
}
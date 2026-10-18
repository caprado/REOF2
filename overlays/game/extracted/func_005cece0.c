/** @category game/state @status complete @author caprado */
void func_005cece0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cece0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005cece4: sd $ra, 0($sp)
    func_006be350();  // 6be350                                 // 0x005cece8: jal 0x6be350
    /* nop */                                                   // 0x005cecec: nop 
    func_006bc190();  // 6bc190                                 // 0x005cecf0: jal 0x6bc190
    /* nop */                                                   // 0x005cecf4: nop 
    func_001b4550();  // 1b4550                                 // 0x005cecf8: jal 0x1b4550
    /* nop */                                                   // 0x005cecfc: nop 
    func_001ba060();  // 1ba060                                 // 0x005ced00: jal 0x1ba060
    /* nop */                                                   // 0x005ced04: nop 
    func_005905b0();  // 5905b0                                 // 0x005ced08: jal 0x5905b0
    /* nop */                                                   // 0x005ced0c: nop 
    ra = *(int64_t*)(sp);                                       // 0x005ced10: ld $ra, 0($sp)
    return;                                                     // 0x005ced14: jr $ra
    sp = sp + 0x10;                                             // 0x005ced18: addiu $sp, $sp, 0x10
}
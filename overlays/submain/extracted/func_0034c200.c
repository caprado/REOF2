/** @category game/ui @status complete @author caprado */
void func_0034c200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034c200: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0034c204: sd $ra, 0($sp)
    func_0018d4c0();  // 18d4c0                                 // 0x0034c208: jal 0x18d4c0
    /* nop */                                                   // 0x0034c20c: nop 
    func_001ba2a0();  // 1ba2a0                                 // 0x0034c210: jal 0x1ba2a0
    a0 = 1;                                                     // 0x0034c214: addiu $a0, $zero, 1
    func_0019eb90();  // 19eb90                                 // 0x0034c218: jal 0x19eb90
    /* nop */                                                   // 0x0034c21c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0034c220: ld $ra, 0($sp)
    return;                                                     // 0x0034c224: jr $ra
    sp = sp + 0x10;                                             // 0x0034c228: addiu $sp, $sp, 0x10
}
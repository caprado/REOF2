/** @category game/ui @status complete @author caprado */
void func_00552630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00552630: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00552634: sd $ra, 0($sp)
    func_001adbe0();  // 1adbe0                                 // 0x00552638: jal 0x1adbe0
    /* nop */                                                   // 0x0055263c: nop 
    func_001d9360();  // 1d9360                                 // 0x00552640: jal 0x1d9360
    a0 = 0x24;                                                  // 0x00552644: addiu $a0, $zero, 0x24
    ra = *(int64_t*)(sp);                                       // 0x00552648: ld $ra, 0($sp)
    return;                                                     // 0x0055264c: jr $ra
    sp = sp + 0x10;                                             // 0x00552650: addiu $sp, $sp, 0x10
}
void func_00705310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00705310: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00705314: sd $ra, 0($sp)
    func_00710dd8();  // 710dd8                                 // 0x00705318: jal 0x710dd8
    /* nop */                                                   // 0x0070531c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00705320: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00705324: move $v0, $zero
    return;                                                     // 0x00705328: jr $ra
    sp = sp + 0x10;                                             // 0x0070532c: addiu $sp, $sp, 0x10
}
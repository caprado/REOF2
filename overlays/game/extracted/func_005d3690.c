void func_005d3690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d3690: addiu $sp, $sp, -0x10
    a0 = 0x2600;                                                // 0x005d3694: addiu $a0, $zero, 0x2600
    *(uint64_t*)(sp) = ra;                                      // 0x005d3698: sd $ra, 0($sp)
    func_001d3ae0();  // 1d3ae0                                 // 0x005d369c: jal 0x1d3ae0
    a1 = 1;                                                     // 0x005d36a0: addiu $a1, $zero, 1
    func_0018db10();  // 18db10                                 // 0x005d36a4: jal 0x18db10
    /* nop */                                                   // 0x005d36a8: nop 
    ra = *(int64_t*)(sp);                                       // 0x005d36ac: ld $ra, 0($sp)
    return;                                                     // 0x005d36b0: jr $ra
    sp = sp + 0x10;                                             // 0x005d36b4: addiu $sp, $sp, 0x10
}
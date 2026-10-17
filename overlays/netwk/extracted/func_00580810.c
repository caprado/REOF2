void func_00580810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580810: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00580814: sd $ra, 0($sp)
    func_00585a20();  // 585a20                                 // 0x00580818: jal 0x585a20
    /* nop */                                                   // 0x0058081c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00580820: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580824: move $v0, $zero
    return;                                                     // 0x00580828: jr $ra
    sp = sp + 0x10;                                             // 0x0058082c: addiu $sp, $sp, 0x10
}
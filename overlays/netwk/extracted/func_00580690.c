void func_00580690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580690: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00580694: sd $ra, 0($sp)
    func_00586280();  // 586280                                 // 0x00580698: jal 0x586280
    a0 = a1;                                                    // 0x0058069c: move $a0, $a1
    func_005859b0();  // 5859b0                                 // 0x005806a0: jal 0x5859b0
    /* nop */                                                   // 0x005806a4: nop 
    func_00585a20();  // 585a20                                 // 0x005806a8: jal 0x585a20
    /* nop */                                                   // 0x005806ac: nop 
    ra = *(int64_t*)(sp);                                       // 0x005806b0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005806b4: move $v0, $zero
    return;                                                     // 0x005806b8: jr $ra
    sp = sp + 0x10;                                             // 0x005806bc: addiu $sp, $sp, 0x10
}
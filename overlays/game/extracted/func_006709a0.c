void func_006709a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006709a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006709a4: sd $ra, 0($sp)
    func_0066c060();  // 66c060                                 // 0x006709a8: jal 0x66c060
    /* nop */                                                   // 0x006709ac: nop 
    ra = *(int64_t*)(sp);                                       // 0x006709b0: ld $ra, 0($sp)
    v0 = 2;                                                     // 0x006709b4: addiu $v0, $zero, 2
    return;                                                     // 0x006709b8: jr $ra
    sp = sp + 0x10;                                             // 0x006709bc: addiu $sp, $sp, 0x10
}
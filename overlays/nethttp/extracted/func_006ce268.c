void func_006ce268() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ce268: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ce26c: sd $ra, 0($sp)
    func_006df5a8();  // 6df5a8                                 // 0x006ce270: jal 0x6df5a8
    /* nop */                                                   // 0x006ce274: nop 
    func_006df4a0();  // 6df4a0                                 // 0x006ce278: jal 0x6df4a0
    a0 = v0;                                                    // 0x006ce27c: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006ce280: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006ce284: move $v0, $zero
    return;                                                     // 0x006ce288: jr $ra
    sp = sp + 0x10;                                             // 0x006ce28c: addiu $sp, $sp, 0x10
}
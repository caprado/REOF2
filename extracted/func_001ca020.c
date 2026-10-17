void func_001ca020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001ca020: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001ca024: sd $ra, 0($sp)
    func_001c84e0();  // 1c84e0                                 // 0x001ca028: jal 0x1c84e0
    /* nop */                                                   // 0x001ca02c: nop 
    at = 0x31 << 16;                                            // 0x001ca030: lui $at, 0x31
    v0 = 0;                                                     // 0x001ca034: move $v0, $zero
    g_00316aae = 0;  // Global at 0x00316aae                    // 0x001ca038: sb $zero, 0x6aae($at)
    ra = *(int64_t*)(sp);                                       // 0x001ca03c: ld $ra, 0($sp)
    return;                                                     // 0x001ca040: jr $ra
    sp = sp + 0x10;                                             // 0x001ca044: addiu $sp, $sp, 0x10
}
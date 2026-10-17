void func_001a6c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001a6c40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001a6c44: sd $ra, 0($sp)
    func_00115190();  // 115190                                 // 0x001a6c48: jal 0x115190
    a0 = a2;                                                    // 0x001a6c4c: move $a0, $a2
    /* memory sync */                                           // 0x001a6c50: sync 
    /* enable interrupts */                                     // 0x001a6c54: ei 
    ra = *(int64_t*)(sp);                                       // 0x001a6c58: ld $ra, 0($sp)
    return;                                                     // 0x001a6c5c: jr $ra
    sp = sp + 0x10;                                             // 0x001a6c60: addiu $sp, $sp, 0x10
}
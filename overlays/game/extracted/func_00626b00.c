void func_00626b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00626b00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00626b04: sd $ra, 0($sp)
    func_00626b30();  // 626b30                                 // 0x00626b08: jal 0x626b30
    a0 = 0;                                                     // 0x00626b0c: move $a0, $zero
    func_00626b30();  // 626b30                                 // 0x00626b10: jal 0x626b30
    a0 = 1;                                                     // 0x00626b14: addiu $a0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x00626b18: ld $ra, 0($sp)
    return;                                                     // 0x00626b1c: jr $ra
    sp = sp + 0x10;                                             // 0x00626b20: addiu $sp, $sp, 0x10
}
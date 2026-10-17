void func_006f3020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f3020: addiu $sp, $sp, -0x10
    a0 = 0x10;                                                  // 0x006f3024: addiu $a0, $zero, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f3028: sd $ra, 0($sp)
    a1 = 0x6d;                                                  // 0x006f302c: addiu $a1, $zero, 0x6d
    a2 = 0xe;                                                   // 0x006f3030: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006f3034: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f3038: jal 0x6d3230
    t0 = 0;                                                     // 0x006f303c: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f3040: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006f3044: move $v0, $zero
    return;                                                     // 0x006f3048: jr $ra
    sp = sp + 0x10;                                             // 0x006f304c: addiu $sp, $sp, 0x10
}
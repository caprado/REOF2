void func_006d19c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d19c8: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006d19cc: move $t0, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006d19d0: sd $ra, 0($sp)
    a2 = a1;                                                    // 0x006d19d4: move $a2, $a1
    t1 = a3;                                                    // 0x006d19d8: move $t1, $a3
    a1 = 0x12;                                                  // 0x006d19dc: addiu $a1, $zero, 0x12
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d19e0: lw $a0, 4($a0)
    a3 = 2;                                                     // 0x006d19e4: addiu $a3, $zero, 2
    func_006de370();  // 6de370                                 // 0x006d19e8: jal 0x6de370
    t2 = 0x12;                                                  // 0x006d19ec: addiu $t2, $zero, 0x12
    ra = *(int64_t*)(sp);                                       // 0x006d19f0: ld $ra, 0($sp)
    return;                                                     // 0x006d19f4: jr $ra
    sp = sp + 0x10;                                             // 0x006d19f8: addiu $sp, $sp, 0x10
}
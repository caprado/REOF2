void func_005ce800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ce800: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ce804: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ce808: sq $s0, 0($sp)
    v0 = *(uint8_t*)(a1);                                       // 0x005ce80c: lbu $v0, 0($a1)
    s0 = a1;                                                    // 0x005ce810: move $s0, $a1
    v0 = v0 + 1;                                                // 0x005ce814: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005ce818: jal 0x549240
    *(uint8_t*)(a1) = v0;                                       // 0x005ce81c: sb $v0, 0($a1)
    a0 = s0;                                                    // 0x005ce820: move $a0, $s0
    func_005cf7e0();  // 5cf7e0                                 // 0x005ce824: jal 0x5cf7e0
    a1 = 0;                                                     // 0x005ce828: move $a1, $zero
    a0 = s0;                                                    // 0x005ce82c: move $a0, $s0
    func_005cde20();  // 5cde20                                 // 0x005ce830: jal 0x5cde20
    a1 = 2;                                                     // 0x005ce834: addiu $a1, $zero, 2
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ce838: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x005ce83c: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x005ce840: lq $s0, 0($sp)
    return;                                                     // 0x005ce844: jr $ra
    sp = sp + 0x20;                                             // 0x005ce848: addiu $sp, $sp, 0x20
}
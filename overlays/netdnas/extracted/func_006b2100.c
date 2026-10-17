void func_006b2100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2100: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b2104: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2108: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b210c: sd $ra, 8($sp)
    func_006b7280();  // 6b7280                                 // 0x006b2110: jal 0x6b7280
    a0 = 2;                                                     // 0x006b2114: addiu $a0, $zero, 2
    a0 = 5;                                                     // 0x006b2118: addiu $a0, $zero, 5
    func_006b7280();  // 6b7280                                 // 0x006b211c: jal 0x6b7280
    *(uint16_t*)(s0) = v0;                                      // 0x006b2120: sh $v0, 0($s0)
    *(uint16_t*)((s0) + 2) = v0;                                // 0x006b2124: sh $v0, 2($s0)
    v0 = 4;                                                     // 0x006b2128: addiu $v0, $zero, 4
    s0 = *(int64_t*)(sp);                                       // 0x006b212c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2130: ld $ra, 8($sp)
    return;                                                     // 0x006b2134: jr $ra
    sp = sp + 0x10;                                             // 0x006b2138: addiu $sp, $sp, 0x10
}
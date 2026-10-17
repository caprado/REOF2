void func_0066c840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066c840: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066c844: sd $ra, 0($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x0066c848: lbu $v0, 0($a0)
    a1 = *(uint16_t*)((a0) + 4);                                // 0x0066c84c: lhu $a1, 4($a0)
    func_005952d0();  // 5952d0                                 // 0x0066c850: jal 0x5952d0
    a0 = v0;                                                    // 0x0066c854: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x0066c858: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066c85c: move $v0, $zero
    return;                                                     // 0x0066c860: jr $ra
    sp = sp + 0x10;                                             // 0x0066c864: addiu $sp, $sp, 0x10
}
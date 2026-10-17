void func_006b4cf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b4cf8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b4cfc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b4d00: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b4d04: sd $ra, 8($sp)
    func_006b7258();  // 6b7258                                 // 0x006b4d08: jal 0x6b7258
    a0 = a1;                                                    // 0x006b4d0c: move $a0, $a1
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006b4d10: sw $v0, 0x24($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b4d14: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b4d18: ld $s0, 0($sp)
    return;                                                     // 0x006b4d1c: jr $ra
    sp = sp + 0x10;                                             // 0x006b4d20: addiu $sp, $sp, 0x10
}
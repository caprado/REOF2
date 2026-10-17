void func_00124c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00124c30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00124c34: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00124c38: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00124c3c: sd $ra, 8($sp)
    a1 = s0 + 0xa8;                                             // 0x00124c40: addiu $a1, $s0, 0xa8
    a2 = s0 + 0xac;                                             // 0x00124c44: addiu $a2, $s0, 0xac
    func_00134bc0();  // 134bc0                                 // 0x00124c48: jal 0x134bc0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00124c4c: lw $a0, 8($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00124c50: lw $a0, 8($s0)
    a3 = s0 + 0xa6;                                             // 0x00124c54: addiu $a3, $s0, 0xa6
    a1 = s0 + 0xa2;                                             // 0x00124c58: addiu $a1, $s0, 0xa2
    a2 = s0 + 0xa4;                                             // 0x00124c5c: addiu $a2, $s0, 0xa4
    s0 = *(int64_t*)(sp);                                       // 0x00124c60: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00124c64: ld $ra, 8($sp)
    return func_00134bf8();  // Tail call                       // 0x00124c68: j 0x134bf8
    sp = sp + 0x10;                                             // 0x00124c6c: addiu $sp, $sp, 0x10
}
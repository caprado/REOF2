void func_0070b1e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070b1e8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0070b1ec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0070b1f0: sd $ra, 8($sp)
    func_0070b440();  // 70b440                                 // 0x0070b1f4: jal 0x70b440
    s0 = a0;                                                    // 0x0070b1f8: move $s0, $a0
    func_00704aa8();  // 704aa8                                 // 0x0070b1fc: jal 0x704aa8
    a0 = s0 + 0x14;                                             // 0x0070b200: addiu $a0, $s0, 0x14
    a0 = s0 + 0x28;                                             // 0x0070b204: addiu $a0, $s0, 0x28
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070b208: ld $ra, 8($sp)
    a1 = 0;                                                     // 0x0070b20c: move $a1, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0070b210: ld $s0, 0($sp)
    a2 = 8;                                                     // 0x0070b214: addiu $a2, $zero, 8
    return func_00714288();  // Tail call                       // 0x0070b218: j 0x714288
    sp = sp + 0x10;                                             // 0x0070b21c: addiu $sp, $sp, 0x10
}
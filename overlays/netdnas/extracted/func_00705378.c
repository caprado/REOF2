void func_00705378() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00705378: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070537c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00705380: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00705384: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00705388: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070538c: sd $ra, 0x10($sp)
    func_00710d70();  // 710d70                                 // 0x00705390: jal 0x710d70
    a0 = s0 + 0x100;                                            // 0x00705394: addiu $a0, $s0, 0x100
    a0 = s0 + 0x80;                                             // 0x00705398: addiu $a0, $s0, 0x80
    func_00710dd8();  // 710dd8                                 // 0x0070539c: jal 0x710dd8
    a1 = s1 + 8;                                                // 0x007053a0: addiu $a1, $s1, 8
    a0 = s0;                                                    // 0x007053a4: move $a0, $s0
    func_00710d70();  // 710d70                                 // 0x007053a8: jal 0x710d70
    a1 = s1 + 0x10;                                             // 0x007053ac: addiu $a1, $s1, 0x10
    v0 = 0;                                                     // 0x007053b0: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x007053b4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007053b8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007053bc: ld $ra, 0x10($sp)
    return;                                                     // 0x007053c0: jr $ra
    sp = sp + 0x20;                                             // 0x007053c4: addiu $sp, $sp, 0x20
}
void func_00705410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00705410: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00705414: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00705418: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070541c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00705420: sd $ra, 0x10($sp)
    func_00710dd8();  // 710dd8                                 // 0x00705424: jal 0x710dd8
    s1 = a1;                                                    // 0x00705428: move $s1, $a1
    a0 = s0 + 0x80;                                             // 0x0070542c: addiu $a0, $s0, 0x80
    func_00710d70();  // 710d70                                 // 0x00705430: jal 0x710d70
    a1 = s1 + 8;                                                // 0x00705434: addiu $a1, $s1, 8
    a0 = s0 + 0x100;                                            // 0x00705438: addiu $a0, $s0, 0x100
    func_00710dd8();  // 710dd8                                 // 0x0070543c: jal 0x710dd8
    a1 = s1 + 0x10;                                             // 0x00705440: addiu $a1, $s1, 0x10
    v0 = 0;                                                     // 0x00705444: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00705448: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070544c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705450: ld $ra, 0x10($sp)
    return;                                                     // 0x00705454: jr $ra
    sp = sp + 0x20;                                             // 0x00705458: addiu $sp, $sp, 0x20
}
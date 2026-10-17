void func_006b3df8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b3df8: addiu $sp, $sp, -0x10
    v1 = -1;                                                    // 0x006b3dfc: addiu $v1, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x006b3e00: sd $ra, 0($sp)
    *(uint32_t*)((a3) + 0x50) = v1;                             // 0x006b3e04: sw $v1, 0x50($a3)
    v0 = *(int32_t*)((a3) + 0x160);                             // 0x006b3e08: lw $v0, 0x160($a3)
    a0 = *(int32_t*)((a3) + 0x44);                              // 0x006b3e0c: lw $a0, 0x44($a3)
    v0 = v0 | 4;                                                // 0x006b3e10: ori $v0, $v0, 4
    func_00114310();  // 114310                                 // 0x006b3e14: jal 0x114310
    *(uint32_t*)((a3) + 0x160) = v0;                            // 0x006b3e18: sw $v0, 0x160($a3)
    ra = *(int64_t*)(sp);                                       // 0x006b3e1c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006b3e20: move $v0, $zero
    return;                                                     // 0x006b3e24: jr $ra
    sp = sp + 0x10;                                             // 0x006b3e28: addiu $sp, $sp, 0x10
}
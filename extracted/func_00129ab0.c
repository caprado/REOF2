void func_00129ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00129ab0: addiu $sp, $sp, -0x20
    v0 = a3;                                                    // 0x00129ab4: move $v0, $a3
    t1 = t0;                                                    // 0x00129ab8: move $t1, $t0
    t0 = v0;                                                    // 0x00129abc: move $t0, $v0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00129ac0: sd $ra, 0x10($sp)
    func_00129ad8();  // 129ad8                                 // 0x00129ac4: jal 0x129ad8
    a3 = sp;                                                    // 0x00129ac8: move $a3, $sp
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00129acc: ld $ra, 0x10($sp)
    return;                                                     // 0x00129ad0: jr $ra
    sp = sp + 0x20;                                             // 0x00129ad4: addiu $sp, $sp, 0x20
}
void func_0071abc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071abc8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0071abcc: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071abd0: sd $ra, 0x28($sp)
    *(uint32_t*)((sp) + 0x14) = a0;                             // 0x0071abd4: sw $a0, 0x14($sp)
    a1 = sp;                                                    // 0x0071abd8: move $a1, $sp
    a2 = sp + 0x10;                                             // 0x0071abdc: addiu $a2, $sp, 0x10
    a3 = 0;                                                     // 0x0071abe0: move $a3, $zero
    t0 = 0;                                                     // 0x0071abe4: move $t0, $zero
    func_007116f0();  // 7116f0                                 // 0x0071abe8: jal 0x7116f0
    t1 = 0;                                                     // 0x0071abec: move $t1, $zero
    s0 = v0;                                                    // 0x0071abf0: move $s0, $v0
    func_00704ad8();  // 704ad8                                 // 0x0071abf4: jal 0x704ad8
    a0 = sp + 0x14;                                             // 0x0071abf8: addiu $a0, $sp, 0x14
    v0 = s0;                                                    // 0x0071abfc: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071ac00: ld $ra, 0x28($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0071ac04: ld $s0, 0x20($sp)
    return;                                                     // 0x0071ac08: jr $ra
    sp = sp + 0x30;                                             // 0x0071ac0c: addiu $sp, $sp, 0x30
}
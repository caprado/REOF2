void func_007d6fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d6fe0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d6fe4: sd $ra, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007d6fe8: swc1 $f20, 0($sp)
    func_00191ac0();  // 191ac0                                 // 0x007d6fec: jal 0x191ac0
    FPU_F20 = FPU_F12;                                          // 0x007d6ff0: mov.s $f20, $f12
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x007d6ff4: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x7d7004;                          // 0x007d6ff8: bc1t 0x7d7004
    v0 = 1;                                                     // 0x007d6ffc: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x007d7000: move $v0, $zero
label_0x7d7004:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d7004: ld $ra, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007d7008: lwc1 $f20, 0($sp)
    v0 = v0 ^ 1;                                                // 0x007d700c: xori $v0, $v0, 1
    return;                                                     // 0x007d7010: jr $ra
    sp = sp + 0x20;                                             // 0x007d7014: addiu $sp, $sp, 0x20
}
void func_006edb00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006edb00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006edb04: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006edb08: lw $v1, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x006edb0c: lw $v0, 0($a1)
    if (v1 != v0) goto label_0x6edb34;                          // 0x006edb10: bne $v1, $v0, 0x6edb34
    v0 = 1;                                                     // 0x006edb14: addiu $v0, $zero, 1
    a2 = *(int32_t*)((a0) + 0x44);                              // 0x006edb18: lw $a2, 0x44($a0)
    v0 = *(int32_t*)((a1) + 0x44);                              // 0x006edb1c: lw $v0, 0x44($a1)
    if (a2 != v0) goto label_0x6edb34;                          // 0x006edb20: bne $a2, $v0, 0x6edb34
    v0 = 1;                                                     // 0x006edb24: addiu $v0, $zero, 1
    a0 = a0 + 0x48;                                             // 0x006edb28: addiu $a0, $a0, 0x48
    func_00107a20();  // 107a20                                 // 0x006edb2c: jal 0x107a20
    a1 = a1 + 0x48;                                             // 0x006edb30: addiu $a1, $a1, 0x48
label_0x6edb34:
    ra = *(int64_t*)(sp);                                       // 0x006edb34: ld $ra, 0($sp)
    return;                                                     // 0x006edb38: jr $ra
    sp = sp + 0x10;                                             // 0x006edb3c: addiu $sp, $sp, 0x10
}
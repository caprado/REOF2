void func_00561890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561890: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00561894: sd $ra, 0($sp)
    func_0056dba0();  // 56dba0                                 // 0x00561898: jal 0x56dba0
    a0 = 1;                                                     // 0x0056189c: addiu $a0, $zero, 1
    a0 = g_0024aef8;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005618a0: lbu $a0, -0x61f8($gp)
    v1 = 3;                                                     // 0x005618a4: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x5618b4;                          // 0x005618a8: bne $a0, $v1, 0x5618b4
    v1 = -0x64;                                                 // 0x005618ac: addiu $v1, $zero, -0x64
    g_0024b320 = v1;  // Global at 0x0024b320 (gp-0x5dd0)       // 0x005618b0: sw $v1, -0x5dd0($gp)
label_0x5618b4:
    ra = *(int64_t*)(sp);                                       // 0x005618b4: ld $ra, 0($sp)
    return;                                                     // 0x005618b8: jr $ra
    sp = sp + 0x10;                                             // 0x005618bc: addiu $sp, $sp, 0x10
}
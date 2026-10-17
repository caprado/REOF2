void func_00705880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00705880: addiu $sp, $sp, -0x10
    v0 = 0;                                                     // 0x00705884: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00705888: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070588c: move $s0, $a0
    if (s0 == 0) goto label_0x7058bc;                           // 0x00705890: beqz $s0, 0x7058bc
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00705894: sd $ra, 8($sp)
    v0 = *(int32_t*)(s0);                                       // 0x00705898: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x7058b8;                           // 0x0070589c: beqz $v0, 0x7058b8
    a0 = v0;                                                    // 0x007058a0: move $a0, $v0
    a2 = *(int32_t*)((s0) + 4);                                 // 0x007058a4: lw $a2, 4($s0)
    func_00714288();  // 714288                                 // 0x007058a8: jal 0x714288
    a1 = 0;                                                     // 0x007058ac: move $a1, $zero
    func_007143c0();  // 7143c0                                 // 0x007058b0: jal 0x7143c0
    a0 = *(int32_t*)(s0);                                       // 0x007058b4: lw $a0, 0($s0)
label_0x7058b8:
    v0 = 0;                                                     // 0x007058b8: move $v0, $zero
label_0x7058bc:
    s0 = *(int64_t*)(sp);                                       // 0x007058bc: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x007058c0: ld $ra, 8($sp)
    return;                                                     // 0x007058c4: jr $ra
    sp = sp + 0x10;                                             // 0x007058c8: addiu $sp, $sp, 0x10
}
void func_006c9438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c9438: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006c943c: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006c9440: lw $v0, 0xc($a0)
    if (v0 == 0) goto label_0x6c9468;                           // 0x006c9444: beqz $v0, 0x6c9468
    v1 = 0;                                                     // 0x006c9448: move $v1, $zero
    if (a1 == 0) goto label_0x6c946c;                           // 0x006c944c: beqz $a1, 0x6c946c
    ra = *(int64_t*)(sp);                                       // 0x006c9450: ld $ra, 0($sp)
    a3 = *(int32_t*)((a0) + 0x20);                              // 0x006c9454: lw $a3, 0x20($a0)
    a0 = a1;                                                    // 0x006c9458: move $a0, $a1
    func_001057c0();  // 1057c0                                 // 0x006c945c: jal 0x1057c0
    a1 = 1;                                                     // 0x006c9460: addiu $a1, $zero, 1
    v1 = v0;                                                    // 0x006c9464: move $v1, $v0
label_0x6c9468:
    ra = *(int64_t*)(sp);                                       // 0x006c9468: ld $ra, 0($sp)
label_0x6c946c:
    v0 = v1;                                                    // 0x006c946c: move $v0, $v1
    return;                                                     // 0x006c9470: jr $ra
    sp = sp + 0x10;                                             // 0x006c9474: addiu $sp, $sp, 0x10
}
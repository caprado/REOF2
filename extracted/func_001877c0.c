void func_001877c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x28 << 16;                                            // 0x001877c0: lui $v0, 0x28
    sp = sp + -0x30;                                            // 0x001877c4: addiu $sp, $sp, -0x30
    a0 = g_0027d040;  // Global at 0x0027d040                   // 0x001877c8: lw $a0, -0x2fc0($v0)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001877cc: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001877d0: sd $s1, 0x10($sp)
    if (a0 < 0) goto label_0x1877e4;                            // 0x001877d4: bltz $a0, 0x1877e4
    *(uint64_t*)(sp) = s0;                                      // 0x001877d8: sd $s0, 0($sp)
    func_001142f0();  // 1142f0                                 // 0x001877dc: jal 0x1142f0
    /* nop */                                                   // 0x001877e0: nop 
label_0x1877e4:
    v0 = 0x28 << 16;                                            // 0x001877e4: lui $v0, 0x28
    s0 = 0x0027d048;  // v0 + -0x2fb8                           // 0x001877e8: addiu $s0, $v0, -0x2fb8
    s1 = 0x0027d090;  // s0 + 0x48                              // 0x001877ec: addiu $s1, $s0, 0x48
    v0 = g_0027d048;  // Global at 0x0027d048                   // 0x001877f0: lw $v0, 0($s0)
    /* nop */                                                   // 0x001877f4: nop 
label_0x1877f8:
    if (v0 == 0) { s0 = s0 + 0x24; goto label_0x187810; }       // 0x001877f8: beqzl $v0, 0x187810
    /* (delay slot executed only when the branch above is taken) */  // 0x001877fc: addiu $s0, $s0, 0x24
    func_00188bf8();  // 188bf8                                 // 0x00187800: jal 0x188bf8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00187804: lw $a0, 4($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x00187808: sw $zero, 0($s0)
    s0 = s0 + 0x24;                                             // 0x0018780c: addiu $s0, $s0, 0x24
label_0x187810:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00187810: slt $v0, $s0, $s1
    if (v0 != 0) { v0 = *(int32_t*)(s0); goto label_0x1877f8; } // 0x00187814: bnezl $v0, 0x1877f8
    /* (delay slot executed only when the branch above is taken) */  // 0x00187818: lw $v0, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0018781c: ld $ra, 0x20($sp)
    v0 = 1;                                                     // 0x00187820: addiu $v0, $zero, 1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00187824: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00187828: ld $s0, 0($sp)
    return;                                                     // 0x0018782c: jr $ra
    sp = sp + 0x30;                                             // 0x00187830: addiu $sp, $sp, 0x30
}
void func_007d4890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d4890: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d4894: sd $ra, 0($sp)
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4898: lw $a1, -0x5bd8($gp)
    if (a1 == 0) goto label_0x7d48f0;                           // 0x007d489c: beqz $a1, 0x7d48f0
    /* nop */                                                   // 0x007d48a0: nop 
    a0 = *(uint8_t*)(a1);                                       // 0x007d48a4: lbu $a0, 0($a1)
    v1 = 1;                                                     // 0x007d48a8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x7d48e0;                          // 0x007d48ac: bne $a0, $v1, 0x7d48e0
    v1 = 2;                                                     // 0x007d48b0: addiu $v1, $zero, 2
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x007d48b4: lbu $v0, 1($a1)
    if (v0 != 0) goto label_0x7d48d0;                           // 0x007d48b8: bnez $v0, 0x7d48d0
    /* nop */                                                   // 0x007d48bc: nop 
    func_007d4900();  // 7d4900                                 // 0x007d48c0: jal 0x7d4900
    /* nop */                                                   // 0x007d48c4: nop 
    goto label_0x7d48d8;                                        // 0x007d48c8: b 0x7d48d8
    /* nop */                                                   // 0x007d48cc: nop 
label_0x7d48d0:
    func_007d50f0();  // 7d50f0                                 // 0x007d48d0: jal 0x7d50f0
    /* nop */                                                   // 0x007d48d4: nop 
label_0x7d48d8:
    goto label_0x7d48f4;                                        // 0x007d48d8: b 0x7d48f4
    ra = *(int64_t*)(sp);                                       // 0x007d48dc: ld $ra, 0($sp)
label_0x7d48e0:
    if (a0 != v1) goto label_0x7d48f0;                          // 0x007d48e0: bne $a0, $v1, 0x7d48f0
    /* nop */                                                   // 0x007d48e4: nop 
    func_007d55c0();  // 7d55c0                                 // 0x007d48e8: jal 0x7d55c0
    /* nop */                                                   // 0x007d48ec: nop 
label_0x7d48f0:
    ra = *(int64_t*)(sp);                                       // 0x007d48f0: ld $ra, 0($sp)
label_0x7d48f4:
    return;                                                     // 0x007d48f4: jr $ra
    sp = sp + 0x10;                                             // 0x007d48f8: addiu $sp, $sp, 0x10
}
void func_005433f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005433f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005433f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005433f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005433fc: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x00543400: move $s0, $a1
    if (s0 == 0) goto label_0x54341c;                           // 0x00543404: beqz $s0, 0x54341c
    s1 = a0;                                                    // 0x00543408: move $s1, $a0
    func_00543370();  // 543370                                 // 0x0054340c: jal 0x543370
    /* nop */                                                   // 0x00543410: nop 
    goto label_0x543424;                                        // 0x00543414: b 0x543424
    /* nop */                                                   // 0x00543418: nop 
label_0x54341c:
    func_005433b0();  // 5433b0                                 // 0x0054341c: jal 0x5433b0
    /* nop */                                                   // 0x00543420: nop 
label_0x543424:
    at = 0x49 << 16;                                            // 0x00543424: lui $at, 0x49
    a0 = s1;                                                    // 0x00543428: move $a0, $s1
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0054342c: lbu $v0, 0x12bd($at)
    a1 = s0;                                                    // 0x00543430: move $a1, $s0
    v0 = v0 + 1;                                                // 0x00543434: addiu $v0, $v0, 1
    func_0065cb70();  // 65cb70                                 // 0x00543438: jal 0x65cb70
    a2 = v0 & 0xff;                                             // 0x0054343c: andi $a2, $v0, 0xff
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00543440: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00543444: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543448: lq $s0, 0($sp)
    return;                                                     // 0x0054344c: jr $ra
    sp = sp + 0x30;                                             // 0x00543450: addiu $sp, $sp, 0x30
}
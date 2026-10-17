void func_00555de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00555de0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x00555de4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00555de8: sd $ra, 0($sp)
    v0 = g_00638cf4;  // Global at 0x00638cf4                   // 0x00555dec: lbu $v0, -0x730c($at)
    if (v0 == 0) goto label_0x555e08;                           // 0x00555df0: beqz $v0, 0x555e08
    /* nop */                                                   // 0x00555df4: nop 
    func_00557500();  // 557500                                 // 0x00555df8: jal 0x557500
    /* nop */                                                   // 0x00555dfc: nop 
    goto label_0x555e14;                                        // 0x00555e00: b 0x555e14
    ra = *(int64_t*)(sp);                                       // 0x00555e04: ld $ra, 0($sp)
label_0x555e08:
    func_00557250();  // 557250                                 // 0x00555e08: jal 0x557250
    /* nop */                                                   // 0x00555e0c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00555e10: ld $ra, 0($sp)
label_0x555e14:
    return;                                                     // 0x00555e14: jr $ra
    sp = sp + 0x10;                                             // 0x00555e18: addiu $sp, $sp, 0x10
}
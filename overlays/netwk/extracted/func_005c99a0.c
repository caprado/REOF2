void func_005c99a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c99a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c99a4: sd $ra, 0($sp)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c99a8: lw $v1, -0x5c0c($gp)
    v1 = *(int32_t*)((v1) + 0x158);                             // 0x005c99ac: lw $v1, 0x158($v1)
    if (v1 == 0) goto label_0x5c99c0;                           // 0x005c99b0: beqz $v1, 0x5c99c0
    /* nop */                                                   // 0x005c99b4: nop 
    func_005c9870();  // 5c9870                                 // 0x005c99b8: jal 0x5c9870
    /* nop */                                                   // 0x005c99bc: nop 
label_0x5c99c0:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c99c0: lw $v1, -0x5c0c($gp)
    v1 = *(uint8_t*)((v1) + 0xe);                               // 0x005c99c4: lbu $v1, 0xe($v1)
    v1 = v1 & 2;                                                // 0x005c99c8: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x5c99dc;                           // 0x005c99cc: bnez $v1, 0x5c99dc
    a0 = 0;                                                     // 0x005c99d0: move $a0, $zero
    func_0058d560();  // 58d560                                 // 0x005c99d4: jal 0x58d560
    /* nop */                                                   // 0x005c99d8: nop 
label_0x5c99dc:
    ra = *(int64_t*)(sp);                                       // 0x005c99dc: ld $ra, 0($sp)
    return;                                                     // 0x005c99e0: jr $ra
    sp = sp + 0x10;                                             // 0x005c99e4: addiu $sp, $sp, 0x10
}
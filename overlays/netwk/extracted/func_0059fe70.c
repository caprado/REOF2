void func_0059fe70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059fe70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059fe74: sd $ra, 0($sp)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fe78: lw $a1, -0x5ddc($gp)
    v1 = *(uint8_t*)((a1) + 0x668);                             // 0x0059fe7c: lbu $v1, 0x668($a1)
    *(uint8_t*)((a1) + 0x669) = v1;                             // 0x0059fe80: sb $v1, 0x669($a1)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fe84: lw $a1, -0x5ddc($gp)
    v1 = *(uint8_t*)((a1) + 0x660);                             // 0x0059fe88: lbu $v1, 0x660($a1)
    *(uint8_t*)((a1) + 0x668) = v1;                             // 0x0059fe8c: sb $v1, 0x668($a1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fe90: lw $v1, -0x5ddc($gp)
    a1 = v1 + 0x667;                                            // 0x0059fe94: addiu $a1, $v1, 0x667
    v1 = *(uint8_t*)((v1) + 0x667);                             // 0x0059fe98: lbu $v1, 0x667($v1)
    v1 = v1 & 0x80;                                             // 0x0059fe9c: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x59fed8;                           // 0x0059fea0: bnez $v1, 0x59fed8
    /* nop */                                                   // 0x0059fea4: nop 
label_0x59fea8:
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fea8: lw $a2, -0x5ddc($gp)
    a1 = *(uint8_t*)((a2) + 0x668);                             // 0x0059feac: lbu $a1, 0x668($a2)
    if (a1 == 0) goto label_0x59fee0;                           // 0x0059feb0: beqz $a1, 0x59fee0
    /* nop */                                                   // 0x0059feb4: nop 
    v1 = *(uint8_t*)((a2) + 0x669);                             // 0x0059feb8: lbu $v1, 0x669($a2)
    if (a1 == v1) goto label_0x59fee0;                          // 0x0059febc: beq $a1, $v1, 0x59fee0
    /* nop */                                                   // 0x0059fec0: nop 
    v0 = 0x9e;                                                  // 0x0059fec4: addiu $v0, $zero, 0x9e
    func_0059fef0();  // 59fef0                                 // 0x0059fec8: jal 0x59fef0
    *(uint8_t*)((a2) + 0x667) = v0;                             // 0x0059fecc: sb $v0, 0x667($a2)
    goto label_0x59fee4;                                        // 0x0059fed0: b 0x59fee4
    ra = *(int64_t*)(sp);                                       // 0x0059fed4: ld $ra, 0($sp)
label_0x59fed8:
    goto label_0x59fea8;                                        // 0x0059fed8: b 0x59fea8
    *(uint8_t*)(a1) = 0;                                        // 0x0059fedc: sb $zero, 0($a1)
label_0x59fee0:
    ra = *(int64_t*)(sp);                                       // 0x0059fee0: ld $ra, 0($sp)
label_0x59fee4:
    return;                                                     // 0x0059fee4: jr $ra
    sp = sp + 0x10;                                             // 0x0059fee8: addiu $sp, $sp, 0x10
}
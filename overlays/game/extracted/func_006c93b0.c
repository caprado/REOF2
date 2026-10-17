void func_006c93b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b234;  // Global at 0x0024b234 (gp-0x5ebc)       // 0x006c93b0: lw $v0, -0x5ebc($gp)
    if (v0 != 0) goto label_0x6c93c4;                           // 0x006c93b4: bnez $v0, 0x6c93c4
    /* nop */                                                   // 0x006c93b8: nop 
    goto label_0x6c93fc;                                        // 0x006c93bc: b 0x6c93fc
    v0 = 0;                                                     // 0x006c93c0: move $v0, $zero
label_0x6c93c4:
    a0 = a0 & 0xff;                                             // 0x006c93c4: andi $a0, $a0, 0xff
    goto label_0x6c93ec;                                        // 0x006c93c8: b 0x6c93ec
    a1 = 0;                                                     // 0x006c93cc: move $a1, $zero
label_0x6c93d0:
    v1 = *(uint8_t*)(v0);                                       // 0x006c93d0: lbu $v1, 0($v0)
    if (v1 != a0) goto label_0x6c93e4;                          // 0x006c93d4: bne $v1, $a0, 0x6c93e4
    /* nop */                                                   // 0x006c93d8: nop 
    goto label_0x6c93fc;                                        // 0x006c93dc: b 0x6c93fc
    /* nop */                                                   // 0x006c93e0: nop 
label_0x6c93e4:
    v0 = v0 + 0x1084;                                           // 0x006c93e4: addiu $v0, $v0, 0x1084
    a1 = a1 + 1;                                                // 0x006c93e8: addiu $a1, $a1, 1
label_0x6c93ec:
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x006c93ec: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x6c93d0;                           // 0x006c93f0: bnez $v1, 0x6c93d0
    /* nop */                                                   // 0x006c93f4: nop 
    v0 = 0;                                                     // 0x006c93f8: move $v0, $zero
label_0x6c93fc:
    return;                                                     // 0x006c93fc: jr $ra
}
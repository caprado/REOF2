void func_0068b8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x39 << 16;                                            // 0x0068b8e0: lui $a0, 0x39
    a1 = 0;                                                     // 0x0068b8e4: move $a1, $zero
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x0068b8e8: addiu $a0, $a0, 0x6e10
label_0x68b8ec:
    v1 = *(int8_t*)(a0);                                        // 0x0068b8ec: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x68b900;                           // 0x0068b8f0: beqz $v1, 0x68b900
    /* nop */                                                   // 0x0068b8f4: nop 
    *(uint8_t*)((a0) + 0x1c) = 0;                               // 0x0068b8f8: sb $zero, 0x1c($a0)
    *(uint8_t*)((a0) + 0x28) = 0;                               // 0x0068b8fc: sb $zero, 0x28($a0)
label_0x68b900:
    a1 = a1 + 1;                                                // 0x0068b900: addiu $a1, $a1, 1
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x0068b904: slti $v1, $a1, 0x10
    if (v1 != 0) goto label_0x68b8ec;                           // 0x0068b908: bnez $v1, 0x68b8ec
    a0 = a0 + 0x40;                                             // 0x0068b90c: addiu $a0, $a0, 0x40
    return;                                                     // 0x0068b910: jr $ra
}
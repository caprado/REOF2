void func_00555350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555350: lw $a1, -0x5ddc($gp)
    v1 = 0x5e << 16;                                            // 0x00555354: lui $v1, 0x5e
    v1 = 0x005dfff0;  // v1 + -0x10                             // 0x00555358: addiu $v1, $v1, -0x10
    a0 = *(uint8_t*)((a1) + 0x22);                              // 0x0055535c: lbu $a0, 0x22($a1)
    v1 = v1 + a0;                                               // 0x00555360: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00555364: lbu $v1, 0($v1)
    return;                                                     // 0x00555368: jr $ra
    *(uint8_t*)((a1) + 0x23) = v1;                              // 0x0055536c: sb $v1, 0x23($a1)
}
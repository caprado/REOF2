void func_0066f2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066f2a0: lw $a1, 4($a0)
    v1 = 0x49 << 16;                                            // 0x0066f2a4: lui $v1, 0x49
    v1 = 0x00490190;  // v1 + 0x190                             // 0x0066f2a8: addiu $v1, $v1, 0x190
    v0 = 0;                                                     // 0x0066f2ac: move $v0, $zero
    a0 = *(int32_t*)(a0);                                       // 0x0066f2b0: lw $a0, 0($a0)
    v1 = v1 + a0;                                               // 0x0066f2b4: addu $v1, $v1, $a0
    return;                                                     // 0x0066f2b8: jr $ra
    *(uint8_t*)(v1) = a1;                                       // 0x0066f2bc: sb $a1, 0($v1)
}
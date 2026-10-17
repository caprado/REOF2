void func_006ef5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(uint8_t*)(a0);                                       // 0x006ef5d0: lbu $a0, 0($a0)
    v1 = 0x38 << 16;                                            // 0x006ef5d4: lui $v1, 0x38
    a1 = *(uint8_t*)(a1);                                       // 0x006ef5d8: lbu $a1, 0($a1)
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x006ef5dc: addiu $v1, $v1, 0x7a90
    v0 = 0;                                                     // 0x006ef5e0: move $v0, $zero
    v1 = v1 + a0;                                               // 0x006ef5e4: addu $v1, $v1, $a0
    return;                                                     // 0x006ef5e8: jr $ra
    *(uint8_t*)(v1) = a1;                                       // 0x006ef5ec: sb $a1, 0($v1)
}
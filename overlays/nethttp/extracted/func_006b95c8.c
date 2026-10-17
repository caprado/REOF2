void func_006b95c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x006b95c8: move $t0, $a0
    if (a2 == 0) goto label_0x6b95f8;                           // 0x006b95cc: beqz $a2, 0x6b95f8
    a3 = 0;                                                     // 0x006b95d0: move $a3, $zero
    /* nop */                                                   // 0x006b95d4: nop 
label_0x6b95d8:
    v0 = a1 + a3;                                               // 0x006b95d8: addu $v0, $a1, $a3
    a0 = t0 + a3;                                               // 0x006b95dc: addu $a0, $t0, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006b95e0: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x006b95e4: addiu $a3, $a3, 1
    v0 = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x006b95e8: sltu $v0, $a3, $a2
    *(uint8_t*)(a0) = v1;                                       // 0x006b95ec: sb $v1, 0($a0)
    if (v0 != 0) goto label_0x6b95d8;                           // 0x006b95f0: bnez $v0, 0x6b95d8
    /* nop */                                                   // 0x006b95f4: nop 
label_0x6b95f8:
    return;                                                     // 0x006b95f8: jr $ra
}
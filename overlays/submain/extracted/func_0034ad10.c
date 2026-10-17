void func_0034ad10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0;                                                     // 0x0034ad10: move $a1, $zero
    a0 = 0x54 << 16;                                            // 0x0034ad14: lui $a0, 0x54
    a0 = 0x005413b0;  // a0 + 0x13b0                            // 0x0034ad18: addiu $a0, $a0, 0x13b0
    v1 = a1 << 1;                                               // 0x0034ad1c: sll $v1, $a1, 1
label_0x34ad20:
    v1 = a0 + v1;                                               // 0x0034ad20: addu $v1, $a0, $v1
    *(uint8_t*)(v1) = 0;                                        // 0x0034ad24: sb $zero, 0($v1)
    *(uint8_t*)((v1) + 1) = a1;                                 // 0x0034ad28: sb $a1, 1($v1)
    a1 = a1 + 1;                                                // 0x0034ad2c: addiu $a1, $a1, 1
    v1 = (a1 < 0x14) ? 1 : 0;                                   // 0x0034ad30: slti $v1, $a1, 0x14
    if (v1 != 0) goto label_0x34ad20;                           // 0x0034ad34: bnez $v1, 0x34ad20
    v1 = a1 << 1;                                               // 0x0034ad38: sll $v1, $a1, 1
    return;                                                     // 0x0034ad3c: jr $ra
}
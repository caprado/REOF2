void func_0062cf20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x0062cf20: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x62cf30;                            // 0x0062cf24: bgtz $v0, 0x62cf30
    v0 = 0xff;                                                  // 0x0062cf28: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0062cf2c: sb $v0, 0x32($a0)
label_0x62cf30:
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0062cf30: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x62cf58;                           // 0x0062cf34: bnez $v0, 0x62cf58
    v1 = 1;                                                     // 0x0062cf38: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x0062cf3c: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0062cf40: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xbbb) = 0;                              // 0x0062cf44: sb $zero, 0xbbb($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x0062cf48: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x0062cf4c: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x0062cf50: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x0062cf54: sb $v0, 0xce7($a0)
label_0x62cf58:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0062cf58: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x0062cf5c: lui $v0, 0x72
    v0 = 0x0071f6f0;  // v0 + -0x910                            // 0x0062cf60: addiu $v0, $v0, -0x910
    v1 = v1 << 2;                                               // 0x0062cf64: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062cf68: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0062cf6c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0062cf70: jr $v0
}
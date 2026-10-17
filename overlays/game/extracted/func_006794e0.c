void func_006794e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006794e0: lbu $a1, 0xa($a0)
    a2 = 0x3c;                                                  // 0x006794e4: addiu $a2, $zero, 0x3c
    v1 = 1;                                                     // 0x006794e8: addiu $v1, $zero, 1
    a1 = a1 + 1;                                                // 0x006794ec: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x006794f0: sb $a1, 0xa($a0)
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006794f4: lbu $a1, -0x5f20($gp)
    lo = a2 / a1; hi = a2 % a1;                                 // 0x006794f8: div $zero, $a2, $a1
    /* nop */                                                   // 0x006794fc: nop 
    /* nop */                                                   // 0x00679500: nop 
    a1 = lo;                                                    // 0x00679504: mflo $a1
    *(uint16_t*)((a0) + 0x10) = a1;                             // 0x00679508: sh $a1, 0x10($a0)
    return;                                                     // 0x0067950c: jr $ra
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x00679510: sb $v1, 0xc9e($a0)
}
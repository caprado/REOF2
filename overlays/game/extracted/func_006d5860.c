void func_006d5860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x006d5860: lhu $v1, 0xbd2($a0)
    if (v1 == 0) goto label_0x6d5878;                           // 0x006d5864: beqz $v1, 0x6d5878
    v1 = 0xb;                                                   // 0x006d5868: addiu $v1, $zero, 0xb
    v1 = 7;                                                     // 0x006d586c: addiu $v1, $zero, 7
    goto label_0x6d587c;                                        // 0x006d5870: b 0x6d587c
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006d5874: sb $v1, 8($a0)
label_0x6d5878:
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006d5878: sb $v1, 8($a0)
label_0x6d587c:
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006d587c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006d5880: sb $zero, 0xa($a0)
    return;                                                     // 0x006d5884: jr $ra
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006d5888: sb $zero, 0xb($a0)
}
void func_006b5360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006b5360: lbu $v1, 0xa($a0)
    if (v1 == 0) goto label_0x6b5374;                           // 0x006b5364: beqz $v1, 0x6b5374
    /* nop */                                                   // 0x006b5368: nop 
    goto label_0x6b5384;                                        // 0x006b536c: b 0x6b5384
    /* nop */                                                   // 0x006b5370: nop 
label_0x6b5374:
    v1 = v1 + 1;                                                // 0x006b5374: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006b5378: sb $v1, 0xa($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006b537c: sb $zero, 1($a0)
    *(uint16_t*)((a0) + 0x540) = 0;                             // 0x006b5380: sh $zero, 0x540($a0)
label_0x6b5384:
    return;                                                     // 0x006b5384: jr $ra
}
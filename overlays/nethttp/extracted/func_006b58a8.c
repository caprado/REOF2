void func_006b58a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x22 << 16;                                            // 0x006b58a8: lui $v0, 0x22
    a1 = *(int8_t*)(a0);                                        // 0x006b58ac: lb $a1, 0($a0)
    a2 = 0x0021ffe9;  // v0 + -0x17                             // 0x006b58b0: addiu $a2, $v0, -0x17
    v1 = a1 + a2;                                               // 0x006b58b4: addu $v1, $a1, $a2
    v0 = *(uint8_t*)(v1);                                       // 0x006b58b8: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b58bc: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b58f4;                           // 0x006b58c0: beqz $v0, 0x6b58f4
    /* nop */                                                   // 0x006b58c4: nop 
    a0 = *(int8_t*)((a0) + 1);                                  // 0x006b58c8: lb $a0, 1($a0)
    v1 = a0 + a2;                                               // 0x006b58cc: addu $v1, $a0, $a2
    v0 = *(uint8_t*)(v1);                                       // 0x006b58d0: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b58d4: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b58f4;                           // 0x006b58d8: beqz $v0, 0x6b58f4
    v0 = a1 + -0x30;                                            // 0x006b58dc: addiu $v0, $a1, -0x30
    v1 = 0xa;                                                   // 0x006b58e0: addiu $v1, $zero, 0xa
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006b58e4: mult $v0, $v0, $v1
    v0 = v0 + -0x30;                                            // 0x006b58e8: addiu $v0, $v0, -0x30
    return;                                                     // 0x006b58ec: jr $ra
    v0 = v0 + a0;                                               // 0x006b58f0: addu $v0, $v0, $a0
label_0x6b58f4:
    return;                                                     // 0x006b58f4: jr $ra
    v0 = -1;                                                    // 0x006b58f8: addiu $v0, $zero, -1
}
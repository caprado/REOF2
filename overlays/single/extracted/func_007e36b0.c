void func_007e36b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x007e36b0: lbu $v1, 0x54b($a0)
    v0 = 5;                                                     // 0x007e36b4: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x7e36f4;                          // 0x007e36b8: beq $v1, $v0, 0x7e36f4
    /* nop */                                                   // 0x007e36bc: nop 
    v0 = 3;                                                     // 0x007e36c0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7e36f4;                          // 0x007e36c4: beq $v1, $v0, 0x7e36f4
    /* nop */                                                   // 0x007e36c8: nop 
    v0 = 2;                                                     // 0x007e36cc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e36f4;                          // 0x007e36d0: beq $v1, $v0, 0x7e36f4
    /* nop */                                                   // 0x007e36d4: nop 
    v0 = 1;                                                     // 0x007e36d8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e36f4;                          // 0x007e36dc: beq $v1, $v0, 0x7e36f4
    /* nop */                                                   // 0x007e36e0: nop 
    if (v1 == 0) goto label_0x7e36f4;                           // 0x007e36e4: beqz $v1, 0x7e36f4
    /* nop */                                                   // 0x007e36e8: nop 
    goto label_0x7e371c;                                        // 0x007e36ec: b 0x7e371c
    /* nop */                                                   // 0x007e36f0: nop 
label_0x7e36f4:
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e36f4: lw $v1, 0xbbc($a0)
    v0 = 3 << 16;                                               // 0x007e36f8: lui $v0, 3
    v0 = v1 & v0;                                               // 0x007e36fc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e3710;                           // 0x007e3700: beqz $v0, 0x7e3710
    /* nop */                                                   // 0x007e3704: nop 
    goto label_0x7e371c;                                        // 0x007e3708: b 0x7e371c
    v0 = 1;                                                     // 0x007e370c: addiu $v0, $zero, 1
label_0x7e3710:
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x007e3710: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x400;                                            // 0x007e3714: andi $v0, $v0, 0x400
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x007e3718: sltu $v0, $zero, $v0
label_0x7e371c:
    return;                                                     // 0x007e371c: jr $ra
}
void func_007dc2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1014);                           // 0x007dc2b0: lhu $v1, 0x1014($a0)
    a1 = 2;                                                     // 0x007dc2b4: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x7dc2c8;                          // 0x007dc2b8: beq $v1, $a1, 0x7dc2c8
    /* nop */                                                   // 0x007dc2bc: nop 
    goto label_0x7dc35c;                                        // 0x007dc2c0: b 0x7dc35c
    *(uint8_t*)((a0) + 0x54b) = 0;                              // 0x007dc2c4: sb $zero, 0x54b($a0)
label_0x7dc2c8:
    a2 = *(uint8_t*)((a0) + 0x1070);                            // 0x007dc2c8: lbu $a2, 0x1070($a0)
    v1 = 0xd;                                                   // 0x007dc2cc: addiu $v1, $zero, 0xd
    if (a2 == v1) goto label_0x7dc358;                          // 0x007dc2d0: beq $a2, $v1, 0x7dc358
    v1 = 0x31;                                                  // 0x007dc2d4: addiu $v1, $zero, 0x31
    v1 = 7;                                                     // 0x007dc2d8: addiu $v1, $zero, 7
    if (a2 == v1) goto label_0x7dc34c;                          // 0x007dc2dc: beq $a2, $v1, 0x7dc34c
    v1 = 0x27;                                                  // 0x007dc2e0: addiu $v1, $zero, 0x27
    v1 = 6;                                                     // 0x007dc2e4: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x7dc348;                          // 0x007dc2e8: beq $a2, $v1, 0x7dc348
    /* nop */                                                   // 0x007dc2ec: nop 
    v1 = 9;                                                     // 0x007dc2f0: addiu $v1, $zero, 9
    if (a2 == v1) goto label_0x7dc340;                          // 0x007dc2f4: beq $a2, $v1, 0x7dc340
    v1 = 0x1a;                                                  // 0x007dc2f8: addiu $v1, $zero, 0x1a
    v1 = 8;                                                     // 0x007dc2fc: addiu $v1, $zero, 8
    if (a2 == v1) goto label_0x7dc33c;                          // 0x007dc300: beq $a2, $v1, 0x7dc33c
    /* nop */                                                   // 0x007dc304: nop 
    if (a2 == a1) goto label_0x7dc33c;                          // 0x007dc308: beq $a2, $a1, 0x7dc33c
    /* nop */                                                   // 0x007dc30c: nop 
    a1 = 1;                                                     // 0x007dc310: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x7dc33c;                          // 0x007dc314: beq $a2, $a1, 0x7dc33c
    /* nop */                                                   // 0x007dc318: nop 
    v1 = *(int8_t*)((a0) + 0x100e);                             // 0x007dc31c: lb $v1, 0x100e($a0)
    if (v1 != 0) goto label_0x7dc334;                           // 0x007dc320: bnez $v1, 0x7dc334
    v1 = 3;                                                     // 0x007dc324: addiu $v1, $zero, 3
    goto label_0x7dc35c;                                        // 0x007dc328: b 0x7dc35c
    *(uint8_t*)((a0) + 0x54b) = a1;                             // 0x007dc32c: sb $a1, 0x54b($a0)
    v1 = 3;                                                     // 0x007dc330: addiu $v1, $zero, 3
label_0x7dc334:
    goto label_0x7dc35c;                                        // 0x007dc334: b 0x7dc35c
    *(uint8_t*)((a0) + 0x54b) = v1;                             // 0x007dc338: sb $v1, 0x54b($a0)
label_0x7dc33c:
    v1 = 0x1a;                                                  // 0x007dc33c: addiu $v1, $zero, 0x1a
label_0x7dc340:
    goto label_0x7dc35c;                                        // 0x007dc340: b 0x7dc35c
    *(uint8_t*)((a0) + 0x54b) = v1;                             // 0x007dc344: sb $v1, 0x54b($a0)
label_0x7dc348:
    v1 = 0x27;                                                  // 0x007dc348: addiu $v1, $zero, 0x27
label_0x7dc34c:
    goto label_0x7dc35c;                                        // 0x007dc34c: b 0x7dc35c
    *(uint8_t*)((a0) + 0x54b) = v1;                             // 0x007dc350: sb $v1, 0x54b($a0)
    v1 = 0x31;                                                  // 0x007dc354: addiu $v1, $zero, 0x31
label_0x7dc358:
    *(uint8_t*)((a0) + 0x54b) = v1;                             // 0x007dc358: sb $v1, 0x54b($a0)
label_0x7dc35c:
    return;                                                     // 0x007dc35c: jr $ra
}
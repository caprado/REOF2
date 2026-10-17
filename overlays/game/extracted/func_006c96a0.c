void func_006c96a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x77 << 16;                                            // 0x006c96a0: lui $t1, 0x77
    a3 = 0;                                                     // 0x006c96a4: move $a3, $zero
    goto label_0x6c96dc;                                        // 0x006c96a8: b 0x6c96dc
    t1 = 0x0076a720;  // t1 + -0x58e0                           // 0x006c96ac: addiu $t1, $t1, -0x58e0
label_0x6c96b0:
    a1 = *(uint8_t*)(t1);                                       // 0x006c96b0: lbu $a1, 0($t1)
    v1 = a1 & 0x80;                                             // 0x006c96b4: andi $v1, $a1, 0x80
    if (v1 == 0) goto label_0x6c96d4;                           // 0x006c96b8: beqz $v1, 0x6c96d4
    /* nop */                                                   // 0x006c96bc: nop 
    v1 = *(uint8_t*)((t1) + 1);                                 // 0x006c96c0: lbu $v1, 1($t1)
    if (v1 != a0) goto label_0x6c96d4;                          // 0x006c96c4: bne $v1, $a0, 0x6c96d4
    v1 = a1 & 0x7f;                                             // 0x006c96c8: andi $v1, $a1, 0x7f
    goto label_0x6c96e8;                                        // 0x006c96cc: b 0x6c96e8
    *(uint8_t*)(t1) = v1;                                       // 0x006c96d0: sb $v1, 0($t1)
label_0x6c96d4:
    a3 = a3 + 1;                                                // 0x006c96d4: addiu $a3, $a3, 1
    t1 = t1 + 8;                                                // 0x006c96d8: addiu $t1, $t1, 8
label_0x6c96dc:
    v1 = (a3 < 0x40) ? 1 : 0;                                   // 0x006c96dc: slti $v1, $a3, 0x40
    if (v1 != 0) goto label_0x6c96b0;                           // 0x006c96e0: bnez $v1, 0x6c96b0
    /* nop */                                                   // 0x006c96e4: nop 
label_0x6c96e8:
    goto label_0x6c971c;                                        // 0x006c96e8: b 0x6c971c
    t0 = t1 + 8;                                                // 0x006c96ec: addiu $t0, $t1, 8
label_0x6c96f0:
    a2 = *(int16_t*)(t0);                                       // 0x006c96f0: lh $a2, 0($t0)
    a3 = a3 + 1;                                                // 0x006c96f4: addiu $a3, $a3, 1
    a1 = *(int16_t*)((t0) + 2);                                 // 0x006c96f8: lh $a1, 2($t0)
    a0 = *(int16_t*)((t0) + 4);                                 // 0x006c96fc: lh $a0, 4($t0)
    v1 = *(int16_t*)((t0) + 6);                                 // 0x006c9700: lh $v1, 6($t0)
    *(uint16_t*)(t1) = a2;                                      // 0x006c9704: sh $a2, 0($t1)
    t0 = t0 + 8;                                                // 0x006c9708: addiu $t0, $t0, 8
    *(uint16_t*)((t1) + 2) = a1;                                // 0x006c970c: sh $a1, 2($t1)
    *(uint16_t*)((t1) + 4) = a0;                                // 0x006c9710: sh $a0, 4($t1)
    *(uint16_t*)((t1) + 6) = v1;                                // 0x006c9714: sh $v1, 6($t1)
    t1 = t1 + 8;                                                // 0x006c9718: addiu $t1, $t1, 8
label_0x6c971c:
    v1 = (a3 < 0x3f) ? 1 : 0;                                   // 0x006c971c: slti $v1, $a3, 0x3f
    if (v1 != 0) goto label_0x6c96f0;                           // 0x006c9720: bnez $v1, 0x6c96f0
    /* nop */                                                   // 0x006c9724: nop 
    return;                                                     // 0x006c9728: jr $ra
}
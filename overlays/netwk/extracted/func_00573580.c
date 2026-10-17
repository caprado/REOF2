void func_00573580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573580: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00573584: lui $at, 7
    v1 = 5;                                                     // 0x00573588: addiu $v1, $zero, 5
    at = a1 + at;                                               // 0x0057358c: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x717e);                           // 0x00573590: lbu $a1, -0x717e($at)
    if (a1 == v1) goto label_0x5735f4;                          // 0x00573594: beq $a1, $v1, 0x5735f4
    v1 = 0x63;                                                  // 0x00573598: addiu $v1, $zero, 0x63
    v1 = 3;                                                     // 0x0057359c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5735ec;                          // 0x005735a0: beq $a1, $v1, 0x5735ec
    /* nop */                                                   // 0x005735a4: nop 
    v1 = 2;                                                     // 0x005735a8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5735e4;                          // 0x005735ac: beq $a1, $v1, 0x5735e4
    /* nop */                                                   // 0x005735b0: nop 
    v1 = 1;                                                     // 0x005735b4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5735dc;                          // 0x005735b8: beq $a1, $v1, 0x5735dc
    /* nop */                                                   // 0x005735bc: nop 
    v1 = 4;                                                     // 0x005735c0: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x5735d4;                          // 0x005735c4: beq $a1, $v1, 0x5735d4
    /* nop */                                                   // 0x005735c8: nop 
    goto label_0x5735f8;                                        // 0x005735cc: b 0x5735f8
    /* nop */                                                   // 0x005735d0: nop 
label_0x5735d4:
    goto label_0x5735f8;                                        // 0x005735d4: b 0x5735f8
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x005735d8: sb $zero, 6($a0)
label_0x5735dc:
    goto label_0x5735f8;                                        // 0x005735dc: b 0x5735f8
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x005735e0: sb $v1, 6($a0)
label_0x5735e4:
    goto label_0x5735f8;                                        // 0x005735e4: b 0x5735f8
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x005735e8: sb $v1, 6($a0)
label_0x5735ec:
    goto label_0x5735f8;                                        // 0x005735ec: b 0x5735f8
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x005735f0: sb $v1, 6($a0)
label_0x5735f4:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x005735f4: sb $v1, 6($a0)
label_0x5735f8:
    return;                                                     // 0x005735f8: jr $ra
}
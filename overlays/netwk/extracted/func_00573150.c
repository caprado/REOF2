void func_00573150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573150: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00573154: lui $at, 7
    v1 = 5;                                                     // 0x00573158: addiu $v1, $zero, 5
    at = a1 + at;                                               // 0x0057315c: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x717f);                           // 0x00573160: lbu $a1, -0x717f($at)
    if (a1 == v1) goto label_0x573218;                          // 0x00573164: beq $a1, $v1, 0x573218
    v1 = 0x63;                                                  // 0x00573168: addiu $v1, $zero, 0x63
    v1 = 4;                                                     // 0x0057316c: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x5731e4;                          // 0x00573170: beq $a1, $v1, 0x5731e4
    v1 = 3;                                                     // 0x00573174: addiu $v1, $zero, 3
    v1 = 3;                                                     // 0x00573178: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5731b4;                          // 0x0057317c: beq $a1, $v1, 0x5731b4
    a2 = 2;                                                     // 0x00573180: addiu $a2, $zero, 2
    v1 = 2;                                                     // 0x00573184: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5731ac;                          // 0x00573188: beq $a1, $v1, 0x5731ac
    v1 = 1;                                                     // 0x0057318c: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x00573190: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5731a4;                          // 0x00573194: beq $a1, $v1, 0x5731a4
    /* nop */                                                   // 0x00573198: nop 
    goto label_0x57321c;                                        // 0x0057319c: b 0x57321c
    /* nop */                                                   // 0x005731a0: nop 
label_0x5731a4:
    goto label_0x57321c;                                        // 0x005731a4: b 0x57321c
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x005731a8: sb $zero, 6($a0)
label_0x5731ac:
    goto label_0x57321c;                                        // 0x005731ac: b 0x57321c
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x005731b0: sb $v1, 6($a0)
label_0x5731b4:
    *(uint8_t*)((a0) + 6) = a2;                                 // 0x005731b4: sb $a2, 6($a0)
    a1 = *(uint8_t*)((a0) + 0x30);                              // 0x005731b8: lbu $a1, 0x30($a0)
    v1 = a1 + 1;                                                // 0x005731bc: addiu $v1, $a1, 1
    at = (a1 < 3) ? 1 : 0;                                      // 0x005731c0: slti $at, $a1, 3
    if (at != 0) goto label_0x57321c;                           // 0x005731c4: bnez $at, 0x57321c
    *(uint8_t*)((a0) + 0x30) = v1;                              // 0x005731c8: sb $v1, 0x30($a0)
    *(uint8_t*)((a0) + 0x30) = 0;                               // 0x005731cc: sb $zero, 0x30($a0)
    at = 7 << 16;                                               // 0x005731d0: lui $at, 7
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005731d4: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005731d8: addu $at, $v1, $at
    goto label_0x57321c;                                        // 0x005731dc: b 0x57321c
    *(uint8_t*)((at) + -0x717f) = a2;                           // 0x005731e0: sb $a2, -0x717f($at)
label_0x5731e4:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x005731e4: sb $v1, 6($a0)
    a1 = *(uint8_t*)((a0) + 0x30);                              // 0x005731e8: lbu $a1, 0x30($a0)
    v1 = a1 + 1;                                                // 0x005731ec: addiu $v1, $a1, 1
    at = (a1 < 3) ? 1 : 0;                                      // 0x005731f0: slti $at, $a1, 3
    if (at != 0) goto label_0x57321c;                           // 0x005731f4: bnez $at, 0x57321c
    *(uint8_t*)((a0) + 0x30) = v1;                              // 0x005731f8: sb $v1, 0x30($a0)
    *(uint8_t*)((a0) + 0x30) = 0;                               // 0x005731fc: sb $zero, 0x30($a0)
    at = 7 << 16;                                               // 0x00573200: lui $at, 7
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573204: lw $v1, -0x5d98($gp)
    a0 = 2;                                                     // 0x00573208: addiu $a0, $zero, 2
    at = v1 + at;                                               // 0x0057320c: addu $at, $v1, $at
    goto label_0x57321c;                                        // 0x00573210: b 0x57321c
    *(uint8_t*)((at) + -0x717f) = a0;                           // 0x00573214: sb $a0, -0x717f($at)
label_0x573218:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00573218: sb $v1, 6($a0)
label_0x57321c:
    return;                                                     // 0x0057321c: jr $ra
}
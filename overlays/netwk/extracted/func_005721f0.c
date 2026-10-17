void func_005721f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x005721f0: andi $v1, $a0, 0xff
    a3 = 0x10;                                                  // 0x005721f4: addiu $a3, $zero, 0x10
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005721f8: lw $a0, -0x5d94($gp)
    a2 = 0x14;                                                  // 0x005721fc: addiu $a2, $zero, 0x14
    *(uint16_t*)((a0) + 0x1a) = a3;                             // 0x00572200: sh $a3, 0x1a($a0)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572204: lw $a0, -0x5d94($gp)
    *(uint16_t*)((a0) + 0x1c) = a3;                             // 0x00572208: sh $a3, 0x1c($a0)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057220c: lw $a0, -0x5d94($gp)
    *(uint16_t*)((a0) + 0x1e) = a2;                             // 0x00572210: sh $a2, 0x1e($a0)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572214: lw $a0, -0x5d94($gp)
    if (v1 <= 0) goto label_0x57227c;                           // 0x00572218: blez $v1, 0x57227c
    *(uint16_t*)((a0) + 0x20) = a2;                             // 0x0057221c: sh $a2, 0x20($a0)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572220: lw $v1, -0x5d94($gp)
    a0 = 0x30;                                                  // 0x00572224: addiu $a0, $zero, 0x30
    *(uint16_t*)((v1) + 0x1a) = a0;                             // 0x00572228: sh $a0, 0x1a($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057222c: lw $v1, -0x5d94($gp)
    *(uint16_t*)((v1) + 0x1c) = a0;                             // 0x00572230: sh $a0, 0x1c($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572234: lw $v1, -0x5d94($gp)
    *(uint16_t*)((v1) + 0x1e) = a2;                             // 0x00572238: sh $a2, 0x1e($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057223c: lw $v1, -0x5d94($gp)
    *(uint16_t*)((v1) + 0x20) = a2;                             // 0x00572240: sh $a2, 0x20($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572244: lw $v1, -0x5d94($gp)
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x00572248: lhu $v1, 0x18($v1)
    v1 = v1 & 2;                                                // 0x0057224c: andi $v1, $v1, 2
    v1 = v1 >> 1;                                               // 0x00572250: sra $v1, $v1, 1
    if (v1 == 0) goto label_0x5722f0;                           // 0x00572254: beqz $v1, 0x5722f0
    v1 = a1 & 0xff;                                             // 0x00572258: andi $v1, $a1, 0xff
    a0 = 1;                                                     // 0x0057225c: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x5722f0;                          // 0x00572260: bne $v1, $a0, 0x5722f0
    /* nop */                                                   // 0x00572264: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572268: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057226c: lui $at, 7
    at = v1 + at;                                               // 0x00572270: addu $at, $v1, $at
    goto label_0x5722f0;                                        // 0x00572274: b 0x5722f0
    *(uint8_t*)((at) + -0x717f) = a0;                           // 0x00572278: sb $a0, -0x717f($at)
label_0x57227c:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057227c: lw $a2, -0x5d94($gp)
    a0 = *(uint16_t*)((a2) + 0x18);                             // 0x00572280: lhu $a0, 0x18($a2)
    v1 = a0 & 1;                                                // 0x00572284: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5722d0;                           // 0x00572288: beqz $v1, 0x5722d0
    a1 = 0x22;                                                  // 0x0057228c: addiu $a1, $zero, 0x22
    v1 = a0 & 2;                                                // 0x00572290: andi $v1, $a0, 2
    v1 = v1 >> 1;                                               // 0x00572294: sra $v1, $v1, 1
    if (v1 == 0) goto label_0x5722f0;                           // 0x00572298: beqz $v1, 0x5722f0
    v1 = a0 & 4;                                                // 0x0057229c: andi $v1, $a0, 4
    v1 = v1 >> 2;                                               // 0x005722a0: sra $v1, $v1, 2
    if (v1 == 0) goto label_0x5722b8;                           // 0x005722a4: beqz $v1, 0x5722b8
    /* nop */                                                   // 0x005722a8: nop 
    *(uint16_t*)((a2) + 0x1a) = a3;                             // 0x005722ac: sh $a3, 0x1a($a2)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005722b0: lw $v1, -0x5d94($gp)
    *(uint16_t*)((v1) + 0x1c) = a3;                             // 0x005722b4: sh $a3, 0x1c($v1)
label_0x5722b8:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005722b8: lw $v1, -0x5d94($gp)
    a0 = 0x14;                                                  // 0x005722bc: addiu $a0, $zero, 0x14
    *(uint16_t*)((v1) + 0x1e) = a0;                             // 0x005722c0: sh $a0, 0x1e($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005722c4: lw $v1, -0x5d94($gp)
    goto label_0x5722f0;                                        // 0x005722c8: b 0x5722f0
    *(uint16_t*)((v1) + 0x20) = a0;                             // 0x005722cc: sh $a0, 0x20($v1)
label_0x5722d0:
    a0 = 0x1c;                                                  // 0x005722d0: addiu $a0, $zero, 0x1c
    *(uint16_t*)((a2) + 0x1c) = a1;                             // 0x005722d4: sh $a1, 0x1c($a2)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005722d8: lw $v1, -0x5d94($gp)
    *(uint16_t*)((v1) + 0x1a) = a1;                             // 0x005722dc: sh $a1, 0x1a($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005722e0: lw $v1, -0x5d94($gp)
    *(uint16_t*)((v1) + 0x20) = a0;                             // 0x005722e4: sh $a0, 0x20($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005722e8: lw $v1, -0x5d94($gp)
    *(uint16_t*)((v1) + 0x1e) = a0;                             // 0x005722ec: sh $a0, 0x1e($v1)
label_0x5722f0:
    return;                                                     // 0x005722f0: jr $ra
}
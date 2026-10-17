void func_0056a1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0056a1d0: lw $a2, -0x5ddc($gp)
    v0 = 0x28;                                                  // 0x0056a1d4: addiu $v0, $zero, 0x28
    v1 = *(uint8_t*)((a2) + 0x661);                             // 0x0056a1d8: lbu $v1, 0x661($a2)
    if (v1 != v0) goto label_0x56a1ec;                          // 0x0056a1dc: bne $v1, $v0, 0x56a1ec
    a1 = 0x52;                                                  // 0x0056a1e0: addiu $a1, $zero, 0x52
    goto label_0x56a2e4;                                        // 0x0056a1e4: b 0x56a2e4
    v0 = -1;                                                    // 0x0056a1e8: addiu $v0, $zero, -1
label_0x56a1ec:
    if (v1 == a1) goto label_0x56a210;                          // 0x0056a1ec: beq $v1, $a1, 0x56a210
    v0 = -1;                                                    // 0x0056a1f0: addiu $v0, $zero, -1
    v0 = v1 + -0x4f;                                            // 0x0056a1f4: addiu $v0, $v1, -0x4f
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0056a1f8: sltiu $at, $v0, 2
    if (at != 0) goto label_0x56a20c;                           // 0x0056a1fc: bnez $at, 0x56a20c
    a0 = 0x51;                                                  // 0x0056a200: addiu $a0, $zero, 0x51
    if (v1 != a0) goto label_0x56a218;                          // 0x0056a204: bne $v1, $a0, 0x56a218
    /* nop */                                                   // 0x0056a208: nop 
label_0x56a20c:
    v0 = -1;                                                    // 0x0056a20c: addiu $v0, $zero, -1
label_0x56a210:
    goto label_0x56a2e4;                                        // 0x0056a210: b 0x56a2e4
    /* nop */                                                   // 0x0056a214: nop 
label_0x56a218:
    v1 = *(uint8_t*)((a2) + 0x660);                             // 0x0056a218: lbu $v1, 0x660($a2)
    if (v1 == a1) goto label_0x56a240;                          // 0x0056a21c: beq $v1, $a1, 0x56a240
    v0 = -1;                                                    // 0x0056a220: addiu $v0, $zero, -1
    v0 = v1 + -0x4f;                                            // 0x0056a224: addiu $v0, $v1, -0x4f
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0056a228: sltiu $at, $v0, 2
    if (at != 0) goto label_0x56a23c;                           // 0x0056a22c: bnez $at, 0x56a23c
    /* nop */                                                   // 0x0056a230: nop 
    if (v1 != a0) goto label_0x56a248;                          // 0x0056a234: bne $v1, $a0, 0x56a248
    /* nop */                                                   // 0x0056a238: nop 
label_0x56a23c:
    v0 = -1;                                                    // 0x0056a23c: addiu $v0, $zero, -1
label_0x56a240:
    goto label_0x56a2e4;                                        // 0x0056a240: b 0x56a2e4
    /* nop */                                                   // 0x0056a244: nop 
label_0x56a248:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056a248: lw $a0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0056a24c: lui $at, 5
    at = a0 + at;                                               // 0x0056a250: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x760);                           // 0x0056a254: lhu $v1, -0x760($at)
    v0 = v1 & 4;                                                // 0x0056a258: andi $v0, $v1, 4
    if (v0 != 0) goto label_0x56a288;                           // 0x0056a25c: bnez $v0, 0x56a288
    v0 = -1;                                                    // 0x0056a260: addiu $v0, $zero, -1
    v0 = v1 & 1;                                                // 0x0056a264: andi $v0, $v1, 1
    if (v0 != 0) goto label_0x56a284;                           // 0x0056a268: bnez $v0, 0x56a284
    v0 = v1 & 8;                                                // 0x0056a26c: andi $v0, $v1, 8
    if (v0 != 0) goto label_0x56a284;                           // 0x0056a270: bnez $v0, 0x56a284
    /* nop */                                                   // 0x0056a274: nop 
    v0 = v1 & 2;                                                // 0x0056a278: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x56a290;                           // 0x0056a27c: beqz $v0, 0x56a290
    at = 5 << 16;                                               // 0x0056a280: lui $at, 5
label_0x56a284:
    v0 = -1;                                                    // 0x0056a284: addiu $v0, $zero, -1
label_0x56a288:
    goto label_0x56a2e4;                                        // 0x0056a288: b 0x56a2e4
    /* nop */                                                   // 0x0056a28c: nop 
label_0x56a290:
    at = a0 + at;                                               // 0x0056a290: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x0056a294: lhu $v1, -0x75c($at)
    v0 = v1 & 4;                                                // 0x0056a298: andi $v0, $v1, 4
    if (v0 != 0) goto label_0x56a2c8;                           // 0x0056a29c: bnez $v0, 0x56a2c8
    v0 = -1;                                                    // 0x0056a2a0: addiu $v0, $zero, -1
    v0 = v1 & 1;                                                // 0x0056a2a4: andi $v0, $v1, 1
    if (v0 != 0) goto label_0x56a2c4;                           // 0x0056a2a8: bnez $v0, 0x56a2c4
    v0 = v1 & 8;                                                // 0x0056a2ac: andi $v0, $v1, 8
    if (v0 != 0) goto label_0x56a2c4;                           // 0x0056a2b0: bnez $v0, 0x56a2c4
    /* nop */                                                   // 0x0056a2b4: nop 
    v0 = v1 & 2;                                                // 0x0056a2b8: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x56a2d0;                           // 0x0056a2bc: beqz $v0, 0x56a2d0
    at = 5 << 16;                                               // 0x0056a2c0: lui $at, 5
label_0x56a2c4:
    v0 = -1;                                                    // 0x0056a2c4: addiu $v0, $zero, -1
label_0x56a2c8:
    goto label_0x56a2e4;                                        // 0x0056a2c8: b 0x56a2e4
    /* nop */                                                   // 0x0056a2cc: nop 
label_0x56a2d0:
    v0 = -1;                                                    // 0x0056a2d0: addiu $v0, $zero, -1
    at = a0 + at;                                               // 0x0056a2d4: addu $at, $a0, $at
    v1 = 1;                                                     // 0x0056a2d8: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((at) + -0x758);                            // 0x0056a2dc: lbu $a0, -0x758($at)
    if (a0 == 0) v0 = v1;                                       // 0x0056a2e0: movz $v0, $v1, $a0
label_0x56a2e4:
    return;                                                     // 0x0056a2e4: jr $ra
}
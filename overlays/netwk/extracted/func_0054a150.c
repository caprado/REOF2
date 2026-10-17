void func_0054a150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0054a150: andi $v1, $a0, 0xff
    v0 = 4;                                                     // 0x0054a154: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x54a210;                          // 0x0054a158: beq $v1, $v0, 0x54a210
    /* nop */                                                   // 0x0054a15c: nop 
    a0 = 3;                                                     // 0x0054a160: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x54a1d4;                          // 0x0054a164: beq $v1, $a0, 0x54a1d4
    /* nop */                                                   // 0x0054a168: nop 
    v0 = 2;                                                     // 0x0054a16c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54a1ac;                          // 0x0054a170: beq $v1, $v0, 0x54a1ac
    /* nop */                                                   // 0x0054a174: nop 
    v0 = 1;                                                     // 0x0054a178: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54a194;                          // 0x0054a17c: beq $v1, $v0, 0x54a194
    /* nop */                                                   // 0x0054a180: nop 
    if (v1 == 0) goto label_0x54a268;                           // 0x0054a184: beqz $v1, 0x54a268
    /* nop */                                                   // 0x0054a188: nop 
    goto label_0x54a268;                                        // 0x0054a18c: b 0x54a268
    v0 = 0;                                                     // 0x0054a190: move $v0, $zero
label_0x54a194:
    at = 0x87 << 16;                                            // 0x0054a194: lui $at, 0x87
    v1 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054a198: lbu $v1, -0x42ab($at)
    if (v1 != 0) goto label_0x54a264;                           // 0x0054a19c: bnez $v1, 0x54a264
    /* nop */                                                   // 0x0054a1a0: nop 
    goto label_0x54a268;                                        // 0x0054a1a4: b 0x54a268
    /* nop */                                                   // 0x0054a1a8: nop 
label_0x54a1ac:
    at = 0x87 << 16;                                            // 0x0054a1ac: lui $at, 0x87
    v0 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054a1b0: lbu $v0, -0x42ab($at)
    if (v0 != 0) goto label_0x54a1c4;                           // 0x0054a1b4: bnez $v0, 0x54a1c4
    /* nop */                                                   // 0x0054a1b8: nop 
    goto label_0x54a268;                                        // 0x0054a1bc: b 0x54a268
    v0 = 1;                                                     // 0x0054a1c0: addiu $v0, $zero, 1
label_0x54a1c4:
    if (v0 != a0) goto label_0x54a264;                          // 0x0054a1c4: bne $v0, $a0, 0x54a264
    /* nop */                                                   // 0x0054a1c8: nop 
    goto label_0x54a268;                                        // 0x0054a1cc: b 0x54a268
    v0 = 1;                                                     // 0x0054a1d0: addiu $v0, $zero, 1
label_0x54a1d4:
    at = 0x87 << 16;                                            // 0x0054a1d4: lui $at, 0x87
    v1 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054a1d8: lbu $v1, -0x42ab($at)
    if (v1 != 0) goto label_0x54a1ec;                           // 0x0054a1dc: bnez $v1, 0x54a1ec
    /* nop */                                                   // 0x0054a1e0: nop 
    goto label_0x54a268;                                        // 0x0054a1e4: b 0x54a268
    v0 = 1;                                                     // 0x0054a1e8: addiu $v0, $zero, 1
label_0x54a1ec:
    if (v1 != a0) goto label_0x54a200;                          // 0x0054a1ec: bne $v1, $a0, 0x54a200
    v0 = 2;                                                     // 0x0054a1f0: addiu $v0, $zero, 2
    goto label_0x54a268;                                        // 0x0054a1f4: b 0x54a268
    v0 = 1;                                                     // 0x0054a1f8: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x0054a1fc: addiu $v0, $zero, 2
label_0x54a200:
    if (v1 != v0) goto label_0x54a264;                          // 0x0054a200: bne $v1, $v0, 0x54a264
    /* nop */                                                   // 0x0054a204: nop 
    goto label_0x54a268;                                        // 0x0054a208: b 0x54a268
    v0 = 1;                                                     // 0x0054a20c: addiu $v0, $zero, 1
label_0x54a210:
    at = 0x87 << 16;                                            // 0x0054a210: lui $at, 0x87
    v1 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054a214: lbu $v1, -0x42ab($at)
    if (v1 != 0) goto label_0x54a22c;                           // 0x0054a218: bnez $v1, 0x54a22c
    v0 = 3;                                                     // 0x0054a21c: addiu $v0, $zero, 3
    goto label_0x54a268;                                        // 0x0054a220: b 0x54a268
    v0 = 1;                                                     // 0x0054a224: addiu $v0, $zero, 1
    v0 = 3;                                                     // 0x0054a228: addiu $v0, $zero, 3
label_0x54a22c:
    if (v1 != v0) goto label_0x54a240;                          // 0x0054a22c: bne $v1, $v0, 0x54a240
    v0 = 2;                                                     // 0x0054a230: addiu $v0, $zero, 2
    goto label_0x54a268;                                        // 0x0054a234: b 0x54a268
    v0 = 1;                                                     // 0x0054a238: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x0054a23c: addiu $v0, $zero, 2
label_0x54a240:
    if (v1 != v0) goto label_0x54a254;                          // 0x0054a240: bne $v1, $v0, 0x54a254
    v0 = 1;                                                     // 0x0054a244: addiu $v0, $zero, 1
    goto label_0x54a268;                                        // 0x0054a248: b 0x54a268
    v0 = 1;                                                     // 0x0054a24c: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x0054a250: addiu $v0, $zero, 1
label_0x54a254:
    if (v1 != v0) goto label_0x54a264;                          // 0x0054a254: bne $v1, $v0, 0x54a264
    /* nop */                                                   // 0x0054a258: nop 
    goto label_0x54a268;                                        // 0x0054a25c: b 0x54a268
    /* nop */                                                   // 0x0054a260: nop 
label_0x54a264:
    v0 = 0;                                                     // 0x0054a264: move $v0, $zero
label_0x54a268:
    return;                                                     // 0x0054a268: jr $ra
}
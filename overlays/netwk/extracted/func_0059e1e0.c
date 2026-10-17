void func_0059e1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x0059e1e0: andi $a0, $a0, 0xff
    v0 = (a0 < 0x14) ? 1 : 0;                                   // 0x0059e1e4: slti $v0, $a0, 0x14
    if (v0 != 0) goto label_0x59e228;                           // 0x0059e1e8: bnez $v0, 0x59e228
    v1 = 0x1f;                                                  // 0x0059e1ec: addiu $v1, $zero, 0x1f
    at = (a0 < 0x19) ? 1 : 0;                                   // 0x0059e1f0: slti $at, $a0, 0x19
    if (at == 0) goto label_0x59e228;                           // 0x0059e1f4: beqz $at, 0x59e228
    /* nop */                                                   // 0x0059e1f8: nop 
    v1 = a1 & 0xff;                                             // 0x0059e1fc: andi $v1, $a1, 0xff
    v0 = (v1 < 0x14) ? 1 : 0;                                   // 0x0059e200: slti $v0, $v1, 0x14
    if (v0 != 0) goto label_0x59e220;                           // 0x0059e204: bnez $v0, 0x59e220
    v0 = a2;                                                    // 0x0059e208: move $v0, $a2
    at = (v1 < 0x19) ? 1 : 0;                                   // 0x0059e20c: slti $at, $v1, 0x19
    if (at == 0) goto label_0x59e220;                           // 0x0059e210: beqz $at, 0x59e220
    /* nop */                                                   // 0x0059e214: nop 
    goto label_0x59e2d8;                                        // 0x0059e218: b 0x59e2d8
    v0 = a2 + 3;                                                // 0x0059e21c: addiu $v0, $a2, 3
label_0x59e220:
    goto label_0x59e2d8;                                        // 0x0059e220: b 0x59e2d8
    /* nop */                                                   // 0x0059e224: nop 
label_0x59e228:
    if (a0 != v1) goto label_0x59e248;                          // 0x0059e228: bne $a0, $v1, 0x59e248
    v0 = 0x21;                                                  // 0x0059e22c: addiu $v0, $zero, 0x21
    v0 = a1 & 0xff;                                             // 0x0059e230: andi $v0, $a1, 0xff
    if (v0 != v1) goto label_0x59e244;                          // 0x0059e234: bne $v0, $v1, 0x59e244
    v0 = a2 + 0xf;                                              // 0x0059e238: addiu $v0, $a2, 0xf
    goto label_0x59e2d8;                                        // 0x0059e23c: b 0x59e2d8
    /* nop */                                                   // 0x0059e240: nop 
label_0x59e244:
    v0 = 0x21;                                                  // 0x0059e244: addiu $v0, $zero, 0x21
label_0x59e248:
    if (a0 == v0) goto label_0x59e268;                          // 0x0059e248: beq $a0, $v0, 0x59e268
    v0 = a2 + 0x14;                                             // 0x0059e24c: addiu $v0, $a2, 0x14
    v0 = 0x26;                                                  // 0x0059e250: addiu $v0, $zero, 0x26
    if (a0 == v0) goto label_0x59e264;                          // 0x0059e254: beq $a0, $v0, 0x59e264
    v0 = 0x27;                                                  // 0x0059e258: addiu $v0, $zero, 0x27
    if (a0 != v0) goto label_0x59e270;                          // 0x0059e25c: bne $a0, $v0, 0x59e270
    /* nop */                                                   // 0x0059e260: nop 
label_0x59e264:
    v0 = a2 + 0x14;                                             // 0x0059e264: addiu $v0, $a2, 0x14
label_0x59e268:
    goto label_0x59e2d8;                                        // 0x0059e268: b 0x59e2d8
    /* nop */                                                   // 0x0059e26c: nop 
label_0x59e270:
    v0 = 0x20;                                                  // 0x0059e270: addiu $v0, $zero, 0x20
    if (a0 == v0) goto label_0x59e28c;                          // 0x0059e274: beq $a0, $v0, 0x59e28c
    v0 = a2 + 0xf;                                              // 0x0059e278: addiu $v0, $a2, 0xf
    v0 = 0x22;                                                  // 0x0059e27c: addiu $v0, $zero, 0x22
    if (a0 != v0) goto label_0x59e294;                          // 0x0059e280: bne $a0, $v0, 0x59e294
    v0 = 0x1b;                                                  // 0x0059e284: addiu $v0, $zero, 0x1b
    v0 = a2 + 0xf;                                              // 0x0059e288: addiu $v0, $a2, 0xf
label_0x59e28c:
    goto label_0x59e2d8;                                        // 0x0059e28c: b 0x59e2d8
    /* nop */                                                   // 0x0059e290: nop 
label_0x59e294:
    if (a0 != v0) goto label_0x59e2b8;                          // 0x0059e294: bne $a0, $v0, 0x59e2b8
    v1 = 0x1a;                                                  // 0x0059e298: addiu $v1, $zero, 0x1a
    v1 = a1 & 0xff;                                             // 0x0059e29c: andi $v1, $a1, 0xff
    v0 = 0x1c;                                                  // 0x0059e2a0: addiu $v0, $zero, 0x1c
    if (v1 != v0) goto label_0x59e2b4;                          // 0x0059e2a4: bne $v1, $v0, 0x59e2b4
    v0 = a2 + 0x14;                                             // 0x0059e2a8: addiu $v0, $a2, 0x14
    goto label_0x59e2d8;                                        // 0x0059e2ac: b 0x59e2d8
    /* nop */                                                   // 0x0059e2b0: nop 
label_0x59e2b4:
    v1 = 0x1a;                                                  // 0x0059e2b4: addiu $v1, $zero, 0x1a
label_0x59e2b8:
    if (a0 != v1) goto label_0x59e2d8;                          // 0x0059e2b8: bne $a0, $v1, 0x59e2d8
    v0 = a2;                                                    // 0x0059e2bc: move $v0, $a2
    v0 = a1 & 0xff;                                             // 0x0059e2c0: andi $v0, $a1, 0xff
    if (v0 != v1) goto label_0x59e2d4;                          // 0x0059e2c4: bne $v0, $v1, 0x59e2d4
    v0 = a2 + 5;                                                // 0x0059e2c8: addiu $v0, $a2, 5
    goto label_0x59e2d8;                                        // 0x0059e2cc: b 0x59e2d8
    /* nop */                                                   // 0x0059e2d0: nop 
label_0x59e2d4:
    v0 = a2;                                                    // 0x0059e2d4: move $v0, $a2
label_0x59e2d8:
    return;                                                     // 0x0059e2d8: jr $ra
}
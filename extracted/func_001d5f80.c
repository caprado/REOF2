void func_001d5f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1a0;                                           // 0x001d5f80: addiu $sp, $sp, -0x1a0
    v0 = t0 & 0x80;                                             // 0x001d5f84: andi $v0, $t0, 0x80
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x001d5f88: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x001d5f8c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x001d5f90: sq $s7, 0x70($sp)
    fp = t1;                                                    // 0x001d5f94: move $fp, $t1
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001d5f98: sq $s6, 0x60($sp)
    s7 = a3;                                                    // 0x001d5f9c: move $s7, $a3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001d5fa0: sq $s5, 0x50($sp)
    s6 = a2;                                                    // 0x001d5fa4: move $s6, $a2
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001d5fa8: sq $s4, 0x40($sp)
    a2 = 1;                                                     // 0x001d5fac: addiu $a2, $zero, 1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d5fb0: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x001d5fb4: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d5fb8: sq $s2, 0x20($sp)
    a1 = a0 & 0xffff;                                           // 0x001d5fbc: andi $a1, $a0, 0xffff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d5fc0: sq $s1, 0x10($sp)
    s3 = t3;                                                    // 0x001d5fc4: move $s3, $t3
    *(vec128_t*)(sp) = s0;                                      // 0x001d5fc8: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x001d5fcc: move $s1, $t0
    s5 = g_0024960c;  // Global at 0x0024960c (gp-0x7ae4)       // 0x001d5fd0: lw $s5, -0x7ae4($gp)
    s0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x001d5fd4: sltu $s0, $zero, $v0
    a3 = 0;                                                     // 0x001d5fd8: move $a3, $zero
    func_001d4140();  // 1d4140                                 // 0x001d5fdc: jal 0x1d4140
    a0 = s5;                                                    // 0x001d5fe0: move $a0, $s5
    s2 = v0;                                                    // 0x001d5fe4: move $s2, $v0
    if (s2 == 0) goto label_0x1d6184;                           // 0x001d5fe8: beqz $s2, 0x1d6184
    at = 0x31 << 16;                                            // 0x001d5fec: lui $at, 0x31
    v1 = g_003137b7;  // Global at 0x003137b7                   // 0x001d5ff0: lb $v1, 0x37b7($at)
    if (v1 == 0) goto label_0x1d6098;                           // 0x001d5ff4: beqz $v1, 0x1d6098
    v1 = s1 & 0x7f;                                             // 0x001d5ff8: andi $v1, $s1, 0x7f
    a0 = s2;                                                    // 0x001d5ffc: move $a0, $s2
    func_0010b460();  // 10b460                                 // 0x001d6000: jal 0x10b460
    a1 = 0x5c;                                                  // 0x001d6004: addiu $a1, $zero, 0x5c
    if (v0 == 0) goto label_0x1d6014;                           // 0x001d6008: beqz $v0, 0x1d6014
    /* nop */                                                   // 0x001d600c: nop 
    v0 = v0 + 1;                                                // 0x001d6010: addiu $v0, $v0, 1
label_0x1d6014:
    a0 = *(int8_t*)(v0);                                        // 0x001d6014: lb $a0, 0($v0)
    v1 = 0x48;                                                  // 0x001d6018: addiu $v1, $zero, 0x48
    if (a0 != v1) goto label_0x1d6028;                          // 0x001d601c: bne $a0, $v1, 0x1d6028
    v1 = v0;                                                    // 0x001d6020: move $v1, $v0
    v1 = v0 + 1;                                                // 0x001d6024: addiu $v1, $v0, 1
label_0x1d6028:
    a0 = *(int8_t*)(v1);                                        // 0x001d6028: lb $a0, 0($v1)
    v1 = 0x45;                                                  // 0x001d602c: addiu $v1, $zero, 0x45
    if (a0 != v1) goto label_0x1d6054;                          // 0x001d6030: bne $a0, $v1, 0x1d6054
    a1 = 0x24 << 16;                                            // 0x001d6034: lui $a1, 0x24
    a1 = 0x24 << 16;                                            // 0x001d6038: lui $a1, 0x24
    a2 = v0;                                                    // 0x001d603c: move $a2, $v0
    a0 = sp + 0xa0;                                             // 0x001d6040: addiu $a0, $sp, 0xa0
    func_0010a4d8();  // 10a4d8                                 // 0x001d6044: jal 0x10a4d8
    a1 = 0x00247418;  // a1 + 0x7418                            // 0x001d6048: addiu $a1, $a1, 0x7418
    goto label_0x1d6068;                                        // 0x001d604c: b 0x1d6068
    v0 = 1;                                                     // 0x001d6050: addiu $v0, $zero, 1
label_0x1d6054:
    a2 = v0;                                                    // 0x001d6054: move $a2, $v0
    a0 = sp + 0xa0;                                             // 0x001d6058: addiu $a0, $sp, 0xa0
    func_0010a4d8();  // 10a4d8                                 // 0x001d605c: jal 0x10a4d8
    a1 = 0x00247420;  // a1 + 0x7420                            // 0x001d6060: addiu $a1, $a1, 0x7420
    v0 = 1;                                                     // 0x001d6064: addiu $v0, $zero, 1
label_0x1d6068:
    if (s0 == v0) goto label_0x1d6074;                          // 0x001d6068: beq $s0, $v0, 0x1d6074
    a1 = s4;                                                    // 0x001d606c: move $a1, $s4
    *(uint8_t*)((s4) + 0x81c) = fp;                             // 0x001d6070: sb $fp, 0x81c($s4)
label_0x1d6074:
    a2 = s6;                                                    // 0x001d6074: move $a2, $s6
    a3 = s5;                                                    // 0x001d6078: move $a3, $s5
    t0 = s7;                                                    // 0x001d607c: move $t0, $s7
    t1 = s1;                                                    // 0x001d6080: move $t1, $s1
    t2 = s3;                                                    // 0x001d6084: move $t2, $s3
    func_001aa830();  // 1aa830                                 // 0x001d6088: jal 0x1aa830
    a0 = sp + 0xa0;                                             // 0x001d608c: addiu $a0, $sp, 0xa0
    goto label_0x1d6188;                                        // 0x001d6090: b 0x1d6188
    ra = *(int64_t*)((sp) + 0x90);                              // 0x001d6094: ld $ra, 0x90($sp)
label_0x1d6098:
    at = (v1 < 2) ? 1 : 0;                                      // 0x001d6098: slti $at, $v1, 2
    if (at == 0) goto label_0x1d60b4;                           // 0x001d609c: beqz $at, 0x1d60b4
    a0 = sp + 0xa0;                                             // 0x001d60a0: addiu $a0, $sp, 0xa0
    if (s3 != 0) goto label_0x1d612c;                           // 0x001d60a4: bnez $s3, 0x1d612c
    /* nop */                                                   // 0x001d60a8: nop 
    goto label_0x1d6184;                                        // 0x001d60ac: b 0x1d6184
    /* nop */                                                   // 0x001d60b0: nop 
label_0x1d60b4:
    func_0010ac68();  // 10ac68                                 // 0x001d60b4: jal 0x10ac68
    a1 = s2;                                                    // 0x001d60b8: move $a1, $s2
    if (s0 != 0) goto label_0x1d60dc;                           // 0x001d60bc: bnez $s0, 0x1d60dc
    a1 = 0x24 << 16;                                            // 0x001d60c0: lui $a1, 0x24
    a1 = 0x24 << 16;                                            // 0x001d60c4: lui $a1, 0x24
    a0 = sp + 0xa0;                                             // 0x001d60c8: addiu $a0, $sp, 0xa0
    func_0010a860();  // 10a860                                 // 0x001d60cc: jal 0x10a860
    a1 = 0x00247378;  // a1 + 0x7378                            // 0x001d60d0: addiu $a1, $a1, 0x7378
    goto label_0x1d60ec;                                        // 0x001d60d4: b 0x1d60ec
    s1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d60d8: lw $s1, -0x6234($gp)
label_0x1d60dc:
    a0 = sp + 0xa0;                                             // 0x001d60dc: addiu $a0, $sp, 0xa0
    func_0010a860();  // 10a860                                 // 0x001d60e0: jal 0x10a860
    a1 = 0x00247428;  // a1 + 0x7428                            // 0x001d60e4: addiu $a1, $a1, 0x7428
    s1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d60e8: lw $s1, -0x6234($gp)
label_0x1d60ec:
    a0 = sp + 0xa0;                                             // 0x001d60ec: addiu $a0, $sp, 0xa0
    a2 = 1;                                                     // 0x001d60f0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x001d60f4: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x001d60f8: jal 0x1d3390
    a1 = s1;                                                    // 0x001d60fc: move $a1, $s1
    if (v0 <= 0) goto label_0x1d612c;                           // 0x001d6100: blez $v0, 0x1d612c
    a2 = s6;                                                    // 0x001d6104: move $a2, $s6
    a0 = s4;                                                    // 0x001d6108: move $a0, $s4
    func_001d9490();  // 1d9490                                 // 0x001d610c: jal 0x1d9490
    a1 = s1;                                                    // 0x001d6110: move $a1, $s1
    func_001b29e0();  // 1b29e0                                 // 0x001d6114: jal 0x1b29e0
    a0 = s4;                                                    // 0x001d6118: move $a0, $s4
    a2 = s7 & 0xff;                                             // 0x001d611c: andi $a2, $s7, 0xff
    a1 = s1;                                                    // 0x001d6120: move $a1, $s1
    func_001d96b0();  // 1d96b0                                 // 0x001d6124: jal 0x1d96b0
    a0 = s4;                                                    // 0x001d6128: move $a0, $s4
label_0x1d612c:
    if (s3 == 0) goto label_0x1d6184;                           // 0x001d612c: beqz $s3, 0x1d6184
    v1 = 1;                                                     // 0x001d6130: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x1d6184;                          // 0x001d6134: beq $s0, $v1, 0x1d6184
    a1 = s2;                                                    // 0x001d6138: move $a1, $s2
    func_0010ac68();  // 10ac68                                 // 0x001d613c: jal 0x10ac68
    a0 = sp + 0xa0;                                             // 0x001d6140: addiu $a0, $sp, 0xa0
    a1 = 0x24 << 16;                                            // 0x001d6144: lui $a1, 0x24
    a0 = sp + 0xa0;                                             // 0x001d6148: addiu $a0, $sp, 0xa0
    func_0010a860();  // 10a860                                 // 0x001d614c: jal 0x10a860
    a1 = 0x00247380;  // a1 + 0x7380                            // 0x001d6150: addiu $a1, $a1, 0x7380
    s0 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d6154: lw $s0, -0x6234($gp)
    a0 = sp + 0xa0;                                             // 0x001d6158: addiu $a0, $sp, 0xa0
    a2 = 1;                                                     // 0x001d615c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x001d6160: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x001d6164: jal 0x1d3390
    a1 = s0;                                                    // 0x001d6168: move $a1, $s0
    if (v0 <= 0) goto label_0x1d6184;                           // 0x001d616c: blez $v0, 0x1d6184
    a0 = s5;                                                    // 0x001d6170: move $a0, $s5
    a1 = s4;                                                    // 0x001d6174: move $a1, $s4
    a2 = s0;                                                    // 0x001d6178: move $a2, $s0
    func_001d4c80();  // 1d4c80                                 // 0x001d617c: jal 0x1d4c80
    *(uint8_t*)((s4) + 0x81c) = fp;                             // 0x001d6180: sb $fp, 0x81c($s4)
label_0x1d6184:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x001d6184: ld $ra, 0x90($sp)
label_0x1d6188:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x001d6188: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x001d618c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001d6190: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001d6194: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001d6198: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d619c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d61a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d61a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d61a8: lq $s0, 0($sp)
    return;                                                     // 0x001d61ac: jr $ra
    sp = sp + 0x1a0;                                            // 0x001d61b0: addiu $sp, $sp, 0x1a0
}
void func_0057c010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0057c010: addiu $sp, $sp, -0x60
    at = 7 << 16;                                               // 0x0057c014: lui $at, 7
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0057c018: sd $ra, 0x50($sp)
    v1 = 6;                                                     // 0x0057c01c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0057c020: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057c024: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0057c028: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057c02c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057c030: sq $s1, 0x10($sp)
    s2 = 8;                                                     // 0x0057c034: addiu $s2, $zero, 8
    *(vec128_t*)(sp) = s0;                                      // 0x0057c038: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0057c03c: move $s1, $zero
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057c040: lw $a3, -0x5d98($gp)
    at = a3 + at;                                               // 0x0057c044: addu $at, $a3, $at
    a1 = *(uint8_t*)((at) + -0x717b);                           // 0x0057c048: lbu $a1, -0x717b($at)
    if (a1 == v1) goto label_0x57c2c8;                          // 0x0057c04c: beq $a1, $v1, 0x57c2c8
    s0 = 0;                                                     // 0x0057c050: move $s0, $zero
    a0 = 4;                                                     // 0x0057c054: addiu $a0, $zero, 4
    if (a1 == a0) goto label_0x57c07c;                          // 0x0057c058: beq $a1, $a0, 0x57c07c
    v1 = 5;                                                     // 0x0057c05c: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x57c070;                          // 0x0057c060: beq $a1, $v1, 0x57c070
    s3 = 3;                                                     // 0x0057c064: addiu $s3, $zero, 3
    goto label_0x57c388;                                        // 0x0057c068: b 0x57c388
    /* nop */                                                   // 0x0057c06c: nop 
label_0x57c070:
    s1 = 1;                                                     // 0x0057c070: addiu $s1, $zero, 1
    goto label_0x57c390;                                        // 0x0057c074: b 0x57c390
    s2 = 0xa;                                                   // 0x0057c078: addiu $s2, $zero, 0xa
label_0x57c07c:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057c07c: lw $v1, -0x5d90($gp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x0057c080: lbu $v1, 1($v1)
    if (v1 == a0) goto label_0x57c0b4;                          // 0x0057c084: beq $v1, $a0, 0x57c0b4
    /* nop */                                                   // 0x0057c088: nop 
    v0 = 3;                                                     // 0x0057c08c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x57c0a0;                          // 0x0057c090: beq $v1, $v0, 0x57c0a0
    /* nop */                                                   // 0x0057c094: nop 
    goto label_0x57c394;                                        // 0x0057c098: b 0x57c394
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x0057c09c: lwc1 $f3, 0x38($s4)
label_0x57c0a0:
    s1 = 1;                                                     // 0x0057c0a0: addiu $s1, $zero, 1
    s3 = 0;                                                     // 0x0057c0a4: move $s3, $zero
    g_0024b344 = s1;  // Global at 0x0024b344 (gp-0x5dac)       // 0x0057c0a8: sw $s1, -0x5dac($gp)
    goto label_0x57c390;                                        // 0x0057c0ac: b 0x57c390
    s2 = 7;                                                     // 0x0057c0b0: addiu $s2, $zero, 7
label_0x57c0b4:
    a0 = g_0024b344;  // Global at 0x0024b344 (gp-0x5dac)       // 0x0057c0b4: lw $a0, -0x5dac($gp)
    v1 = 2;                                                     // 0x0057c0b8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x57c1d4;                          // 0x0057c0bc: beq $a0, $v1, 0x57c1d4
    at = 7 << 16;                                               // 0x0057c0c0: lui $at, 7
    a2 = 1;                                                     // 0x0057c0c4: addiu $a2, $zero, 1
    if (a0 == a2) goto label_0x57c0d8;                          // 0x0057c0c8: beq $a0, $a2, 0x57c0d8
    at = 7 << 16;                                               // 0x0057c0cc: lui $at, 7
    goto label_0x57c390;                                        // 0x0057c0d0: b 0x57c390
    /* nop */                                                   // 0x0057c0d4: nop 
label_0x57c0d8:
    a0 = -0x17;                                                 // 0x0057c0d8: addiu $a0, $zero, -0x17
    at = a3 + at;                                               // 0x0057c0dc: addu $at, $a3, $at
    a1 = *(int8_t*)((at) + -0x7179);                            // 0x0057c0e0: lb $a1, -0x7179($at)
    if (a1 == a0) goto label_0x57c1b8;                          // 0x0057c0e4: beq $a1, $a0, 0x57c1b8
    s0 = (int64_t)a2 << 0x38;                                   // 0x0057c0e8: dsll32 $s0, $a2, 0x18
    a0 = -0x15;                                                 // 0x0057c0ec: addiu $a0, $zero, -0x15
    if (a1 == a0) goto label_0x57c1ac;                          // 0x0057c0f0: beq $a1, $a0, 0x57c1ac
    s0 = (int64_t)a2 << 0x38;                                   // 0x0057c0f4: dsll32 $s0, $a2, 0x18
    a0 = -0xa;                                                  // 0x0057c0f8: addiu $a0, $zero, -0xa
    if (a1 == a0) goto label_0x57c1a0;                          // 0x0057c0fc: beq $a1, $a0, 0x57c1a0
    s0 = (int64_t)a2 << 0x38;                                   // 0x0057c100: dsll32 $s0, $a2, 0x18
    a0 = 0x29;                                                  // 0x0057c104: addiu $a0, $zero, 0x29
    if (a1 == a0) goto label_0x57c194;                          // 0x0057c108: beq $a1, $a0, 0x57c194
    s0 = (int64_t)a2 << 0x38;                                   // 0x0057c10c: dsll32 $s0, $a2, 0x18
    a0 = 0x28;                                                  // 0x0057c110: addiu $a0, $zero, 0x28
    if (a1 == a0) goto label_0x57c188;                          // 0x0057c114: beq $a1, $a0, 0x57c188
    s0 = (int64_t)a2 << 0x38;                                   // 0x0057c118: dsll32 $s0, $a2, 0x18
    a0 = 0x1e;                                                  // 0x0057c11c: addiu $a0, $zero, 0x1e
    if (a1 == a0) goto label_0x57c180;                          // 0x0057c120: beq $a1, $a0, 0x57c180
    s0 = 1;                                                     // 0x0057c124: addiu $s0, $zero, 1
    a0 = 0x17;                                                  // 0x0057c128: addiu $a0, $zero, 0x17
    if (a1 == a0) goto label_0x57c17c;                          // 0x0057c12c: beq $a1, $a0, 0x57c17c
    a0 = 0x16;                                                  // 0x0057c130: addiu $a0, $zero, 0x16
    if (a1 == a0) goto label_0x57c17c;                          // 0x0057c134: beq $a1, $a0, 0x57c17c
    /* nop */                                                   // 0x0057c138: nop 
    a0 = 0x15;                                                  // 0x0057c13c: addiu $a0, $zero, 0x15
    if (a1 == a0) goto label_0x57c17c;                          // 0x0057c140: beq $a1, $a0, 0x57c17c
    a0 = 0x14;                                                  // 0x0057c144: addiu $a0, $zero, 0x14
    if (a1 == a0) goto label_0x57c17c;                          // 0x0057c148: beq $a1, $a0, 0x57c17c
    /* nop */                                                   // 0x0057c14c: nop 
    a0 = 0xa;                                                   // 0x0057c150: addiu $a0, $zero, 0xa
    if (a1 == a0) goto label_0x57c17c;                          // 0x0057c154: beq $a1, $a0, 0x57c17c
    /* nop */                                                   // 0x0057c158: nop 
    if (a1 == v1) goto label_0x57c17c;                          // 0x0057c15c: beq $a1, $v1, 0x57c17c
    /* nop */                                                   // 0x0057c160: nop 
    if (a1 == a2) goto label_0x57c17c;                          // 0x0057c164: beq $a1, $a2, 0x57c17c
    /* nop */                                                   // 0x0057c168: nop 
    if (a1 == 0) goto label_0x57c17c;                           // 0x0057c16c: beqz $a1, 0x57c17c
    /* nop */                                                   // 0x0057c170: nop 
    goto label_0x57c1c4;                                        // 0x0057c174: b 0x57c1c4
    /* nop */                                                   // 0x0057c178: nop 
label_0x57c17c:
    s0 = 1;                                                     // 0x0057c17c: addiu $s0, $zero, 1
label_0x57c180:
    goto label_0x57c1cc;                                        // 0x0057c180: b 0x57c1cc
    s3 = 0x1d;                                                  // 0x0057c184: addiu $s3, $zero, 0x1d
label_0x57c188:
    s3 = 0x31;                                                  // 0x0057c188: addiu $s3, $zero, 0x31
    goto label_0x57c1cc;                                        // 0x0057c18c: b 0x57c1cc
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0057c190: dsra32 $s0, $s0, 0x18
label_0x57c194:
    s3 = 0x32;                                                  // 0x0057c194: addiu $s3, $zero, 0x32
    goto label_0x57c1cc;                                        // 0x0057c198: b 0x57c1cc
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0057c19c: dsra32 $s0, $s0, 0x18
label_0x57c1a0:
    s3 = 0x2c;                                                  // 0x0057c1a0: addiu $s3, $zero, 0x2c
    goto label_0x57c1cc;                                        // 0x0057c1a4: b 0x57c1cc
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0057c1a8: dsra32 $s0, $s0, 0x18
label_0x57c1ac:
    s3 = 0x23;                                                  // 0x0057c1ac: addiu $s3, $zero, 0x23
    goto label_0x57c1cc;                                        // 0x0057c1b0: b 0x57c1cc
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0057c1b4: dsra32 $s0, $s0, 0x18
label_0x57c1b8:
    s3 = 0x72;                                                  // 0x0057c1b8: addiu $s3, $zero, 0x72
    goto label_0x57c1cc;                                        // 0x0057c1bc: b 0x57c1cc
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0057c1c0: dsra32 $s0, $s0, 0x18
label_0x57c1c4:
    goto label_0x57c4a0;                                        // 0x0057c1c4: b 0x57c4a0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057c1c8: ld $ra, 0x50($sp)
label_0x57c1cc:
    goto label_0x57c390;                                        // 0x0057c1cc: b 0x57c390
    s1 = 0;                                                     // 0x0057c1d0: move $s1, $zero
label_0x57c1d4:
    a0 = -0x17;                                                 // 0x0057c1d4: addiu $a0, $zero, -0x17
    at = a3 + at;                                               // 0x0057c1d8: addu $at, $a3, $at
    a1 = *(int8_t*)((at) + -0x7179);                            // 0x0057c1dc: lb $a1, -0x7179($at)
    if (a1 == a0) goto label_0x57c2a8;                          // 0x0057c1e0: beq $a1, $a0, 0x57c2a8
    a0 = -0x15;                                                 // 0x0057c1e4: addiu $a0, $zero, -0x15
    if (a1 == a0) goto label_0x57c29c;                          // 0x0057c1e8: beq $a1, $a0, 0x57c29c
    /* nop */                                                   // 0x0057c1ec: nop 
    a0 = -0xa;                                                  // 0x0057c1f0: addiu $a0, $zero, -0xa
    if (a1 == a0) goto label_0x57c290;                          // 0x0057c1f4: beq $a1, $a0, 0x57c290
    a0 = 0x29;                                                  // 0x0057c1f8: addiu $a0, $zero, 0x29
    if (a1 == a0) goto label_0x57c288;                          // 0x0057c1fc: beq $a1, $a0, 0x57c288
    s3 = 9;                                                     // 0x0057c200: addiu $s3, $zero, 9
    a0 = 0x28;                                                  // 0x0057c204: addiu $a0, $zero, 0x28
    if (a1 == a0) goto label_0x57c280;                          // 0x0057c208: beq $a1, $a0, 0x57c280
    s3 = 7;                                                     // 0x0057c20c: addiu $s3, $zero, 7
    a0 = 0x1e;                                                  // 0x0057c210: addiu $a0, $zero, 0x1e
    if (a1 == a0) goto label_0x57c278;                          // 0x0057c214: beq $a1, $a0, 0x57c278
    s0 = 1;                                                     // 0x0057c218: addiu $s0, $zero, 1
    a0 = 0x17;                                                  // 0x0057c21c: addiu $a0, $zero, 0x17
    if (a1 == a0) goto label_0x57c274;                          // 0x0057c220: beq $a1, $a0, 0x57c274
    a0 = 0x16;                                                  // 0x0057c224: addiu $a0, $zero, 0x16
    if (a1 == a0) goto label_0x57c274;                          // 0x0057c228: beq $a1, $a0, 0x57c274
    /* nop */                                                   // 0x0057c22c: nop 
    a0 = 0x15;                                                  // 0x0057c230: addiu $a0, $zero, 0x15
    if (a1 == a0) goto label_0x57c274;                          // 0x0057c234: beq $a1, $a0, 0x57c274
    a0 = 0x14;                                                  // 0x0057c238: addiu $a0, $zero, 0x14
    if (a1 == a0) goto label_0x57c274;                          // 0x0057c23c: beq $a1, $a0, 0x57c274
    /* nop */                                                   // 0x0057c240: nop 
    a0 = 0xa;                                                   // 0x0057c244: addiu $a0, $zero, 0xa
    if (a1 == a0) goto label_0x57c274;                          // 0x0057c248: beq $a1, $a0, 0x57c274
    /* nop */                                                   // 0x0057c24c: nop 
    if (a1 == v1) goto label_0x57c274;                          // 0x0057c250: beq $a1, $v1, 0x57c274
    /* nop */                                                   // 0x0057c254: nop 
    v1 = 1;                                                     // 0x0057c258: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x57c274;                          // 0x0057c25c: beq $a1, $v1, 0x57c274
    /* nop */                                                   // 0x0057c260: nop 
    if (a1 == 0) goto label_0x57c274;                           // 0x0057c264: beqz $a1, 0x57c274
    /* nop */                                                   // 0x0057c268: nop 
    goto label_0x57c2b4;                                        // 0x0057c26c: b 0x57c2b4
    /* nop */                                                   // 0x0057c270: nop 
label_0x57c274:
    s0 = 1;                                                     // 0x0057c274: addiu $s0, $zero, 1
label_0x57c278:
    goto label_0x57c2bc;                                        // 0x0057c278: b 0x57c2bc
    s3 = 0x1d;                                                  // 0x0057c27c: addiu $s3, $zero, 0x1d
label_0x57c280:
    goto label_0x57c2c0;                                        // 0x0057c280: b 0x57c2c0
    s1 = 0;                                                     // 0x0057c284: move $s1, $zero
label_0x57c288:
    goto label_0x57c2bc;                                        // 0x0057c288: b 0x57c2bc
    /* nop */                                                   // 0x0057c28c: nop 
label_0x57c290:
    s0 = 1;                                                     // 0x0057c290: addiu $s0, $zero, 1
    goto label_0x57c2bc;                                        // 0x0057c294: b 0x57c2bc
    s3 = 0x2c;                                                  // 0x0057c298: addiu $s3, $zero, 0x2c
label_0x57c29c:
    s0 = 1;                                                     // 0x0057c29c: addiu $s0, $zero, 1
    goto label_0x57c2bc;                                        // 0x0057c2a0: b 0x57c2bc
    s3 = 0x23;                                                  // 0x0057c2a4: addiu $s3, $zero, 0x23
label_0x57c2a8:
    s0 = 1;                                                     // 0x0057c2a8: addiu $s0, $zero, 1
    goto label_0x57c2bc;                                        // 0x0057c2ac: b 0x57c2bc
    s3 = 0x72;                                                  // 0x0057c2b0: addiu $s3, $zero, 0x72
label_0x57c2b4:
    goto label_0x57c49c;                                        // 0x0057c2b4: b 0x57c49c
    /* nop */                                                   // 0x0057c2b8: nop 
label_0x57c2bc:
    s1 = 0;                                                     // 0x0057c2bc: move $s1, $zero
label_0x57c2c0:
    goto label_0x57c390;                                        // 0x0057c2c0: b 0x57c390
    /* nop */                                                   // 0x0057c2c4: nop 
label_0x57c2c8:
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057c2c8: lw $v0, -0x5d90($gp)
    v1 = 4;                                                     // 0x0057c2cc: addiu $v1, $zero, 4
    a0 = *(uint8_t*)((v0) + 1);                                 // 0x0057c2d0: lbu $a0, 1($v0)
    if (a0 == v1) goto label_0x57c308;                          // 0x0057c2d4: beq $a0, $v1, 0x57c308
    at = 7 << 16;                                               // 0x0057c2d8: lui $at, 7
    v0 = 3;                                                     // 0x0057c2dc: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x57c2f0;                          // 0x0057c2e0: beq $a0, $v0, 0x57c2f0
    /* nop */                                                   // 0x0057c2e4: nop 
    goto label_0x57c380;                                        // 0x0057c2e8: b 0x57c380
    s2 = 0xb;                                                   // 0x0057c2ec: addiu $s2, $zero, 0xb
label_0x57c2f0:
    s3 = (int64_t)v1 << 0x38;                                   // 0x0057c2f0: dsll32 $s3, $v1, 0x18
    v0 = 2;                                                     // 0x0057c2f4: addiu $v0, $zero, 2
    s3 = (int64_t)s3 >> 0x38;                                   // 0x0057c2f8: dsra32 $s3, $s3, 0x18
    s1 = 1;                                                     // 0x0057c2fc: addiu $s1, $zero, 1
    goto label_0x57c37c;                                        // 0x0057c300: b 0x57c37c
    g_0024b344 = v0;  // Global at 0x0024b344 (gp-0x5dac)       // 0x0057c304: sw $v0, -0x5dac($gp)
label_0x57c308:
    v0 = 0x1e;                                                  // 0x0057c308: addiu $v0, $zero, 0x1e
    at = a3 + at;                                               // 0x0057c30c: addu $at, $a3, $at
    v1 = *(int8_t*)((at) + -0x7179);                            // 0x0057c310: lb $v1, -0x7179($at)
    if (v1 == v0) goto label_0x57c370;                          // 0x0057c314: beq $v1, $v0, 0x57c370
    v0 = 0x17;                                                  // 0x0057c318: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x57c370;                          // 0x0057c31c: beq $v1, $v0, 0x57c370
    /* nop */                                                   // 0x0057c320: nop 
    v0 = 0x16;                                                  // 0x0057c324: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x57c370;                          // 0x0057c328: beq $v1, $v0, 0x57c370
    v0 = 0x15;                                                  // 0x0057c32c: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x57c370;                          // 0x0057c330: beq $v1, $v0, 0x57c370
    /* nop */                                                   // 0x0057c334: nop 
    v0 = 0x14;                                                  // 0x0057c338: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x57c370;                          // 0x0057c33c: beq $v1, $v0, 0x57c370
    v0 = 0xa;                                                   // 0x0057c340: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x57c370;                          // 0x0057c344: beq $v1, $v0, 0x57c370
    /* nop */                                                   // 0x0057c348: nop 
    v0 = 2;                                                     // 0x0057c34c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x57c370;                          // 0x0057c350: beq $v1, $v0, 0x57c370
    v0 = 1;                                                     // 0x0057c354: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x57c370;                          // 0x0057c358: beq $v1, $v0, 0x57c370
    /* nop */                                                   // 0x0057c35c: nop 
    if (v1 == 0) goto label_0x57c370;                           // 0x0057c360: beqz $v1, 0x57c370
    /* nop */                                                   // 0x0057c364: nop 
    goto label_0x57c37c;                                        // 0x0057c368: b 0x57c37c
    s1 = 0;                                                     // 0x0057c36c: move $s1, $zero
label_0x57c370:
    s0 = 1;                                                     // 0x0057c370: addiu $s0, $zero, 1
    s3 = 0x1d;                                                  // 0x0057c374: addiu $s3, $zero, 0x1d
    s1 = 0;                                                     // 0x0057c378: move $s1, $zero
label_0x57c37c:
    s2 = 0xb;                                                   // 0x0057c37c: addiu $s2, $zero, 0xb
label_0x57c380:
    goto label_0x57c390;                                        // 0x0057c380: b 0x57c390
    /* nop */                                                   // 0x0057c384: nop 
label_0x57c388:
    goto label_0x57c49c;                                        // 0x0057c388: b 0x57c49c
    /* nop */                                                   // 0x0057c38c: nop 
label_0x57c390:
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x0057c390: lwc1 $f3, 0x38($s4)
label_0x57c394:
    v0 = 0x4220 << 16;                                          // 0x0057c394: lui $v0, 0x4220
    FPU_F0 = *(float*)((s4) + 0x44);  // Load float             // 0x0057c398: lwc1 $f0, 0x44($s4)
    FPU_F12 = *(float*)((s4) + 0x34);  // Load float            // 0x0057c39c: lwc1 $f12, 0x34($s4)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x0057c3a0: lwc1 $f1, 0x40($s4)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057c3a4: mtc1 $v0, $f2
    /* nop */                                                   // 0x0057c3a8: nop 
    FPU_F13 = FPU_F3 - FPU_F2;                                  // 0x0057c3ac: sub.s $f13, $f3, $f2
    FPU_F15 = FPU_F3 + FPU_F0;                                  // 0x0057c3b0: add.s $f15, $f3, $f0
    func_00578cb0();  // 578cb0                                 // 0x0057c3b4: jal 0x578cb0
    FPU_F14 = FPU_F12 + FPU_F1;                                 // 0x0057c3b8: add.s $f14, $f12, $f1
    if (s1 == 0) goto label_0x57c444;                           // 0x0057c3bc: beqz $s1, 0x57c444
    v0 = 0x42b4 << 16;                                          // 0x0057c3c0: lui $v0, 0x42b4
    v1 = 0x43d2 << 16;                                          // 0x0057c3c4: lui $v1, 0x43d2
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057c3c8: mtc1 $v0, $f2
    a1 = (int64_t)s2 << 0x38;                                   // 0x0057c3cc: dsll32 $a1, $s2, 0x18
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057c3d0: lw $a2, -0x5d90($gp)
    FPU_F3 = *(float*)((s4) + 0x34);  // Load float             // 0x0057c3d4: lwc1 $f3, 0x34($s4)
    v0 = 0x4120 << 16;                                          // 0x0057c3d8: lui $v0, 0x4120
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057c3dc: dsra32 $a1, $a1, 0x18
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057c3e0: mtc1 $v0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057c3e4: mtc1 $v1, $f0
    v0 = 0x6000 << 16;                                          // 0x0057c3e8: lui $v0, 0x6000
    a0 = 0x6000ff00;  // v0 | 0xff00                            // 0x0057c3ec: ori $a0, $v0, 0xff00
    v0 = *(uint8_t*)((a2) + 2);                                 // 0x0057c3f0: lbu $v0, 2($a2)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x0057c3f4: add.s $f0, $f0, $f3
    FPU_F14 = FPU_F1 + FPU_F0;                                  // 0x0057c3f8: add.s $f14, $f1, $f0
    v0 = a1 + v0;                                               // 0x0057c3fc: addu $v0, $a1, $v0
    a1 = v0 + -2;                                               // 0x0057c400: addiu $a1, $v0, -2
    v1 = v0 + -1;                                               // 0x0057c404: addiu $v1, $v0, -1
    v0 = a1 << 2;                                               // 0x0057c408: sll $v0, $a1, 2
    a1 = v0 + a1;                                               // 0x0057c40c: addu $a1, $v0, $a1
    v0 = v1 << 2;                                               // 0x0057c410: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0057c414: addu $v0, $v0, $v1
    v1 = a1 << 2;                                               // 0x0057c418: sll $v1, $a1, 2
    v0 = v0 << 2;                                               // 0x0057c41c: sll $v0, $v0, 2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057c420: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c424: mtc1 $v0, $f0
    FPU_F4 = *(float*)((s4) + 0x38);  // Load float             // 0x0057c428: lwc1 $f4, 0x38($s4)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057c42c: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057c430: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F2 + FPU_F3;                                  // 0x0057c434: add.s $f12, $f2, $f3
    FPU_F13 = FPU_F4 + FPU_F1;                                  // 0x0057c438: add.s $f13, $f4, $f1
    func_00577a80();  // 577a80                                 // 0x0057c43c: jal 0x577a80
    FPU_F15 = FPU_F4 + FPU_F0;                                  // 0x0057c440: add.s $f15, $f4, $f0
label_0x57c444:
    if (s0 != 0) goto label_0x57c474;                           // 0x0057c444: bnez $s0, 0x57c474
    a1 = (int64_t)s3 << 0x38;                                   // 0x0057c448: dsll32 $a1, $s3, 0x18
    a0 = 5;                                                     // 0x0057c44c: addiu $a0, $zero, 5
    func_00575cb0();  // 575cb0                                 // 0x0057c450: jal 0x575cb0
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057c454: dsra32 $a1, $a1, 0x18
    FPU_F0 = *(float*)((s4) + 0x38);  // Load float             // 0x0057c458: lwc1 $f0, 0x38($s4)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c45c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c460: mfc1 $a1, $f0
    func_005759f0();  // 5759f0                                 // 0x0057c464: jal 0x5759f0
    a0 = v0;                                                    // 0x0057c468: move $a0, $v0
    goto label_0x57c49c;                                        // 0x0057c46c: b 0x57c49c
    /* nop */                                                   // 0x0057c470: nop 
label_0x57c474:
    func_001b7090();  // 1b7090                                 // 0x0057c474: jal 0x1b7090
    /* nop */                                                   // 0x0057c478: nop 
    func_001b7080();  // 1b7080                                 // 0x0057c47c: jal 0x1b7080
    a0 = 1;                                                     // 0x0057c480: addiu $a0, $zero, 1
    a0 = (int64_t)s3 << 0x38;                                   // 0x0057c484: dsll32 $a0, $s3, 0x18
    a1 = -0x14;                                                 // 0x0057c488: addiu $a1, $zero, -0x14
    func_005525a0();  // 5525a0                                 // 0x0057c48c: jal 0x5525a0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0057c490: dsra32 $a0, $a0, 0x18
    func_001b70a0();  // 1b70a0                                 // 0x0057c494: jal 0x1b70a0
    /* nop */                                                   // 0x0057c498: nop 
label_0x57c49c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057c49c: ld $ra, 0x50($sp)
label_0x57c4a0:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0057c4a0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057c4a4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057c4a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057c4ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057c4b0: lq $s0, 0($sp)
    return;                                                     // 0x0057c4b4: jr $ra
    sp = sp + 0x60;                                             // 0x0057c4b8: addiu $sp, $sp, 0x60
}
void func_0071c0a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x0071c0a8: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xc0) = s4;                             // 0x0071c0ac: sd $s4, 0xc0($sp)
    s4 = t0;                                                    // 0x0071c0b0: move $s4, $t0
    v0 = s4 & 1;                                                // 0x0071c0b4: andi $v0, $s4, 1
    *(uint64_t*)((sp) + 0xa0) = s0;                             // 0x0071c0b8: sd $s0, 0xa0($sp)
    *(uint64_t*)((sp) + 0xb0) = s2;                             // 0x0071c0bc: sd $s2, 0xb0($sp)
    s2 = a0;                                                    // 0x0071c0c0: move $s2, $a0
    *(uint64_t*)((sp) + 0xb8) = s3;                             // 0x0071c0c4: sd $s3, 0xb8($sp)
    s3 = a2;                                                    // 0x0071c0c8: move $s3, $a2
    *(uint64_t*)((sp) + 0xd8) = s7;                             // 0x0071c0cc: sd $s7, 0xd8($sp)
    s7 = a3 << 3;                                               // 0x0071c0d0: sll $s7, $a3, 3
    *(uint64_t*)((sp) + 0xa8) = s1;                             // 0x0071c0d4: sd $s1, 0xa8($sp)
    s0 = a1;                                                    // 0x0071c0d8: move $s0, $a1
    *(uint64_t*)((sp) + 0xc8) = s5;                             // 0x0071c0dc: sd $s5, 0xc8($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x0071c0e0: sd $s6, 0xd0($sp)
    if (v0 == 0) goto label_0x71c100;                           // 0x0071c0e4: beqz $v0, 0x71c100
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x0071c0e8: sd $ra, 0xe0($sp)
    s5 = sp + 0x40;                                             // 0x0071c0ec: addiu $s5, $sp, 0x40
    func_0071b9e8();  // 71b9e8                                 // 0x0071c0f0: jal 0x71b9e8
    a0 = s5;                                                    // 0x0071c0f4: move $a0, $s5
    goto label_0x71c150;                                        // 0x0071c0f8: b 0x71c150
    v0 = s4 & 2;                                                // 0x0071c0fc: andi $v0, $s4, 2
label_0x71c100:
    s5 = sp + 0x40;                                             // 0x0071c100: addiu $s5, $sp, 0x40
    a3 = s3;                                                    // 0x0071c104: move $a3, $s3
    a2 = s5;                                                    // 0x0071c108: move $a2, $s5
    t0 = 4;                                                     // 0x0071c10c: addiu $t0, $zero, 4
label_0x71c110:
    v0 = *(uint8_t*)(a3);                                       // 0x0071c110: lbu $v0, 0($a3)
    t0 = t0 + -1;                                               // 0x0071c114: addiu $t0, $t0, -1
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x0071c118: lbu $v1, 2($a3)
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x0071c11c: lbu $a0, 1($a3)
    v0 = v0 << 0x18;                                            // 0x0071c120: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x0071c124: lbu $a1, 3($a3)
    a3 = a3 + 4;                                                // 0x0071c128: addiu $a3, $a3, 4
    v1 = v1 << 8;                                               // 0x0071c12c: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x0071c130: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x0071c134: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x0071c138: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x0071c13c: or $v0, $v0, $v1
    *(uint32_t*)(a2) = v0;                                      // 0x0071c140: sw $v0, 0($a2)
    if (t0 >= 0) goto label_0x71c110;                           // 0x0071c144: bgez $t0, 0x71c110
    a2 = a2 + 4;                                                // 0x0071c148: addiu $a2, $a2, 4
    v0 = s4 & 2;                                                // 0x0071c14c: andi $v0, $s4, 2
label_0x71c150:
    if (v0 == 0) goto label_0x71c178;                           // 0x0071c150: beqz $v0, 0x71c178
    a0 = s0 + 0x3f;                                             // 0x0071c154: addiu $a0, $s0, 0x3f
    v1 = (s0 < 0) ? 1 : 0;                                      // 0x0071c158: slti $v1, $s0, 0
    v0 = s0;                                                    // 0x0071c15c: move $v0, $s0
    if (v1 != 0) v0 = a0;                                       // 0x0071c160: movn $v0, $a0, $v1
    v0 = v0 >> 6;                                               // 0x0071c164: sra $v0, $v0, 6
    v0 = v0 << 6;                                               // 0x0071c168: sll $v0, $v0, 6
    v0 = s0 - v0;                                               // 0x0071c16c: subu $v0, $s0, $v0
    if (v0 > 0) { s0 = *(int64_t*)((sp) + 0xa0); goto label_0x71c3c0; }  // 0x0071c170: bgtzl $v0, 0x71c3c0
    /* (delay slot executed only when the branch above is taken) */  // 0x0071c174: ld $s0, 0xa0($sp)
label_0x71c178:
    v0 = (s0 < 0x30) ? 1 : 0;                                   // 0x0071c178: slti $v0, $s0, 0x30
    if (v0 != 0) goto label_0x71c26c;                           // 0x0071c17c: bnez $v0, 0x71c26c
    v0 = -s0;                                                   // 0x0071c180: negu $v0, $s0
    s6 = -0x80;                                                 // 0x0071c184: addiu $s6, $zero, -0x80
    s1 = v0 + 0x3f;                                             // 0x0071c188: addiu $s1, $v0, 0x3f
    /* nop */                                                   // 0x0071c18c: nop 
label_0x71c190:
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x0071c190: slti $v0, $s0, 0x40
    if (v0 == 0) goto label_0x71c208;                           // 0x0071c194: beqz $v0, 0x71c208
    a3 = s2;                                                    // 0x0071c198: move $a3, $s2
    a3 = sp + 0x60;                                             // 0x0071c19c: addiu $a3, $sp, 0x60
    if (s0 <= 0) goto label_0x71c1c4;                           // 0x0071c1a0: blez $s0, 0x71c1c4
    a1 = 0;                                                     // 0x0071c1a4: move $a1, $zero
label_0x71c1a8:
    v0 = s2 + a1;                                               // 0x0071c1a8: addu $v0, $s2, $a1
    a0 = a3 + a1;                                               // 0x0071c1ac: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0071c1b0: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0071c1b4: addiu $a1, $a1, 1
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x0071c1b8: slt $v0, $a1, $s0
    if (v0 != 0) goto label_0x71c1a8;                           // 0x0071c1bc: bnez $v0, 0x71c1a8
    *(uint8_t*)(a0) = v1;                                       // 0x0071c1c0: sb $v1, 0($a0)
label_0x71c1c4:
    v1 = a3 + s0;                                               // 0x0071c1c4: addu $v1, $a3, $s0
    if (s1 <= 0) goto label_0x71c208;                           // 0x0071c1c8: blez $s1, 0x71c208
    *(uint8_t*)(v1) = s6;                                       // 0x0071c1cc: sb $s6, 0($v1)
    a2 = v1 + 1;                                                // 0x0071c1d0: addiu $a2, $v1, 1
    if (s1 <= 0) goto label_0x71c208;                           // 0x0071c1d4: blez $s1, 0x71c208
    a0 = 0;                                                     // 0x0071c1d8: move $a0, $zero
    a1 = s1;                                                    // 0x0071c1dc: move $a1, $s1
label_0x71c1e0:
    v1 = a2 + a0;                                               // 0x0071c1e0: addu $v1, $a2, $a0
    a0 = a0 + 1;                                                // 0x0071c1e4: addiu $a0, $a0, 1
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x0071c1e8: slt $v0, $a0, $a1
    /* nop */                                                   // 0x0071c1ec: nop 
    /* nop */                                                   // 0x0071c1f0: nop 
    if (v0 != 0) goto label_0x71c1e0;                           // 0x0071c1f4: bnez $v0, 0x71c1e0
    *(uint8_t*)(v1) = 0;                                        // 0x0071c1f8: sb $zero, 0($v1)
    goto label_0x71c20c;                                        // 0x0071c1fc: b 0x71c20c
    a2 = sp;                                                    // 0x0071c200: move $a2, $sp
    /* nop */                                                   // 0x0071c204: nop 
label_0x71c208:
    a2 = sp;                                                    // 0x0071c208: move $a2, $sp
label_0x71c20c:
    t0 = 0xf;                                                   // 0x0071c20c: addiu $t0, $zero, 0xf
label_0x71c210:
    v0 = *(uint8_t*)(a3);                                       // 0x0071c210: lbu $v0, 0($a3)
    t0 = t0 + -1;                                               // 0x0071c214: addiu $t0, $t0, -1
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x0071c218: lbu $v1, 2($a3)
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x0071c21c: lbu $a0, 1($a3)
    v0 = v0 << 0x18;                                            // 0x0071c220: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x0071c224: lbu $a1, 3($a3)
    a3 = a3 + 4;                                                // 0x0071c228: addiu $a3, $a3, 4
    v1 = v1 << 8;                                               // 0x0071c22c: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x0071c230: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x0071c234: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x0071c238: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x0071c23c: or $v0, $v0, $v1
    *(uint32_t*)(a2) = v0;                                      // 0x0071c240: sw $v0, 0($a2)
    if (t0 >= 0) goto label_0x71c210;                           // 0x0071c244: bgez $t0, 0x71c210
    a2 = a2 + 4;                                                // 0x0071c248: addiu $a2, $a2, 4
    a0 = sp;                                                    // 0x0071c24c: move $a0, $sp
    a1 = s5;                                                    // 0x0071c250: move $a1, $s5
    func_0071ba28();  // 71ba28                                 // 0x0071c254: jal 0x71ba28
    s0 = s0 + -0x40;                                            // 0x0071c258: addiu $s0, $s0, -0x40
    v0 = (s0 < 0x30) ? 1 : 0;                                   // 0x0071c25c: slti $v0, $s0, 0x30
    s1 = s1 + 0x40;                                             // 0x0071c260: addiu $s1, $s1, 0x40
    if (v0 == 0) goto label_0x71c190;                           // 0x0071c264: beqz $v0, 0x71c190
    s2 = s2 + 0x40;                                             // 0x0071c268: addiu $s2, $s2, 0x40
label_0x71c26c:
    if (s0 <= 0) goto label_0x71c338;                           // 0x0071c26c: blez $s0, 0x71c338
    v0 = 0x8000 << 16;                                          // 0x0071c270: lui $v0, 0x8000
    a3 = sp + 0x60;                                             // 0x0071c274: addiu $a3, $sp, 0x60
    if (s0 <= 0) goto label_0x71c29c;                           // 0x0071c278: blez $s0, 0x71c29c
    a1 = 0;                                                     // 0x0071c27c: move $a1, $zero
label_0x71c280:
    v0 = s2 + a1;                                               // 0x0071c280: addu $v0, $s2, $a1
    a0 = a3 + a1;                                               // 0x0071c284: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0071c288: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0071c28c: addiu $a1, $a1, 1
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x0071c290: slt $v0, $a1, $s0
    if (v0 != 0) goto label_0x71c280;                           // 0x0071c294: bnez $v0, 0x71c280
    *(uint8_t*)(a0) = v1;                                       // 0x0071c298: sb $v1, 0($a0)
label_0x71c29c:
    v1 = 0x37;                                                  // 0x0071c29c: addiu $v1, $zero, 0x37
    a0 = a3 + s0;                                               // 0x0071c2a0: addu $a0, $a3, $s0
    v0 = -0x80;                                                 // 0x0071c2a4: addiu $v0, $zero, -0x80
    v1 = v1 - s0;                                               // 0x0071c2a8: subu $v1, $v1, $s0
    if (v1 <= 0) goto label_0x71c2e4;                           // 0x0071c2ac: blez $v1, 0x71c2e4
    *(uint8_t*)(a0) = v0;                                       // 0x0071c2b0: sb $v0, 0($a0)
    a1 = a0 + 1;                                                // 0x0071c2b4: addiu $a1, $a0, 1
    if (v1 <= 0) goto label_0x71c2e4;                           // 0x0071c2b8: blez $v1, 0x71c2e4
    a2 = 0;                                                     // 0x0071c2bc: move $a2, $zero
    a0 = v1;                                                    // 0x0071c2c0: move $a0, $v1
    /* nop */                                                   // 0x0071c2c4: nop 
label_0x71c2c8:
    v1 = a1 + a2;                                               // 0x0071c2c8: addu $v1, $a1, $a2
    a2 = a2 + 1;                                                // 0x0071c2cc: addiu $a2, $a2, 1
    v0 = (a2 < a0) ? 1 : 0;                                     // 0x0071c2d0: slt $v0, $a2, $a0
    /* nop */                                                   // 0x0071c2d4: nop 
    /* nop */                                                   // 0x0071c2d8: nop 
    if (v0 != 0) goto label_0x71c2c8;                           // 0x0071c2dc: bnez $v0, 0x71c2c8
    *(uint8_t*)(v1) = 0;                                        // 0x0071c2e0: sb $zero, 0($v1)
label_0x71c2e4:
    t0 = 0;                                                     // 0x0071c2e4: move $t0, $zero
    t1 = sp;                                                    // 0x0071c2e8: move $t1, $sp
    /* nop */                                                   // 0x0071c2ec: nop 
label_0x71c2f0:
    v0 = *(uint8_t*)(a3);                                       // 0x0071c2f0: lbu $v0, 0($a3)
    t0 = t0 + 1;                                                // 0x0071c2f4: addiu $t0, $t0, 1
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x0071c2f8: lbu $v1, 2($a3)
    a2 = (t0 < 0xe) ? 1 : 0;                                    // 0x0071c2fc: slti $a2, $t0, 0xe
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x0071c300: lbu $a0, 1($a3)
    v0 = v0 << 0x18;                                            // 0x0071c304: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x0071c308: lbu $a1, 3($a3)
    a3 = a3 + 4;                                                // 0x0071c30c: addiu $a3, $a3, 4
    v1 = v1 << 8;                                               // 0x0071c310: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x0071c314: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x0071c318: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x0071c31c: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x0071c320: or $v0, $v0, $v1
    *(uint32_t*)(t1) = v0;                                      // 0x0071c324: sw $v0, 0($t1)
    if (a2 != 0) goto label_0x71c2f0;                           // 0x0071c328: bnez $a2, 0x71c2f0
    t1 = t1 + 4;                                                // 0x0071c32c: addiu $t1, $t1, 4
    goto label_0x71c368;                                        // 0x0071c330: b 0x71c368
    v0 = s4 & 4;                                                // 0x0071c334: andi $v0, $s4, 4
label_0x71c338:
    v1 = sp + 4;                                                // 0x0071c338: addiu $v1, $sp, 4
    if (s0 != 0) v0 = 0;                                        // 0x0071c33c: movn $v0, $zero, $s0
    t0 = 0xc;                                                   // 0x0071c340: addiu $t0, $zero, 0xc
    *(uint32_t*)(sp) = v0;                                      // 0x0071c344: sw $v0, 0($sp)
label_0x71c348:
    t0 = t0 + -1;                                               // 0x0071c348: addiu $t0, $t0, -1
    *(uint32_t*)(v1) = 0;                                       // 0x0071c34c: sw $zero, 0($v1)
    /* nop */                                                   // 0x0071c350: nop 
    /* nop */                                                   // 0x0071c354: nop 
    /* nop */                                                   // 0x0071c358: nop 
    if (t0 >= 0) goto label_0x71c348;                           // 0x0071c35c: bgez $t0, 0x71c348
    v1 = v1 + 4;                                                // 0x0071c360: addiu $v1, $v1, 4
    v0 = s4 & 4;                                                // 0x0071c364: andi $v0, $s4, 4
label_0x71c368:
    if (v0 == 0) goto label_0x71c380;                           // 0x0071c368: beqz $v0, 0x71c380
    a0 = sp;                                                    // 0x0071c36c: move $a0, $sp
    a1 = s5;                                                    // 0x0071c370: move $a1, $s5
    *(uint32_t*)((sp) + 0x3c) = s7;                             // 0x0071c374: sw $s7, 0x3c($sp)
    func_0071ba28();  // 71ba28                                 // 0x0071c378: jal 0x71ba28
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x0071c37c: sw $zero, 0x38($sp)
label_0x71c380:
    a1 = s5;                                                    // 0x0071c380: move $a1, $s5
    t0 = 4;                                                     // 0x0071c384: addiu $t0, $zero, 4
label_0x71c388:
    v0 = *(int32_t*)(a1);                                       // 0x0071c388: lw $v0, 0($a1)
    t0 = t0 + -1;                                               // 0x0071c38c: addiu $t0, $t0, -1
    a0 = (unsigned)v0 >> 8;                                     // 0x0071c390: srl $a0, $v0, 8
    v1 = (unsigned)v0 >> 0x18;                                  // 0x0071c394: srl $v1, $v0, 0x18
    v0 = (unsigned)v0 >> 0x10;                                  // 0x0071c398: srl $v0, $v0, 0x10
    *(uint8_t*)(s3) = v1;                                       // 0x0071c39c: sb $v1, 0($s3)
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x0071c3a0: sb $v0, 1($s3)
    *(uint8_t*)((s3) + 2) = a0;                                 // 0x0071c3a4: sb $a0, 2($s3)
    v0 = *(uint8_t*)(a1);                                       // 0x0071c3a8: lbu $v0, 0($a1)
    a1 = a1 + 4;                                                // 0x0071c3ac: addiu $a1, $a1, 4
    *(uint8_t*)((s3) + 3) = v0;                                 // 0x0071c3b0: sb $v0, 3($s3)
    if (t0 >= 0) goto label_0x71c388;                           // 0x0071c3b4: bgez $t0, 0x71c388
    s3 = s3 + 4;                                                // 0x0071c3b8: addiu $s3, $s3, 4
    s0 = *(int64_t*)((sp) + 0xa0);                              // 0x0071c3bc: ld $s0, 0xa0($sp)
label_0x71c3c0:
    s1 = *(int64_t*)((sp) + 0xa8);                              // 0x0071c3c0: ld $s1, 0xa8($sp)
    s2 = *(int64_t*)((sp) + 0xb0);                              // 0x0071c3c4: ld $s2, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xb8);                              // 0x0071c3c8: ld $s3, 0xb8($sp)
    s4 = *(int64_t*)((sp) + 0xc0);                              // 0x0071c3cc: ld $s4, 0xc0($sp)
    s5 = *(int64_t*)((sp) + 0xc8);                              // 0x0071c3d0: ld $s5, 0xc8($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x0071c3d4: ld $s6, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xd8);                              // 0x0071c3d8: ld $s7, 0xd8($sp)
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x0071c3dc: ld $ra, 0xe0($sp)
    return;                                                     // 0x0071c3e0: jr $ra
    sp = sp + 0xf0;                                             // 0x0071c3e4: addiu $sp, $sp, 0xf0
}
void func_006fb050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x006fb050: addiu $sp, $sp, -0x180
    *(uint64_t*)((sp) + 0x150) = s7;                            // 0x006fb054: sd $s7, 0x150($sp)
    *(uint64_t*)((sp) + 0x110) = s3;                            // 0x006fb058: sd $s3, 0x110($sp)
    s7 = a0;                                                    // 0x006fb05c: move $s7, $a0
    *(uint64_t*)((sp) + 0x100) = s2;                            // 0x006fb060: sd $s2, 0x100($sp)
    s3 = a3;                                                    // 0x006fb064: move $s3, $a3
    *(uint64_t*)((sp) + 0xe0) = s0;                             // 0x006fb068: sd $s0, 0xe0($sp)
    s2 = a2;                                                    // 0x006fb06c: move $s2, $a2
    *(uint64_t*)((sp) + 0x140) = s6;                            // 0x006fb070: sd $s6, 0x140($sp)
    s0 = a1;                                                    // 0x006fb074: move $s0, $a1
    *(uint64_t*)((sp) + 0x170) = ra;                            // 0x006fb078: sd $ra, 0x170($sp)
    s6 = 0;                                                     // 0x006fb07c: move $s6, $zero
    *(uint64_t*)((sp) + 0x160) = fp;                            // 0x006fb080: sd $fp, 0x160($sp)
    *(uint64_t*)((sp) + 0x130) = s5;                            // 0x006fb084: sd $s5, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s4;                            // 0x006fb088: sd $s4, 0x120($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006fb08c: jal 0x6ccda0
    *(uint64_t*)((sp) + 0xf0) = s1;                             // 0x006fb090: sd $s1, 0xf0($sp)
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x006fb094: sw $zero, 0xb0($sp)
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x006fb098: sw $v0, 0xc0($sp)
    *(uint32_t*)((sp) + 0xb4) = 0;                              // 0x006fb09c: sw $zero, 0xb4($sp)
    *(uint32_t*)((sp) + 0xb8) = 0;                              // 0x006fb0a0: sw $zero, 0xb8($sp)
    if (s2 == 0) goto label_0x6fb0b4;                           // 0x006fb0a4: beqz $s2, 0x6fb0b4
    *(uint32_t*)((sp) + 0xbc) = 0;                              // 0x006fb0a8: sw $zero, 0xbc($sp)
    if (s7 != 0) goto label_0x6fb0bc;                           // 0x006fb0ac: bnez $s7, 0x6fb0bc
    v0 = s0 + -1;                                               // 0x006fb0b0: addiu $v0, $s0, -1
label_0x6fb0b4:
    goto label_0x6fb7d0;                                        // 0x006fb0b4: b 0x6fb7d0
    s6 = 0x2721;                                                // 0x006fb0b8: addiu $s6, $zero, 0x2721
label_0x6fb0bc:
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006fb0bc: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x6fb0d4;                           // 0x006fb0c0: bnez $v0, 0x6fb0d4
    s5 = s7 + 8;                                                // 0x006fb0c4: addiu $s5, $s7, 8
    v0 = 6;                                                     // 0x006fb0c8: addiu $v0, $zero, 6
    if (s0 != v0) goto label_0x6fb70c;                          // 0x006fb0cc: bne $s0, $v0, 0x6fb70c
    v0 = 3;                                                     // 0x006fb0d0: addiu $v0, $zero, 3
label_0x6fb0d4:
    v0 = 0x75 << 16;                                            // 0x006fb0d4: lui $v0, 0x75
    *(uint32_t*)((sp) + 0xc4) = 0;                              // 0x006fb0d8: sw $zero, 0xc4($sp)
    a0 = 0x0074f9b0;  // v0 + -0x650                            // 0x006fb0dc: addiu $a0, $v0, -0x650
    v0 = a0 & 7;                                                // 0x006fb0e0: andi $v0, $a0, 7
    if (v0 == 0) goto label_0x6fb14c;                           // 0x006fb0e4: beqz $v0, 0x6fb14c
    v1 = sp;                                                    // 0x006fb0e8: move $v1, $sp
    v0 = 0x0074fa10;  // a0 + 0x60                              // 0x006fb0ec: addiu $v0, $a0, 0x60
label_0x6fb0f0:
    /* ldl $a1, 7($a0) */                                       // 0x006fb0f0: ldl $a1, 7($a0)
    /* ldr $a1, 0($a0) */                                       // 0x006fb0f4: ldr $a1, 0($a0)
    /* ldl $a2, 0xf($a0) */                                     // 0x006fb0f8: ldl $a2, 0xf($a0)
    /* ldr $a2, 8($a0) */                                       // 0x006fb0fc: ldr $a2, 8($a0)
    /* ldl $a3, 0x17($a0) */                                    // 0x006fb100: ldl $a3, 0x17($a0)
    /* ldr $a3, 0x10($a0) */                                    // 0x006fb104: ldr $a3, 0x10($a0)
    /* ldl $t0, 0x1f($a0) */                                    // 0x006fb108: ldl $t0, 0x1f($a0)
    /* ldr $t0, 0x18($a0) */                                    // 0x006fb10c: ldr $t0, 0x18($a0)
    /* sdl $a1, 7($v1) */                                       // 0x006fb110: sdl $a1, 7($v1)
    /* sdr $a1, 0($v1) */                                       // 0x006fb114: sdr $a1, 0($v1)
    /* sdl $a2, 0xf($v1) */                                     // 0x006fb118: sdl $a2, 0xf($v1)
    /* sdr $a2, 8($v1) */                                       // 0x006fb11c: sdr $a2, 8($v1)
    /* sdl $a3, 0x17($v1) */                                    // 0x006fb120: sdl $a3, 0x17($v1)
    /* sdr $a3, 0x10($v1) */                                    // 0x006fb124: sdr $a3, 0x10($v1)
    /* sdl $t0, 0x1f($v1) */                                    // 0x006fb128: sdl $t0, 0x1f($v1)
    /* sdr $t0, 0x18($v1) */                                    // 0x006fb12c: sdr $t0, 0x18($v1)
    a0 = a0 + 0x20;                                             // 0x006fb130: addiu $a0, $a0, 0x20
    v1 = v1 + 0x20;                                             // 0x006fb134: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x006fb138: nop 
    if (a0 != v0) goto label_0x6fb0f0;                          // 0x006fb13c: bne $a0, $v0, 0x6fb0f0
    /* nop */                                                   // 0x006fb140: nop 
    goto label_0x6fb184;                                        // 0x006fb144: b 0x6fb184
    /* nop */                                                   // 0x006fb148: nop 
label_0x6fb14c:
    v0 = 0x0074fa10;  // a0 + 0x60                              // 0x006fb14c: addiu $v0, $a0, 0x60
label_0x6fb150:
    a1 = *(int64_t*)(a0);                                       // 0x006fb150: ld $a1, 0($a0)
    a2 = *(int64_t*)((a0) + 8);                                 // 0x006fb154: ld $a2, 8($a0)
    a3 = *(int64_t*)((a0) + 0x10);                              // 0x006fb158: ld $a3, 0x10($a0)
    t0 = *(int64_t*)((a0) + 0x18);                              // 0x006fb15c: ld $t0, 0x18($a0)
    *(uint64_t*)(v1) = a1;                                      // 0x006fb160: sd $a1, 0($v1)
    *(uint64_t*)((v1) + 8) = a2;                                // 0x006fb164: sd $a2, 8($v1)
    *(uint64_t*)((v1) + 0x10) = a3;                             // 0x006fb168: sd $a3, 0x10($v1)
    *(uint64_t*)((v1) + 0x18) = t0;                             // 0x006fb16c: sd $t0, 0x18($v1)
    a0 = a0 + 0x20;                                             // 0x006fb170: addiu $a0, $a0, 0x20
    v1 = v1 + 0x20;                                             // 0x006fb174: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x006fb178: nop 
    if (a0 != v0) goto label_0x6fb150;                          // 0x006fb17c: bne $a0, $v0, 0x6fb150
    /* nop */                                                   // 0x006fb180: nop 
label_0x6fb184:
    /* ldl $v0, 7($a0) */                                       // 0x006fb184: ldl $v0, 7($a0)
    /* ldr $v0, 0($a0) */                                       // 0x006fb188: ldr $v0, 0($a0)
    /* ldl $a1, 0xf($a0) */                                     // 0x006fb18c: ldl $a1, 0xf($a0)
    /* ldr $a1, 8($a0) */                                       // 0x006fb190: ldr $a1, 8($a0)
    /* ldl $a2, 0x17($a0) */                                    // 0x006fb194: ldl $a2, 0x17($a0)
    /* ldr $a2, 0x10($a0) */                                    // 0x006fb198: ldr $a2, 0x10($a0)
    /* sdl $v0, 7($v1) */                                       // 0x006fb19c: sdl $v0, 7($v1)
    /* sdr $v0, 0($v1) */                                       // 0x006fb1a0: sdr $v0, 0($v1)
    /* sdl $a1, 0xf($v1) */                                     // 0x006fb1a4: sdl $a1, 0xf($v1)
    /* sdr $a1, 8($v1) */                                       // 0x006fb1a8: sdr $a1, 8($v1)
    /* sdl $a2, 0x17($v1) */                                    // 0x006fb1ac: sdl $a2, 0x17($v1)
    func_006c4560();  // 6c4560                                 // 0x006fb1b0: jal 0x6c4560
    /* sdr $a2, 0x10($v1) */                                    // 0x006fb1b4: sdr $a2, 0x10($v1)
    s1 = v0;                                                    // 0x006fb1b8: move $s1, $v0
    if (s1 == 0) goto label_0x6fb460;                           // 0x006fb1bc: beqz $s1, 0x6fb460
    v0 = 2;                                                     // 0x006fb1c0: addiu $v0, $zero, 2
    if (s0 != v0) goto label_0x6fb1e0;                          // 0x006fb1c4: bne $s0, $v0, 0x6fb1e0
    v0 = 6;                                                     // 0x006fb1c8: addiu $v0, $zero, 6
    v0 = 4;                                                     // 0x006fb1cc: addiu $v0, $zero, 4
    v1 = 1;                                                     // 0x006fb1d0: addiu $v1, $zero, 1
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006fb1d4: sw $v0, 4($sp)
    goto label_0x6fb208;                                        // 0x006fb1d8: b 0x6fb208
    *(uint32_t*)((sp) + 0x4c) = v1;                             // 0x006fb1dc: sw $v1, 0x4c($sp)
label_0x6fb1e0:
    if (s0 != v0) goto label_0x6fb20c;                          // 0x006fb1e0: bne $s0, $v0, 0x6fb20c
    a0 = s2;                                                    // 0x006fb1e4: move $a0, $s2
    v1 = 0x3a;                                                  // 0x006fb1e8: addiu $v1, $zero, 0x3a
    v0 = 4;                                                     // 0x006fb1ec: addiu $v0, $zero, 4
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006fb1f0: sw $v0, 4($sp)
    *(uint8_t*)((sp) + 0x14) = v1;                              // 0x006fb1f4: sb $v1, 0x14($sp)
    *(uint8_t*)((sp) + 0x44) = v1;                              // 0x006fb1f8: sb $v1, 0x44($sp)
    *(uint8_t*)((sp) + 0x38) = v1;                              // 0x006fb1fc: sb $v1, 0x38($sp)
    *(uint8_t*)((sp) + 0x2c) = v1;                              // 0x006fb200: sb $v1, 0x2c($sp)
    *(uint8_t*)((sp) + 0x20) = v1;                              // 0x006fb204: sb $v1, 0x20($sp)
label_0x6fb208:
    a0 = s2;                                                    // 0x006fb208: move $a0, $s2
label_0x6fb20c:
    a1 = s3;                                                    // 0x006fb20c: move $a1, $s3
    a2 = sp;                                                    // 0x006fb210: move $a2, $sp
    func_006fb808();  // 6fb808                                 // 0x006fb214: jal 0x6fb808
    a3 = 0xa;                                                   // 0x006fb218: addiu $a3, $zero, 0xa
    t0 = *(int32_t*)((sp) + 0x18);                              // 0x006fb21c: lw $t0, 0x18($sp)
    a2 = v0;                                                    // 0x006fb220: move $a2, $v0
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fb224: lw $v1, 0x24($sp)
    v0 = 1;                                                     // 0x006fb228: addiu $v0, $zero, 1
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006fb22c: lw $a0, 0x30($sp)
    s4 = *(int32_t*)((sp) + 0xc);                               // 0x006fb230: lw $s4, 0xc($sp)
    *(uint32_t*)((sp) + 0xc8) = t0;                             // 0x006fb234: sw $t0, 0xc8($sp)
    *(uint32_t*)((sp) + 0xcc) = v1;                             // 0x006fb238: sw $v1, 0xcc($sp)
    *(uint32_t*)((sp) + 0xd0) = a0;                             // 0x006fb23c: sw $a0, 0xd0($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006fb240: lw $a1, 0($sp)
    s3 = *(int32_t*)((sp) + 0x3c);                              // 0x006fb244: lw $s3, 0x3c($sp)
    if (s0 != v0) goto label_0x6fb2cc;                          // 0x006fb248: bne $s0, $v0, 0x6fb2cc
    s2 = *(int8_t*)((sp) + 0x50);                               // 0x006fb24c: lb $s2, 0x50($sp)
    v0 = (a2 < 5) ? 1 : 0;                                      // 0x006fb250: slti $v0, $a2, 5
    if (v0 != 0) { s6 = 0x2726; goto label_0x6fb7d0; }          // 0x006fb254: bnezl $v0, 0x6fb7d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb258: addiu $s6, $zero, 0x2726
    v0 = 0x31;                                                  // 0x006fb25c: addiu $v0, $zero, 0x31
    v1 = a1 + 0x64;                                             // 0x006fb260: addiu $v1, $a1, 0x64
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006fb264: slt $v0, $v0, $a1
    a0 = 5;                                                     // 0x006fb268: addiu $a0, $zero, 5
    if (v0 == 0) a1 = v1;                                       // 0x006fb26c: movz $a1, $v1, $v0
    if (a2 != a0) goto label_0x6fb284;                          // 0x006fb270: bne $a2, $a0, 0x6fb284
    a1 = a1 + 0x76c;                                            // 0x006fb274: addiu $a1, $a1, 0x76c
    s3 = 0;                                                     // 0x006fb278: move $s3, $zero
    goto label_0x6fb2c4;                                        // 0x006fb27c: b 0x6fb2c4
    s2 = *(int8_t*)((sp) + 0x44);                               // 0x006fb280: lb $s2, 0x44($sp)
label_0x6fb284:
    v0 = 7;                                                     // 0x006fb284: addiu $v0, $zero, 7
    if (a2 != v0) goto label_0x6fb2a8;                          // 0x006fb288: bne $a2, $v0, 0x6fb2a8
    v0 = 8;                                                     // 0x006fb28c: addiu $v0, $zero, 8
    a2 = *(int8_t*)((sp) + 0x44);                               // 0x006fb290: lb $a2, 0x44($sp)
    a3 = *(int32_t*)((sp) + 0x48);                              // 0x006fb294: lw $a3, 0x48($sp)
    *(uint32_t*)((sp) + 0xbc) = a2;                             // 0x006fb298: sw $a2, 0xbc($sp)
    *(uint32_t*)((sp) + 0xb4) = s3;                             // 0x006fb29c: sw $s3, 0xb4($sp)
    goto label_0x6fb2c4;                                        // 0x006fb2a0: b 0x6fb2c4
    *(uint32_t*)((sp) + 0xb8) = a3;                             // 0x006fb2a4: sw $a3, 0xb8($sp)
label_0x6fb2a8:
    if (a2 != v0) { a1 = a1; goto label_0x6fb2e4; }             // 0x006fb2a8: bnel $a2, $v0, 0x6fb2e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb2ac: move $a1, $a1
    t0 = *(int32_t*)((sp) + 0x48);                              // 0x006fb2b0: lw $t0, 0x48($sp)
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x006fb2b4: lw $v0, 0x54($sp)
    *(uint32_t*)((sp) + 0xb4) = t0;                             // 0x006fb2b8: sw $t0, 0xb4($sp)
    *(uint32_t*)((sp) + 0xbc) = s2;                             // 0x006fb2bc: sw $s2, 0xbc($sp)
    *(uint32_t*)((sp) + 0xb8) = v0;                             // 0x006fb2c0: sw $v0, 0xb8($sp)
label_0x6fb2c4:
    goto label_0x6fb2e4;                                        // 0x006fb2c4: b 0x6fb2e4
    a1 = a1;                                                    // 0x006fb2c8: move $a1, $a1
label_0x6fb2cc:
    v0 = 6;                                                     // 0x006fb2cc: addiu $v0, $zero, 6
    if (s0 != v0) goto label_0x6fb2f4;                          // 0x006fb2d0: bne $s0, $v0, 0x6fb2f4
    v0 = (a2 < 7) ? 1 : 0;                                      // 0x006fb2d4: slti $v0, $a2, 7
    if (a2 != s0) { s6 = 0x2724; goto label_0x6fb7d0; }         // 0x006fb2d8: bnel $a2, $s0, 0x6fb7d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb2dc: addiu $s6, $zero, 0x2724
    s2 = 0x5a;                                                  // 0x006fb2e0: addiu $s2, $zero, 0x5a
label_0x6fb2e4:
    func_006c48d8();  // 6c48d8                                 // 0x006fb2e4: jal 0x6c48d8
    a0 = s1;                                                    // 0x006fb2e8: move $a0, $s1
    goto label_0x6fb330;                                        // 0x006fb2ec: b 0x6fb330
    fp = 0;                                                     // 0x006fb2f0: move $fp, $zero
label_0x6fb2f4:
    if (v0 != 0) { s6 = 0x2724; goto label_0x6fb7d0; }          // 0x006fb2f4: bnezl $v0, 0x6fb7d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb2f8: addiu $s6, $zero, 0x2724
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006fb2fc: lw $v1, 0x48($sp)
    v0 = 9;                                                     // 0x006fb300: addiu $v0, $zero, 9
    s2 = *(int8_t*)((sp) + 0x5c);                               // 0x006fb304: lb $s2, 0x5c($sp)
    if (a2 != v0) goto label_0x6fb324;                          // 0x006fb308: bne $a2, $v0, 0x6fb324
    *(uint32_t*)((sp) + 0xb0) = v1;                             // 0x006fb30c: sw $v1, 0xb0($sp)
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006fb310: lw $a0, 0x54($sp)
    a2 = *(int32_t*)((sp) + 0x60);                              // 0x006fb314: lw $a2, 0x60($sp)
    *(uint32_t*)((sp) + 0xb4) = a0;                             // 0x006fb318: sw $a0, 0xb4($sp)
    *(uint32_t*)((sp) + 0xbc) = s2;                             // 0x006fb31c: sw $s2, 0xbc($sp)
    *(uint32_t*)((sp) + 0xb8) = a2;                             // 0x006fb320: sw $a2, 0xb8($sp)
label_0x6fb324:
    func_006c48d8();  // 6c48d8                                 // 0x006fb324: jal 0x6c48d8
    a0 = s1;                                                    // 0x006fb328: move $a0, $s1
    fp = 0;                                                     // 0x006fb32c: move $fp, $zero
label_0x6fb330:
    a0 = s1;                                                    // 0x006fb330: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fb334: jal 0x6c5e50
    a1 = 0x190;                                                 // 0x006fb338: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6fb368;                           // 0x006fb33c: beqz $v0, 0x6fb368
    a0 = s1;                                                    // 0x006fb340: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fb344: jal 0x6c5e50
    a1 = 4;                                                     // 0x006fb348: addiu $a1, $zero, 4
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0xc); goto label_0x6fb370; }  // 0x006fb34c: bnezl $v0, 0x6fb370
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb350: lw $v0, 0xc($s1)
    a0 = s1;                                                    // 0x006fb354: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fb358: jal 0x6c5e50
    a1 = 0x64;                                                  // 0x006fb35c: addiu $a1, $zero, 0x64
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xc); goto label_0x6fb370; }  // 0x006fb360: beqzl $v0, 0x6fb370
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb364: lw $v0, 0xc($s1)
label_0x6fb368:
    goto label_0x6fb378;                                        // 0x006fb368: b 0x6fb378
    fp = 1;                                                     // 0x006fb36c: addiu $fp, $zero, 1
label_0x6fb370:
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006fb370: sltiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0xc4) = v0;                             // 0x006fb374: sw $v0, 0xc4($sp)
label_0x6fb378:
    v0 = (s4 < 0xd) ? 1 : 0;                                    // 0x006fb378: slti $v0, $s4, 0xd
    if (v0 == 0) goto label_0x6fb720;                           // 0x006fb37c: beqz $v0, 0x6fb720
    v0 = 0x34;                                                  // 0x006fb380: addiu $v0, $zero, 0x34
    t0 = *(int32_t*)((sp) + 0xc0);                              // 0x006fb384: lw $t0, 0xc0($sp)
    v0 = lo = (uint64_t)fp * v0; hi = high32;                   // 0x006fb388: mult $v0, $fp, $v0
    a3 = s4 + -1;                                               // 0x006fb38c: addiu $a3, $s4, -1
    a0 = s4 << 2;                                               // 0x006fb390: sll $a0, $s4, 2
    *(uint32_t*)((sp) + 0xd4) = a3;                             // 0x006fb394: sw $a3, 0xd4($sp)
    s0 = t0 + 0x1c8;                                            // 0x006fb398: addiu $s0, $t0, 0x1c8
    a1 = a3 << 2;                                               // 0x006fb39c: sll $a1, $a3, 2
    a0 = a0 + v0;                                               // 0x006fb3a0: addu $a0, $a0, $v0
    a1 = a1 + v0;                                               // 0x006fb3a4: addu $a1, $a1, $v0
    a0 = s0 + a0;                                               // 0x006fb3a8: addu $a0, $s0, $a0
    a1 = s0 + a1;                                               // 0x006fb3ac: addu $a1, $s0, $a1
    v1 = *(int32_t*)(a0);                                       // 0x006fb3b0: lw $v1, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x006fb3b4: lw $v0, 0($a1)
    a0 = *(int32_t*)((sp) + 0xc8);                              // 0x006fb3b8: lw $a0, 0xc8($sp)
    v0 = v0 + a0;                                               // 0x006fb3bc: addu $v0, $v0, $a0
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x006fb3c0: slt $v1, $v1, $v0
    if (v1 != 0) { s6 = 0x2726; goto label_0x6fb7d0; }          // 0x006fb3c4: bnezl $v1, 0x6fb7d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb3c8: addiu $s6, $zero, 0x2726
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x006fb3cc: lw $a1, 0xcc($sp)
    v0 = (a1 < 0x18) ? 1 : 0;                                   // 0x006fb3d0: slti $v0, $a1, 0x18
    if (v0 == 0) goto label_0x6fb720;                           // 0x006fb3d4: beqz $v0, 0x6fb720
    a2 = *(int32_t*)((sp) + 0xd0);                              // 0x006fb3d8: lw $a2, 0xd0($sp)
    v0 = (a2 < 0x3c) ? 1 : 0;                                   // 0x006fb3dc: slti $v0, $a2, 0x3c
    if (v0 == 0) goto label_0x6fb720;                           // 0x006fb3e0: beqz $v0, 0x6fb720
    v0 = (s3 < 0x3d) ? 1 : 0;                                   // 0x006fb3e4: slti $v0, $s3, 0x3d
    if (v0 == 0) goto label_0x6fb720;                           // 0x006fb3e8: beqz $v0, 0x6fb720
    a3 = *(int32_t*)((sp) + 0xb4);                              // 0x006fb3ec: lw $a3, 0xb4($sp)
    v0 = (a3 < 0xd) ? 1 : 0;                                    // 0x006fb3f0: slti $v0, $a3, 0xd
    if (v0 == 0) goto label_0x6fb720;                           // 0x006fb3f4: beqz $v0, 0x6fb720
    t0 = *(int32_t*)((sp) + 0xb8);                              // 0x006fb3f8: lw $t0, 0xb8($sp)
    v0 = (t0 < 0x3c) ? 1 : 0;                                   // 0x006fb3fc: slti $v0, $t0, 0x3c
    if (v0 == 0) goto label_0x6fb720;                           // 0x006fb400: beqz $v0, 0x6fb720
    v1 = *(int32_t*)((sp) + 0xbc);                              // 0x006fb404: lw $v1, 0xbc($sp)
    v0 = 0x2b;                                                  // 0x006fb408: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x6fb440;                          // 0x006fb40c: beq $v1, $v0, 0x6fb440
    v0 = 0x2d;                                                  // 0x006fb410: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x6fb440;                          // 0x006fb414: beq $v1, $v0, 0x6fb440
    v1 = 0x22 << 16;                                            // 0x006fb418: lui $v1, 0x22
    a0 = s2 + -0x20;                                            // 0x006fb41c: addiu $a0, $s2, -0x20
    v1 = 0x0021ffe9;  // v1 + -0x17                             // 0x006fb420: addiu $v1, $v1, -0x17
    a1 = 0x5a;                                                  // 0x006fb424: addiu $a1, $zero, 0x5a
    v1 = s2 + v1;                                               // 0x006fb428: addu $v1, $s2, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x006fb42c: lbu $v0, 0($v1)
    v0 = v0 & 2;                                                // 0x006fb430: andi $v0, $v0, 2
    if (v0 == 0) a0 = s2;                                       // 0x006fb434: movz $a0, $s2, $v0
    if (a0 != a1) { s6 = 0x2726; goto label_0x6fb7d0; }         // 0x006fb438: bnel $a0, $a1, 0x6fb7d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb43c: addiu $s6, $zero, 0x2726
label_0x6fb440:
    v1 = 0x3b;                                                  // 0x006fb440: addiu $v1, $zero, 0x3b
    v0 = s3 ^ 0x3c;                                             // 0x006fb444: xori $v0, $s3, 0x3c
    if (v0 == 0) s3 = v1;                                       // 0x006fb448: movz $s3, $v1, $v0
    func_006c4760();  // 6c4760                                 // 0x006fb44c: jal 0x6c4760
    a0 = s1;                                                    // 0x006fb450: move $a0, $s1
    s2 = v0;                                                    // 0x006fb454: move $s2, $v0
    if (s2 != 0) goto label_0x6fb468;                           // 0x006fb458: bnez $s2, 0x6fb468
    a0 = s1;                                                    // 0x006fb45c: move $a0, $s1
label_0x6fb460:
    goto label_0x6fb7d0;                                        // 0x006fb460: b 0x6fb7d0
    s6 = 0x2715;                                                // 0x006fb464: addiu $s6, $zero, 0x2715
label_0x6fb468:
    func_006c6128();  // 6c6128                                 // 0x006fb468: jal 0x6c6128
    a1 = 0x7b2;                                                 // 0x006fb46c: addiu $a1, $zero, 0x7b2
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006fb470: lw $v1, 0xc($s1)
    if (v1 != 0) goto label_0x6fb48c;                           // 0x006fb474: bnez $v1, 0x6fb48c
    a0 = s1;                                                    // 0x006fb478: move $a0, $s1
    a0 = s2;                                                    // 0x006fb47c: move $a0, $s2
    func_006c6128();  // 6c6128                                 // 0x006fb480: jal 0x6c6128
    a1 = 1;                                                     // 0x006fb484: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006fb488: move $a0, $s1
label_0x6fb48c:
    func_006c62a0();  // 6c62a0                                 // 0x006fb48c: jal 0x6c62a0
    a1 = 0x16d;                                                 // 0x006fb490: addiu $a1, $zero, 0x16d
    a0 = s2;                                                    // 0x006fb494: move $a0, $s2
    func_006c5ef8();  // 6c5ef8                                 // 0x006fb498: jal 0x6c5ef8
    a1 = 4;                                                     // 0x006fb49c: addiu $a1, $zero, 4
    a0 = s1;                                                    // 0x006fb4a0: move $a0, $s1
    a1 = s1;                                                    // 0x006fb4a4: move $a1, $s1
    func_006c3318();  // 6c3318                                 // 0x006fb4a8: jal 0x6c3318
    a2 = s2;                                                    // 0x006fb4ac: move $a2, $s2
    a0 = s2;                                                    // 0x006fb4b0: move $a0, $s2
    func_006c5ef8();  // 6c5ef8                                 // 0x006fb4b4: jal 0x6c5ef8
    a1 = 0x19;                                                  // 0x006fb4b8: addiu $a1, $zero, 0x19
    a0 = s1;                                                    // 0x006fb4bc: move $a0, $s1
    a1 = s1;                                                    // 0x006fb4c0: move $a1, $s1
    func_006c3718();  // 6c3718                                 // 0x006fb4c4: jal 0x6c3718
    a2 = s2;                                                    // 0x006fb4c8: move $a2, $s2
    a0 = s2;                                                    // 0x006fb4cc: move $a0, $s2
    func_006c5ef8();  // 6c5ef8                                 // 0x006fb4d0: jal 0x6c5ef8
    a1 = 4;                                                     // 0x006fb4d4: addiu $a1, $zero, 4
    a0 = s1;                                                    // 0x006fb4d8: move $a0, $s1
    a1 = s1;                                                    // 0x006fb4dc: move $a1, $s1
    func_006c3318();  // 6c3318                                 // 0x006fb4e0: jal 0x6c3318
    a2 = s2;                                                    // 0x006fb4e4: move $a2, $s2
    a0 = s1;                                                    // 0x006fb4e8: move $a0, $s1
    func_006c6128();  // 6c6128                                 // 0x006fb4ec: jal 0x6c6128
    a1 = 0x1dd;                                                 // 0x006fb4f0: addiu $a1, $zero, 0x1dd
    a0 = *(int32_t*)((sp) + 0xc4);                              // 0x006fb4f4: lw $a0, 0xc4($sp)
    if (a0 == 0) goto label_0x6fb51c;                           // 0x006fb4f8: beqz $a0, 0x6fb51c
    v1 = 0x34;                                                  // 0x006fb4fc: addiu $v1, $zero, 0x34
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006fb500: lw $v0, 0xc($s1)
    if (v0 == 0) { a1 = *(int32_t*)((sp) + 0xd4); goto label_0x6fb520; }  // 0x006fb504: beqzl $v0, 0x6fb520
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb508: lw $a1, 0xd4($sp)
    a0 = s1;                                                    // 0x006fb50c: move $a0, $s1
    func_006c5fd8();  // 6c5fd8                                 // 0x006fb510: jal 0x6c5fd8
    a1 = 1;                                                     // 0x006fb514: addiu $a1, $zero, 1
    v1 = 0x34;                                                  // 0x006fb518: addiu $v1, $zero, 0x34
label_0x6fb51c:
    a1 = *(int32_t*)((sp) + 0xd4);                              // 0x006fb51c: lw $a1, 0xd4($sp)
label_0x6fb520:
    v1 = lo = (uint64_t)fp * v1; hi = high32;                   // 0x006fb520: mult $v1, $fp, $v1
    a0 = s1;                                                    // 0x006fb524: move $a0, $s1
    v0 = a1 << 2;                                               // 0x006fb528: sll $v0, $a1, 2
    v0 = v0 + v1;                                               // 0x006fb52c: addu $v0, $v0, $v1
    v0 = s0 + v0;                                               // 0x006fb530: addu $v0, $s0, $v0
    func_006c5fd8();  // 6c5fd8                                 // 0x006fb534: jal 0x6c5fd8
    a1 = *(int32_t*)(v0);                                       // 0x006fb538: lw $a1, 0($v0)
    a2 = *(int32_t*)((sp) + 0xc8);                              // 0x006fb53c: lw $a2, 0xc8($sp)
    a0 = s1;                                                    // 0x006fb540: move $a0, $s1
    func_006c5fd8();  // 6c5fd8                                 // 0x006fb544: jal 0x6c5fd8
    a1 = a2 + -1;                                               // 0x006fb548: addiu $a1, $a2, -1
    a0 = s1;                                                    // 0x006fb54c: move $a0, $s1
    func_006c62a0();  // 6c62a0                                 // 0x006fb550: jal 0x6c62a0
    a1 = 0x18;                                                  // 0x006fb554: addiu $a1, $zero, 0x18
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x006fb558: lw $a1, 0xcc($sp)
    func_006c5fd8();  // 6c5fd8                                 // 0x006fb55c: jal 0x6c5fd8
    a0 = s1;                                                    // 0x006fb560: move $a0, $s1
    a0 = s1;                                                    // 0x006fb564: move $a0, $s1
    func_006c62a0();  // 6c62a0                                 // 0x006fb568: jal 0x6c62a0
    a1 = 0x3c;                                                  // 0x006fb56c: addiu $a1, $zero, 0x3c
    a1 = *(int32_t*)((sp) + 0xd0);                              // 0x006fb570: lw $a1, 0xd0($sp)
    func_006c5fd8();  // 6c5fd8                                 // 0x006fb574: jal 0x6c5fd8
    a0 = s1;                                                    // 0x006fb578: move $a0, $s1
    a0 = s1;                                                    // 0x006fb57c: move $a0, $s1
    func_006c62a0();  // 6c62a0                                 // 0x006fb580: jal 0x6c62a0
    a1 = 0x3c;                                                  // 0x006fb584: addiu $a1, $zero, 0x3c
    a1 = s3;                                                    // 0x006fb588: move $a1, $s3
    func_006c5fd8();  // 6c5fd8                                 // 0x006fb58c: jal 0x6c5fd8
    a0 = s1;                                                    // 0x006fb590: move $a0, $s1
    s0 = sp + 0x80;                                             // 0x006fb594: addiu $s0, $sp, 0x80
    func_006c4550();  // 6c4550                                 // 0x006fb598: jal 0x6c4550
    a0 = s0;                                                    // 0x006fb59c: move $a0, $s0
    a0 = s0;                                                    // 0x006fb5a0: move $a0, $s0
    func_006c47a0();  // 6c47a0                                 // 0x006fb5a4: jal 0x6c47a0
    a1 = s1;                                                    // 0x006fb5a8: move $a1, $s1
    a0 = s0;                                                    // 0x006fb5ac: move $a0, $s0
    func_006c4de8();  // 6c4de8                                 // 0x006fb5b0: jal 0x6c4de8
    a1 = 0x40;                                                  // 0x006fb5b4: addiu $a1, $zero, 0x40
    *(uint8_t*)((sp) + 0xa3) = 0;                               // 0x006fb5b8: sb $zero, 0xa3($sp)
    a0 = s0;                                                    // 0x006fb5bc: move $a0, $s0
    *(uint8_t*)((sp) + 0xa2) = 0;                               // 0x006fb5c0: sb $zero, 0xa2($sp)
    *(uint8_t*)((sp) + 0xa1) = 0;                               // 0x006fb5c4: sb $zero, 0xa1($sp)
    *(uint8_t*)((sp) + 0xa0) = 0;                               // 0x006fb5c8: sb $zero, 0xa0($sp)
    *(uint8_t*)((sp) + 0xa7) = 0;                               // 0x006fb5cc: sb $zero, 0xa7($sp)
    *(uint8_t*)((sp) + 0xa6) = 0;                               // 0x006fb5d0: sb $zero, 0xa6($sp)
    *(uint8_t*)((sp) + 0xa5) = 0;                               // 0x006fb5d4: sb $zero, 0xa5($sp)
    func_006c4338();  // 6c4338                                 // 0x006fb5d8: jal 0x6c4338
    *(uint8_t*)((sp) + 0xa4) = 0;                               // 0x006fb5dc: sb $zero, 0xa4($sp)
    a0 = v0 + 7;                                                // 0x006fb5e0: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006fb5e4: addiu $v1, $zero, -1
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006fb5e8: slt $v1, $v1, $a0
    v0 = v0 + 0xe;                                              // 0x006fb5ec: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006fb5f0: movn $v0, $a0, $v1
    a1 = sp + 0xa8;                                             // 0x006fb5f4: addiu $a1, $sp, 0xa8
    v0 = v0 >> 3;                                               // 0x006fb5f8: sra $v0, $v0, 3
    a0 = s0;                                                    // 0x006fb5fc: move $a0, $s0
    func_006c4aa0();  // 6c4aa0                                 // 0x006fb600: jal 0x6c4aa0
    a1 = a1 - v0;                                               // 0x006fb604: subu $a1, $a1, $v0
    func_006c4408();  // 6c4408                                 // 0x006fb608: jal 0x6c4408
    a0 = s0;                                                    // 0x006fb60c: move $a0, $s0
    t1 = *(uint8_t*)((sp) + 0xa4);                              // 0x006fb610: lbu $t1, 0xa4($sp)
    a2 = *(uint8_t*)((sp) + 0xa5);                              // 0x006fb614: lbu $a2, 0xa5($sp)
    t0 = *(uint8_t*)((sp) + 0xa6);                              // 0x006fb618: lbu $t0, 0xa6($sp)
    t1 = t1 << 0x18;  // 64-bit                                 // 0x006fb61c: dsll $t1, $t1, 0x18
    a3 = *(uint8_t*)((sp) + 0xa0);                              // 0x006fb620: lbu $a3, 0xa0($sp)
    a2 = a2 << 0x10;  // 64-bit                                 // 0x006fb624: dsll $a2, $a2, 0x10
    a0 = *(uint8_t*)((sp) + 0xa1);                              // 0x006fb628: lbu $a0, 0xa1($sp)
    t0 = t0 << 8;  // 64-bit                                    // 0x006fb62c: dsll $t0, $t0, 8
    a1 = *(uint8_t*)((sp) + 0xa2);                              // 0x006fb630: lbu $a1, 0xa2($sp)
    a3 = a3 << 0x18;  // 64-bit                                 // 0x006fb634: dsll $a3, $a3, 0x18
    v1 = *(uint8_t*)((sp) + 0xa7);                              // 0x006fb638: lbu $v1, 0xa7($sp)
    a0 = a0 << 0x10;  // 64-bit                                 // 0x006fb63c: dsll $a0, $a0, 0x10
    v0 = *(uint8_t*)((sp) + 0xa3);                              // 0x006fb640: lbu $v0, 0xa3($sp)
    a1 = a1 << 8;  // 64-bit                                    // 0x006fb644: dsll $a1, $a1, 8
    a0 = a0 | a1;                                               // 0x006fb648: or $a0, $a0, $a1
    v1 = v1 | t1;                                               // 0x006fb64c: or $v1, $v1, $t1
    a2 = a2 | t0;                                               // 0x006fb650: or $a2, $a2, $t0
    v0 = v0 | a3;                                               // 0x006fb654: or $v0, $v0, $a3
    v0 = v0 | a0;                                               // 0x006fb658: or $v0, $v0, $a0
    v1 = v1 | a2;                                               // 0x006fb65c: or $v1, $v1, $a2
    a0 = (int64_t)v0 << 0x20;                                   // 0x006fb660: dsll32 $a0, $v0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006fb664: dsra32 $a0, $a0, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x006fb668: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006fb66c: dsra32 $v1, $v1, 0
    *(uint32_t*)((s5) + 4) = v1;                                // 0x006fb670: sw $v1, 4($s5)
    *(uint32_t*)(s5) = a0;                                      // 0x006fb674: sw $a0, 0($s5)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006fb678: lw $v0, 0xc($s1)
    if (v0 == 0) goto label_0x6fb6a0;                           // 0x006fb67c: beqz $v0, 0x6fb6a0
    v0 = ~v1;                                                   // 0x006fb680: not $v0, $v1
    v1 = ~a0;                                                   // 0x006fb684: not $v1, $a0
    v0 = v0 + 1;                                                // 0x006fb688: addiu $v0, $v0, 1
    *(uint32_t*)(s5) = v1;                                      // 0x006fb68c: sw $v1, 0($s5)
    if (v0 != 0) goto label_0x6fb6a0;                           // 0x006fb690: bnez $v0, 0x6fb6a0
    *(uint32_t*)((s5) + 4) = v0;                                // 0x006fb694: sw $v0, 4($s5)
    v0 = v1 + 1;                                                // 0x006fb698: addiu $v0, $v1, 1
    *(uint32_t*)(s5) = v0;                                      // 0x006fb69c: sw $v0, 0($s5)
label_0x6fb6a0:
    a3 = *(int32_t*)((sp) + 0xb0);                              // 0x006fb6a0: lw $a3, 0xb0($sp)
    v0 = 0x5f5 << 16;                                           // 0x006fb6a4: lui $v0, 0x5f5
    v0 = 0x05f5e100;  // v0 | 0xe100                            // 0x006fb6a8: ori $v0, $v0, 0xe100
    a0 = s1;                                                    // 0x006fb6ac: move $a0, $s1
    v0 = lo = (uint64_t)a3 * v0; hi = high32;                   // 0x006fb6b0: mult $v0, $a3, $v0
    func_006c4408();  // 6c4408                                 // 0x006fb6b4: jal 0x6c4408
    *(uint32_t*)((s5) + 8) = v0;                                // 0x006fb6b8: sw $v0, 8($s5)
    func_006c4408();  // 6c4408                                 // 0x006fb6bc: jal 0x6c4408
    a0 = s2;                                                    // 0x006fb6c0: move $a0, $s2
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x006fb6c4: lw $v0, 0xbc($sp)
    v1 = 0x3c;                                                  // 0x006fb6c8: addiu $v1, $zero, 0x3c
    a3 = 0x3e8;                                                 // 0x006fb6cc: addiu $a3, $zero, 0x3e8
    a0 = s7;                                                    // 0x006fb6d0: move $a0, $s7
    t0 = v0 ^ 0x2b;                                             // 0x006fb6d4: xori $t0, $v0, 0x2b
    a1 = a0;                                                    // 0x006fb6d8: move $a1, $a0
    v0 = *(int32_t*)((sp) + 0xb8);                              // 0x006fb6dc: lw $v0, 0xb8($sp)
    lo = v0;                                                    // 0x006fb6e0: mtlo $v0
    v0 = *(int32_t*)((sp) + 0xb4);                              // 0x006fb6e4: lw $v0, 0xb4($sp)
    a2 = hi:lo += v0 * v1;                                      // 0x006fb6e8: madd $a2, $v0, $v1
    a2 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006fb6ec: mult $a2, $a2, $v1
    v0 = -a2;                                                   // 0x006fb6f0: negu $v0, $a2
    if (t0 == 0) a2 = v0;                                       // 0x006fb6f4: movz $a2, $v0, $t0
    a2 = lo = (uint64_t)a2 * a3; hi = high32;                   // 0x006fb6f8: mult $a2, $a2, $a3
    func_006fba70();  // 6fba70                                 // 0x006fb6fc: jal 0x6fba70
    a2 = a2;                                                    // 0x006fb700: move $a2, $a2
    goto label_0x6fb7d4;                                        // 0x006fb704: b 0x6fb7d4
    v0 = s6;                                                    // 0x006fb708: move $v0, $s6
label_0x6fb70c:
    if (s0 != v0) { s6 = 0x2724; goto label_0x6fb7d0; }         // 0x006fb70c: bnel $s0, $v0, 0x6fb7d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb710: addiu $s6, $zero, 0x2724
    v0 = ((unsigned)s3 < (unsigned)9) ? 1 : 0;                  // 0x006fb714: sltiu $v0, $s3, 9
    if (v0 != 0) { *(uint32_t*)((s5) + 8) = 0; goto label_0x6fb728; }  // 0x006fb718: bnezl $v0, 0x6fb728
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb71c: sw $zero, 8($s5)
label_0x6fb720:
    goto label_0x6fb7d0;                                        // 0x006fb720: b 0x6fb7d0
    s6 = 0x2726;                                                // 0x006fb724: addiu $s6, $zero, 0x2726
label_0x6fb728:
    v1 = s2 + s3;                                               // 0x006fb728: addu $v1, $s2, $s3
    *(uint32_t*)((s5) + 4) = 0;                                 // 0x006fb72c: sw $zero, 4($s5)
    a0 = v1 + -2;                                               // 0x006fb730: addiu $a0, $v1, -2
    *(uint32_t*)((s7) + 8) = 0;                                 // 0x006fb734: sw $zero, 8($s7)
    a2 = s7 + 0xd;                                              // 0x006fb738: addiu $a2, $s7, 0xd
    t1 = 0;                                                     // 0x006fb73c: move $t1, $zero
    t0 = ((unsigned)a0 < (unsigned)s2) ? 1 : 0;                 // 0x006fb740: sltu $t0, $a0, $s2
    v0 = *(uint8_t*)((v1) + -1);                                // 0x006fb744: lbu $v0, -1($v1)
    if (t0 != 0) goto label_0x6fb7d0;                           // 0x006fb748: bnez $t0, 0x6fb7d0
    *(uint8_t*)((s7) + 0xc) = v0;                               // 0x006fb74c: sb $v0, 0xc($s7)
label_0x6fb750:
    t1 = t1 + 1;                                                // 0x006fb750: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x006fb754: sltiu $v0, $t1, 4
    if (v0 == 0) goto label_0x6fb778;                           // 0x006fb758: beqz $v0, 0x6fb778
    /* nop */                                                   // 0x006fb75c: nop 
    v0 = *(uint8_t*)(a0);                                       // 0x006fb760: lbu $v0, 0($a0)
    a0 = a0 + -1;                                               // 0x006fb764: addiu $a0, $a0, -1
    *(uint8_t*)(a2) = v0;                                       // 0x006fb768: sb $v0, 0($a2)
    t0 = ((unsigned)a0 < (unsigned)s2) ? 1 : 0;                 // 0x006fb76c: sltu $t0, $a0, $s2
    if (t0 == 0) goto label_0x6fb750;                           // 0x006fb770: beqz $t0, 0x6fb750
    a2 = a2 + 1;                                                // 0x006fb774: addiu $a2, $a2, 1
label_0x6fb778:
    if (t0 != 0) goto label_0x6fb7d4;                           // 0x006fb778: bnez $t0, 0x6fb7d4
    v0 = s6;                                                    // 0x006fb77c: move $v0, $s6
    v1 = *(uint8_t*)(a0);                                       // 0x006fb780: lbu $v1, 0($a0)
    a2 = s5;                                                    // 0x006fb784: move $a2, $s5
    a0 = a0 + -1;                                               // 0x006fb788: addiu $a0, $a0, -1
    t1 = 0;                                                     // 0x006fb78c: move $t1, $zero
    *(uint8_t*)(a2) = v1;                                       // 0x006fb790: sb $v1, 0($a2)
    v0 = ((unsigned)a0 < (unsigned)s2) ? 1 : 0;                 // 0x006fb794: sltu $v0, $a0, $s2
    if (v0 != 0) goto label_0x6fb7d0;                           // 0x006fb798: bnez $v0, 0x6fb7d0
    a2 = a2 + 1;                                                // 0x006fb79c: addiu $a2, $a2, 1
label_0x6fb7a0:
    t1 = t1 + 1;                                                // 0x006fb7a0: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x006fb7a4: sltiu $v0, $t1, 4
    if (v0 == 0) goto label_0x6fb7d4;                           // 0x006fb7a8: beqz $v0, 0x6fb7d4
    v0 = s6;                                                    // 0x006fb7ac: move $v0, $s6
    v0 = *(uint8_t*)(a0);                                       // 0x006fb7b0: lbu $v0, 0($a0)
    a0 = a0 + -1;                                               // 0x006fb7b4: addiu $a0, $a0, -1
    *(uint8_t*)(a2) = v0;                                       // 0x006fb7b8: sb $v0, 0($a2)
    v1 = ((unsigned)a0 < (unsigned)s2) ? 1 : 0;                 // 0x006fb7bc: sltu $v1, $a0, $s2
    if (v1 == 0) goto label_0x6fb7a0;                           // 0x006fb7c0: beqz $v1, 0x6fb7a0
    a2 = a2 + 1;                                                // 0x006fb7c4: addiu $a2, $a2, 1
    goto label_0x6fb7d4;                                        // 0x006fb7c8: b 0x6fb7d4
    v0 = s6;                                                    // 0x006fb7cc: move $v0, $s6
label_0x6fb7d0:
    v0 = s6;                                                    // 0x006fb7d0: move $v0, $s6
label_0x6fb7d4:
    ra = *(int64_t*)((sp) + 0x170);                             // 0x006fb7d4: ld $ra, 0x170($sp)
    fp = *(int64_t*)((sp) + 0x160);                             // 0x006fb7d8: ld $fp, 0x160($sp)
    s7 = *(int64_t*)((sp) + 0x150);                             // 0x006fb7dc: ld $s7, 0x150($sp)
    s6 = *(int64_t*)((sp) + 0x140);                             // 0x006fb7e0: ld $s6, 0x140($sp)
    s5 = *(int64_t*)((sp) + 0x130);                             // 0x006fb7e4: ld $s5, 0x130($sp)
    s4 = *(int64_t*)((sp) + 0x120);                             // 0x006fb7e8: ld $s4, 0x120($sp)
    s3 = *(int64_t*)((sp) + 0x110);                             // 0x006fb7ec: ld $s3, 0x110($sp)
    s2 = *(int64_t*)((sp) + 0x100);                             // 0x006fb7f0: ld $s2, 0x100($sp)
    s1 = *(int64_t*)((sp) + 0xf0);                              // 0x006fb7f4: ld $s1, 0xf0($sp)
    s0 = *(int64_t*)((sp) + 0xe0);                              // 0x006fb7f8: ld $s0, 0xe0($sp)
    return;                                                     // 0x006fb7fc: jr $ra
    sp = sp + 0x180;                                            // 0x006fb800: addiu $sp, $sp, 0x180
}
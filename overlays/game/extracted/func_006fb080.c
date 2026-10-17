void func_006fb080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fb080: addiu $sp, $sp, -0x30
    v0 = 0x48 << 16;                                            // 0x006fb084: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fb088: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x006fb08c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fb090: sq $s1, 0x10($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fb094: addiu $v0, $v0, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x006fb098: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006fb09c: move $s1, $a0
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fb0a0: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x006fb0a4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fb0a8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fb0ac: sll $v1, $v1, 8
    func_0058eb60();  // 58eb60                                 // 0x006fb0b0: jal 0x58eb60
    s0 = v0 + v1;                                               // 0x006fb0b4: addu $s0, $v0, $v1
    if (v0 == 0) goto label_0x6fb0d4;                           // 0x006fb0b8: beqz $v0, 0x6fb0d4
    v1 = 3;                                                     // 0x006fb0bc: addiu $v1, $zero, 3
    a0 = 5;                                                     // 0x006fb0c0: addiu $a0, $zero, 5
    v1 = 1;                                                     // 0x006fb0c4: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 4) = a0;                                 // 0x006fb0c8: sb $a0, 4($s1)
    goto label_0x6fb0dc;                                        // 0x006fb0cc: b 0x6fb0dc
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fb0d0: sh $v1, 0xc($s1)
label_0x6fb0d4:
    at = 0x49 << 16;                                            // 0x006fb0d4: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006fb0d8: sb $v1, 0x1359($at)
label_0x6fb0dc:
    a1 = *(int8_t*)((s1) + 4);                                  // 0x006fb0dc: lb $a1, 4($s1)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x006fb0e0: sltiu $at, $a1, 6
    if (at == 0) goto label_0x6fb3f4;                           // 0x006fb0e4: beqz $at, 0x6fb3f4
    a0 = 0x75 << 16;                                            // 0x006fb0e8: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006fb0ec: sll $v1, $a1, 2
    a0 = 0x007556b0;  // a0 + 0x56b0                            // 0x006fb0f0: addiu $a0, $a0, 0x56b0
    v1 = v1 + a0;                                               // 0x006fb0f4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006fb0f8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006fb0fc: jr $v1
    /* nop */                                                   // 0x006fb100: nop 
label_0x6fb104:
    a0 = s0;                                                    // 0x006fb104: move $a0, $s0
    func_006fd230();  // 6fd230                                 // 0x006fb108: jal 0x6fd230
    a1 = 0x2d1e;                                                // 0x006fb10c: addiu $a1, $zero, 0x2d1e
    a2 = 1;                                                     // 0x006fb110: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x6fb18c;                          // 0x006fb114: bne $v0, $a2, 0x6fb18c
    a1 = 5;                                                     // 0x006fb118: addiu $a1, $zero, 5
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006fb11c: lb $a0, 4($s1)
    v0 = 0x48 << 16;                                            // 0x006fb120: lui $v0, 0x48
    v1 = 0x3c;                                                  // 0x006fb124: addiu $v1, $zero, 0x3c
    at = 0x49 << 16;                                            // 0x006fb128: lui $at, 0x49
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fb12c: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006fb130: addiu $a1, $zero, 5
    a0 = a0 + 1;                                                // 0x006fb134: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 4) = a0;                                 // 0x006fb138: sb $a0, 4($s1)
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fb13c: sh $v1, 0xc($s1)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fb140: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x006fb144: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fb148: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fb14c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fb150: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fb154: addu $a0, $v0, $v1
    v1 = 2;                                                     // 0x006fb158: addiu $v1, $zero, 2
    v0 = 0xff;                                                  // 0x006fb15c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xad4) = v1;                             // 0x006fb160: sb $v1, 0xad4($s0)
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006fb164: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6fb178;                          // 0x006fb168: beq $v1, $v0, 0x6fb178
    a0 = v1 & 0xff;                                             // 0x006fb16c: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006fb170: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006fb174: ori $a1, $zero, 0xffff
label_0x6fb178:
    a0 = *(uint16_t*)((s1) + 0x6c);                             // 0x006fb178: lhu $a0, 0x6c($s1)
    func_005430e0();  // 5430e0                                 // 0x006fb17c: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fb180: addiu $a1, $zero, 0x3c
    goto label_0x6fb3f8;                                        // 0x006fb184: b 0x6fb3f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fb188: ld $ra, 0x20($sp)
label_0x6fb18c:
    v0 = 0x49 << 16;                                            // 0x006fb18c: lui $v0, 0x49
    *(uint8_t*)((s1) + 4) = a1;                                 // 0x006fb190: sb $a1, 4($s1)
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006fb194: addiu $v0, $v0, -0x190
    *(uint16_t*)((s1) + 0xc) = a2;                              // 0x006fb198: sh $a2, 0xc($s1)
    v1 = *(int32_t*)((s1) + 0x70);                              // 0x006fb19c: lw $v1, 0x70($s1)
    a0 = v1 & 0x1f;                                             // 0x006fb1a0: andi $a0, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x006fb1a4: srl $v1, $v1, 5
    a0 = a2 << a0;                                              // 0x006fb1a8: sllv $a0, $a2, $a0
    v1 = v1 << 2;                                               // 0x006fb1ac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fb1b0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006fb1b4: lw $v0, 0($v0)
    v0 = a0 & v0;                                               // 0x006fb1b8: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6fb1f4;                           // 0x006fb1bc: beqz $v0, 0x6fb1f4
    /* nop */                                                   // 0x006fb1c0: nop 
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006fb1c4: lbu $v0, 0xbb0($s0)
    if (v0 != a1) goto label_0x6fb1e4;                          // 0x006fb1c8: bne $v0, $a1, 0x6fb1e4
    a0 = 0x18;                                                  // 0x006fb1cc: addiu $a0, $zero, 0x18
    a0 = 0x1a;                                                  // 0x006fb1d0: addiu $a0, $zero, 0x1a
    func_005430e0();  // 5430e0                                 // 0x006fb1d4: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fb1d8: addiu $a1, $zero, 0x3c
    goto label_0x6fb3f4;                                        // 0x006fb1dc: b 0x6fb3f4
    /* nop */                                                   // 0x006fb1e0: nop 
label_0x6fb1e4:
    func_005430e0();  // 5430e0                                 // 0x006fb1e4: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fb1e8: addiu $a1, $zero, 0x3c
    goto label_0x6fb3f4;                                        // 0x006fb1ec: b 0x6fb3f4
    /* nop */                                                   // 0x006fb1f0: nop 
label_0x6fb1f4:
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006fb1f4: lbu $v0, 0xbb0($s0)
    if (v0 != a1) goto label_0x6fb214;                          // 0x006fb1f8: bne $v0, $a1, 0x6fb214
    a0 = 0xf;                                                   // 0x006fb1fc: addiu $a0, $zero, 0xf
    a0 = 0x14;                                                  // 0x006fb200: addiu $a0, $zero, 0x14
    func_005430e0();  // 5430e0                                 // 0x006fb204: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fb208: addiu $a1, $zero, 0x3c
    goto label_0x6fb3f4;                                        // 0x006fb20c: b 0x6fb3f4
    /* nop */                                                   // 0x006fb210: nop 
label_0x6fb214:
    func_005430e0();  // 5430e0                                 // 0x006fb214: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fb218: addiu $a1, $zero, 0x3c
    goto label_0x6fb3f4;                                        // 0x006fb21c: b 0x6fb3f4
    /* nop */                                                   // 0x006fb220: nop 
label_0x6fb224:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006fb224: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006fb228: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fb22c: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fb230: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fb234: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fb3f4;                            // 0x006fb238: bgtz $v1, 0x6fb3f4
    /* nop */                                                   // 0x006fb23c: nop 
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006fb240: lb $v0, 4($s1)
    a1 = 1;                                                     // 0x006fb244: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006fb248: move $a0, $s1
    v0 = v0 + 1;                                                // 0x006fb24c: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006fb250: sb $v0, 4($s1)
    func_005792d0();  // 5792d0                                 // 0x006fb254: jal 0x5792d0
    *(uint16_t*)((s1) + 0xc) = a1;                              // 0x006fb258: sh $a1, 0xc($s1)
    v0 = *(int32_t*)((s1) + 0x6c);                              // 0x006fb25c: lw $v0, 0x6c($s1)
    a1 = 1;                                                     // 0x006fb260: addiu $a1, $zero, 1
    func_00579010();  // 579010                                 // 0x006fb264: jal 0x579010
    a0 = v0 + 1;                                                // 0x006fb268: addiu $a0, $v0, 1
    goto label_0x6fb3f4;                                        // 0x006fb26c: b 0x6fb3f4
    /* nop */                                                   // 0x006fb270: nop 
label_0x6fb274:
    a0 = s1;                                                    // 0x006fb274: move $a0, $s1
    a1 = 3;                                                     // 0x006fb278: addiu $a1, $zero, 3
    func_00579330();  // 579330                                 // 0x006fb27c: jal 0x579330
    a2 = 5;                                                     // 0x006fb280: addiu $a2, $zero, 5
    v0 = *(int32_t*)((s1) + 0x6c);                              // 0x006fb284: lw $v0, 0x6c($s1)
    a1 = 1;                                                     // 0x006fb288: addiu $a1, $zero, 1
    func_00579010();  // 579010                                 // 0x006fb28c: jal 0x579010
    a0 = v0 + 1;                                                // 0x006fb290: addiu $a0, $v0, 1
    goto label_0x6fb3f4;                                        // 0x006fb294: b 0x6fb3f4
    /* nop */                                                   // 0x006fb298: nop 
label_0x6fb29c:
    v0 = a1 + 1;                                                // 0x006fb29c: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006fb2a0: sb $v0, 4($s1)
    a1 = 0x3c;                                                  // 0x006fb2a4: addiu $a1, $zero, 0x3c
    *(uint16_t*)((s1) + 0xc) = a1;                              // 0x006fb2a8: sh $a1, 0xc($s1)
    v0 = 5;                                                     // 0x006fb2ac: addiu $v0, $zero, 5
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006fb2b0: lbu $v1, 0xbb0($s0)
    if (v1 != v0) goto label_0x6fb2d4;                          // 0x006fb2b4: bne $v1, $v0, 0x6fb2d4
    /* nop */                                                   // 0x006fb2b8: nop 
    v0 = *(int32_t*)((s1) + 0x6c);                              // 0x006fb2bc: lw $v0, 0x6c($s1)
    v0 = v0 + 4;                                                // 0x006fb2c0: addiu $v0, $v0, 4
    func_005430e0();  // 5430e0                                 // 0x006fb2c4: jal 0x5430e0
    a0 = v0 & 0xffff;                                           // 0x006fb2c8: andi $a0, $v0, 0xffff
    goto label_0x6fb2e8;                                        // 0x006fb2cc: b 0x6fb2e8
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006fb2d0: lw $a0, 0x64($s1)
label_0x6fb2d4:
    v0 = *(int32_t*)((s1) + 0x6c);                              // 0x006fb2d4: lw $v0, 0x6c($s1)
    v0 = v0 + 2;                                                // 0x006fb2d8: addiu $v0, $v0, 2
    func_005430e0();  // 5430e0                                 // 0x006fb2dc: jal 0x5430e0
    a0 = v0 & 0xffff;                                           // 0x006fb2e0: andi $a0, $v0, 0xffff
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006fb2e4: lw $a0, 0x64($s1)
label_0x6fb2e8:
    func_005433f0();  // 5433f0                                 // 0x006fb2e8: jal 0x5433f0
    a1 = 1;                                                     // 0x006fb2ec: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006fb2f0: lw $a0, 0x70($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006fb2f4: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006fb2f8: jal 0x543620
    a1 = 1;                                                     // 0x006fb2fc: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x006fb300: move $a0, $s0
    func_00588f20();  // 588f20                                 // 0x006fb304: jal 0x588f20
    a1 = 0x2d1e;                                                // 0x006fb308: addiu $a1, $zero, 0x2d1e
label_0x6fb30c:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006fb30c: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006fb310: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fb314: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fb318: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fb31c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fb3f4;                            // 0x006fb320: bgtz $v1, 0x6fb3f4
    /* nop */                                                   // 0x006fb324: nop 
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006fb328: lb $v0, 4($s1)
    a1 = 0x3c;                                                  // 0x006fb32c: addiu $a1, $zero, 0x3c
    a0 = 0x26;                                                  // 0x006fb330: addiu $a0, $zero, 0x26
    v0 = v0 + 1;                                                // 0x006fb334: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006fb338: sb $v0, 4($s1)
    func_005430e0();  // 5430e0                                 // 0x006fb33c: jal 0x5430e0
    *(uint16_t*)((s1) + 0xc) = a1;                              // 0x006fb340: sh $a1, 0xc($s1)
    goto label_0x6fb3f4;                                        // 0x006fb344: b 0x6fb3f4
    /* nop */                                                   // 0x006fb348: nop 
label_0x6fb34c:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006fb34c: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006fb350: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fb354: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fb358: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fb35c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fb3f4;                            // 0x006fb360: bgtz $v1, 0x6fb3f4
    /* nop */                                                   // 0x006fb364: nop 
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006fb368: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006fb36c: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006fb370: jal 0x543620
    a1 = 0;                                                     // 0x006fb374: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x006fb378: lw $a0, 0x68($s1)
    v0 = 0xff;                                                  // 0x006fb37c: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x6fb3c4;                          // 0x006fb380: beq $a0, $v0, 0x6fb3c4
    /* nop */                                                   // 0x006fb384: nop 
    at = 0x3b << 16;                                            // 0x006fb388: lui $at, 0x3b
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006fb38c: lbu $v1, 0x31d5($at)
    if (v1 != a0) goto label_0x6fb3c4;                          // 0x006fb390: bne $v1, $a0, 0x6fb3c4
    /* nop */                                                   // 0x006fb394: nop 
    v0 = v1 << 4;                                               // 0x006fb398: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006fb39c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006fb3a0: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006fb3a4: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006fb3a8: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006fb3ac: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006fb3b0: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006fb3b4: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006fb3b8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006fb3bc: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006fb3c0: sb $zero, 0($v0)
label_0x6fb3c4:
    at = 0x49 << 16;                                            // 0x006fb3c4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fb3c8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fb3cc: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fb3d0: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fb3d4: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fb3d8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fb3dc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fb3e0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fb3e4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fb3e8: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fb3ec: jal 0x58e1a0
    a0 = s1;                                                    // 0x006fb3f0: move $a0, $s1
label_0x6fb3f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fb3f4: ld $ra, 0x20($sp)
label_0x6fb3f8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fb3f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fb3fc: lq $s0, 0($sp)
    return;                                                     // 0x006fb400: jr $ra
    sp = sp + 0x30;                                             // 0x006fb404: addiu $sp, $sp, 0x30
}
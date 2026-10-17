void func_0055a110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055a110: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x0055a114: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055a118: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x0055a11c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055a120: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055a124: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055a128: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a12c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x0055a130: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x0055a134: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x0055a138: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0055a13c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x0055a140: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0055a144: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0055a148: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x0055a14c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x55a1b8;                           // 0x0055a150: beqz $v1, 0x55a1b8
    s0 = s1 + 0x60;                                             // 0x0055a154: addiu $s0, $s1, 0x60
    v1 = *(int8_t*)((s1) + 4);                                  // 0x0055a158: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x55a168;                           // 0x0055a15c: bnez $v1, 0x55a168
    v1 = 3;                                                     // 0x0055a160: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a164: sb $v1, 4($s1)
label_0x55a168:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055a168: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x0055a16c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55a17c;                          // 0x0055a170: bne $a0, $v1, 0x55a17c
    v1 = 3;                                                     // 0x0055a174: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a178: sb $v1, 4($s1)
label_0x55a17c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055a17c: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x0055a180: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x55a190;                          // 0x0055a184: bne $a0, $v1, 0x55a190
    /* nop */                                                   // 0x0055a188: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a18c: sb $v1, 4($s1)
label_0x55a190:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055a190: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x0055a194: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x55a1a4;                          // 0x0055a198: bne $a0, $v1, 0x55a1a4
    /* nop */                                                   // 0x0055a19c: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a1a0: sb $v1, 4($s1)
label_0x55a1a4:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055a1a4: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x0055a1a8: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x55a1b8;                          // 0x0055a1ac: bne $a0, $v1, 0x55a1b8
    v1 = 3;                                                     // 0x0055a1b0: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a1b4: sb $v1, 4($s1)
label_0x55a1b8:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0055a1b8: lw $a0, 4($s0)
    a1 = 0x49 << 16;                                            // 0x0055a1bc: lui $a1, 0x49
    v1 = 1;                                                     // 0x0055a1c0: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x0055a1c4: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x0055a1c8: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x0055a1cc: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x0055a1d0: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x0055a1d4: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x0055a1d8: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0055a1dc: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x0055a1e0: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x55a24c;                           // 0x0055a1e4: beqz $v1, 0x55a24c
    /* nop */                                                   // 0x0055a1e8: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x0055a1ec: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x55a1fc;                           // 0x0055a1f0: bnez $v1, 0x55a1fc
    v1 = 3;                                                     // 0x0055a1f4: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a1f8: sb $v1, 4($s1)
label_0x55a1fc:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055a1fc: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x0055a200: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55a210;                          // 0x0055a204: bne $a0, $v1, 0x55a210
    v1 = 3;                                                     // 0x0055a208: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a20c: sb $v1, 4($s1)
label_0x55a210:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055a210: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x0055a214: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x55a224;                          // 0x0055a218: bne $a0, $v1, 0x55a224
    /* nop */                                                   // 0x0055a21c: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a220: sb $v1, 4($s1)
label_0x55a224:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055a224: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x0055a228: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x55a238;                          // 0x0055a22c: bne $a0, $v1, 0x55a238
    /* nop */                                                   // 0x0055a230: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a234: sb $v1, 4($s1)
label_0x55a238:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055a238: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x0055a23c: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x55a24c;                          // 0x0055a240: bne $a0, $v1, 0x55a24c
    v1 = 3;                                                     // 0x0055a244: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055a248: sb $v1, 4($s1)
label_0x55a24c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x0055a24c: lb $a0, 4($s1)
    a2 = 3;                                                     // 0x0055a250: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x55a3d0;                          // 0x0055a254: beq $a0, $a2, 0x55a3d0
    a1 = 2;                                                     // 0x0055a258: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x55a32c;                          // 0x0055a25c: beq $a0, $a1, 0x55a32c
    v1 = 1;                                                     // 0x0055a260: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55a310;                          // 0x0055a264: beq $a0, $v1, 0x55a310
    /* nop */                                                   // 0x0055a268: nop 
    if (a0 == 0) goto label_0x55a27c;                           // 0x0055a26c: beqz $a0, 0x55a27c
    /* nop */                                                   // 0x0055a270: nop 
    goto label_0x55a458;                                        // 0x0055a274: b 0x55a458
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055a278: ld $ra, 0x20($sp)
label_0x55a27c:
    *(uint8_t*)((s1) + 3) = a2;                                 // 0x0055a27c: sb $a2, 3($s1)
    v0 = 0xff;                                                  // 0x0055a280: addiu $v0, $zero, 0xff
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0055a284: lw $v1, 8($s0)
    if (v1 == v0) goto label_0x55a298;                          // 0x0055a288: beq $v1, $v0, 0x55a298
    a0 = v1 & 0xff;                                             // 0x0055a28c: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x0055a290: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x0055a294: ori $a1, $zero, 0xffff
label_0x55a298:
    v0 = *(int8_t*)((s1) + 4);                                  // 0x0055a298: lb $v0, 4($s1)
    a0 = s1;                                                    // 0x0055a29c: move $a0, $s1
    a1 = 1;                                                     // 0x0055a2a0: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x0055a2a4: addiu $v0, $v0, 1
    func_005792d0();  // 5792d0                                 // 0x0055a2a8: jal 0x5792d0
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x0055a2ac: sb $v0, 4($s1)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0055a2b0: lw $a0, 0x10($s0)
    func_00579010();  // 579010                                 // 0x0055a2b4: jal 0x579010
    a1 = 1;                                                     // 0x0055a2b8: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x0055a2bc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055a2c0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a2c4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055a2c8: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x0055a2cc: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x0055a2d0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055a2d4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055a2d8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055a2dc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055a2e0: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x0055a2e4: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x0055a2e8: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a2ec: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x0055a2f0: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x0055a2f4: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x0055a2f8: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0055a2fc: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0055a300: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0055a304: addu $v1, $v1, $a0
    goto label_0x55a454;                                        // 0x0055a308: b 0x55a454
    *(uint8_t*)(v1) = a2;                                       // 0x0055a30c: sb $a2, 0($v1)
label_0x55a310:
    func_00579330();  // 579330                                 // 0x0055a310: jal 0x579330
    a0 = s1;                                                    // 0x0055a314: move $a0, $s1
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0055a318: lw $a0, 0x10($s0)
    func_00579010();  // 579010                                 // 0x0055a31c: jal 0x579010
    a1 = 1;                                                     // 0x0055a320: addiu $a1, $zero, 1
    goto label_0x55a454;                                        // 0x0055a324: b 0x55a454
    /* nop */                                                   // 0x0055a328: nop 
label_0x55a32c:
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x0055a32c: lbu $a2, 0x100($s1)
    a0 = 0x15;                                                  // 0x0055a330: addiu $a0, $zero, 0x15
    func_00543620();  // 543620                                 // 0x0055a334: jal 0x543620
    a1 = 1;                                                     // 0x0055a338: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0055a33c: lw $a0, 4($s0)
    func_005433f0();  // 5433f0                                 // 0x0055a340: jal 0x5433f0
    a1 = 1;                                                     // 0x0055a344: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x0055a348: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x0055a34c: jal 0x1b8170
    a1 = 0x6f;                                                  // 0x0055a350: addiu $a1, $zero, 0x6f
    at = 0x3b << 16;                                            // 0x0055a354: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0055a358: lw $v0, 8($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x0055a35c: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x55a398;                          // 0x0055a360: bne $v1, $v0, 0x55a398
    a0 = s1;                                                    // 0x0055a364: move $a0, $s1
    v0 = v1 << 4;                                               // 0x0055a368: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x0055a36c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x0055a370: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0055a374: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x0055a378: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x0055a37c: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x0055a380: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x0055a384: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x0055a388: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0055a38c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x0055a390: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x0055a394: move $a0, $s1
label_0x55a398:
    func_0058e1a0();  // 58e1a0                                 // 0x0055a398: jal 0x58e1a0
    /* nop */                                                   // 0x0055a39c: nop 
    at = 0x49 << 16;                                            // 0x0055a3a0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055a3a4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a3a8: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055a3ac: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0055a3b0: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0055a3b4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055a3b8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055a3bc: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055a3c0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055a3c4: addu $a0, $v0, $v1
    goto label_0x55a454;                                        // 0x0055a3c8: b 0x55a454
    /* nop */                                                   // 0x0055a3cc: nop 
label_0x55a3d0:
    a0 = *(int32_t*)(s0);                                       // 0x0055a3d0: lw $a0, 0($s0)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x0055a3d4: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x0055a3d8: jal 0x543620
    a1 = 0;                                                     // 0x0055a3dc: move $a1, $zero
    at = 0x3b << 16;                                            // 0x0055a3e0: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0055a3e4: lw $v0, 8($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x0055a3e8: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x55a424;                          // 0x0055a3ec: bne $v1, $v0, 0x55a424
    a0 = s1;                                                    // 0x0055a3f0: move $a0, $s1
    v0 = v1 << 4;                                               // 0x0055a3f4: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x0055a3f8: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x0055a3fc: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0055a400: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x0055a404: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x0055a408: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x0055a40c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x0055a410: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x0055a414: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0055a418: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x0055a41c: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x0055a420: move $a0, $s1
label_0x55a424:
    func_0058e1a0();  // 58e1a0                                 // 0x0055a424: jal 0x58e1a0
    /* nop */                                                   // 0x0055a428: nop 
    at = 0x49 << 16;                                            // 0x0055a42c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0055a430: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055a434: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0055a438: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0055a43c: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0055a440: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055a444: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0055a448: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x0055a44c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0055a450: addu $a0, $v0, $v1
label_0x55a454:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055a454: ld $ra, 0x20($sp)
label_0x55a458:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055a458: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055a45c: lq $s0, 0($sp)
    return;                                                     // 0x0055a460: jr $ra
    sp = sp + 0x30;                                             // 0x0055a464: addiu $sp, $sp, 0x30
}
void func_0054a190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0054a190: addiu $sp, $sp, -0x60
    v1 = 2;                                                     // 0x0054a194: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0054a198: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054a19c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054a1a0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054a1a4: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0054a1a8: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054a1ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054a1b0: sq $s0, 0($sp)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x0054a1b4: lw $a0, 4($a0)
    if (a0 == v1) goto label_0x54a1c8;                          // 0x0054a1b8: beq $a0, $v1, 0x54a1c8
    /* nop */                                                   // 0x0054a1bc: nop 
    goto label_0x54a440;                                        // 0x0054a1c0: b 0x54a440
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054a1c4: ld $ra, 0x50($sp)
label_0x54a1c8:
    *(uint8_t*)((s3) + 0xb0) = 0;                               // 0x0054a1c8: sb $zero, 0xb0($s3)
    *(uint8_t*)((s3) + 0x1b0) = 0;                              // 0x0054a1cc: sb $zero, 0x1b0($s3)
    *(uint32_t*)((s3) + 0x2b0) = 0;                             // 0x0054a1d0: sw $zero, 0x2b0($s3)
    *(uint32_t*)((s3) + 0x2b4) = 0;                             // 0x0054a1d4: sw $zero, 0x2b4($s3)
    *(uint32_t*)((s3) + 0x2b8) = 0;                             // 0x0054a1d8: sw $zero, 0x2b8($s3)
    *(uint32_t*)((s3) + 0x2bc) = 0;                             // 0x0054a1dc: sw $zero, 0x2bc($s3)
    v0 = *(int32_t*)((s3) + 0x18);                              // 0x0054a1e0: lw $v0, 0x18($s3)
    v1 = *(int32_t*)((s3) + 0xa4);                              // 0x0054a1e4: lw $v1, 0xa4($s3)
    a0 = *(int32_t*)((s3) + 0x10);                              // 0x0054a1e8: lw $a0, 0x10($s3)
    v0 = v0 << 3;                                               // 0x0054a1ec: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x0054a1f0: addu $v0, $v0, $v1
    s2 = *(uint16_t*)((v0) + 2);                                // 0x0054a1f4: lhu $s2, 2($v0)
    func_00549b10();  // 549b10                                 // 0x0054a1f8: jal 0x549b10
    a1 = s2;                                                    // 0x0054a1fc: move $a1, $s2
    a0 = *(int32_t*)((s3) + 0x10);                              // 0x0054a200: lw $a0, 0x10($s3)
    s1 = (int64_t)v0 << 0x38;                                   // 0x0054a204: dsll32 $s1, $v0, 0x18
    a1 = s2;                                                    // 0x0054a208: move $a1, $s2
    func_00549b40();  // 549b40                                 // 0x0054a20c: jal 0x549b40
    s1 = (int64_t)s1 >> 0x38;                                   // 0x0054a210: dsra32 $s1, $s1, 0x18
    s0 = (int64_t)v0 << 0x38;                                   // 0x0054a214: dsll32 $s0, $v0, 0x18
    if (s1 != 0) goto label_0x54a228;                           // 0x0054a218: bnez $s1, 0x54a228
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0054a21c: dsra32 $s0, $s0, 0x18
    if (s0 == 0) goto label_0x54a43c;                           // 0x0054a220: beqz $s0, 0x54a43c
    /* nop */                                                   // 0x0054a224: nop 
label_0x54a228:
    a0 = *(int32_t*)((s3) + 0x10);                              // 0x0054a228: lw $a0, 0x10($s3)
    v1 = 4;                                                     // 0x0054a22c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x54a3e4;                          // 0x0054a230: beq $a0, $v1, 0x54a3e4
    v1 = 3;                                                     // 0x0054a234: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x54a388;                          // 0x0054a238: beq $a0, $v1, 0x54a388
    /* nop */                                                   // 0x0054a23c: nop 
    v1 = 2;                                                     // 0x0054a240: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54a32c;                          // 0x0054a244: beq $a0, $v1, 0x54a32c
    v1 = 1;                                                     // 0x0054a248: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54a2c8;                          // 0x0054a24c: beq $a0, $v1, 0x54a2c8
    /* nop */                                                   // 0x0054a250: nop 
    if (a0 == 0) goto label_0x54a264;                           // 0x0054a254: beqz $a0, 0x54a264
    /* nop */                                                   // 0x0054a258: nop 
    goto label_0x54a43c;                                        // 0x0054a25c: b 0x54a43c
    /* nop */                                                   // 0x0054a260: nop 
label_0x54a264:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a264: lw $a0, -0x607c($gp)
    a2 = *(int32_t*)((s3) + 0x18);                              // 0x0054a268: lw $a2, 0x18($s3)
    v1 = *(int32_t*)((a0) + 0x2254);                            // 0x0054a26c: lw $v1, 0x2254($a0)
    at = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x0054a270: sltu $at, $a2, $v1
    if (at == 0) goto label_0x54a43c;                           // 0x0054a274: beqz $at, 0x54a43c
    /* nop */                                                   // 0x0054a278: nop 
    s4 = *(int32_t*)((a0) + 0x2250);                            // 0x0054a27c: lw $s4, 0x2250($a0)
    v0 = a2 << 3;                                               // 0x0054a280: sll $v0, $a2, 3
    v0 = v0 + a2;                                               // 0x0054a284: addu $v0, $v0, $a2
    a1 = s3 + 0xb0;                                             // 0x0054a288: addiu $a1, $s3, 0xb0
    v0 = v0 << 1;                                               // 0x0054a28c: sll $v0, $v0, 1
    v0 = v0 + a2;                                               // 0x0054a290: addu $v0, $v0, $a2
    v0 = v0 << 3;                                               // 0x0054a294: sll $v0, $v0, 3
    s4 = s4 + v0;                                               // 0x0054a298: addu $s4, $s4, $v0
    func_001c15a0();  // 1c15a0                                 // 0x0054a29c: jal 0x1c15a0
    a0 = s4 + 0x18;                                             // 0x0054a2a0: addiu $a0, $s4, 0x18
    a0 = s4 + 0x58;                                             // 0x0054a2a4: addiu $a0, $s4, 0x58
    func_001c15a0();  // 1c15a0                                 // 0x0054a2a8: jal 0x1c15a0
    a1 = s3 + 0x1b0;                                            // 0x0054a2ac: addiu $a1, $s3, 0x1b0
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0054a2b0: lw $v1, 4($s4)
    *(uint32_t*)((s3) + 0x2b0) = v1;                            // 0x0054a2b4: sw $v1, 0x2b0($s3)
    *(uint32_t*)((s3) + 0x2b4) = s2;                            // 0x0054a2b8: sw $s2, 0x2b4($s3)
    *(uint32_t*)((s3) + 0x2b8) = s1;                            // 0x0054a2bc: sw $s1, 0x2b8($s3)
    goto label_0x54a43c;                                        // 0x0054a2c0: b 0x54a43c
    *(uint32_t*)((s3) + 0x2bc) = s0;                            // 0x0054a2c4: sw $s0, 0x2bc($s3)
label_0x54a2c8:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a2c8: lw $a0, -0x607c($gp)
    a2 = *(int32_t*)((s3) + 0x18);                              // 0x0054a2cc: lw $a2, 0x18($s3)
    v1 = *(int32_t*)((a0) + 0x224c);                            // 0x0054a2d0: lw $v1, 0x224c($a0)
    at = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x0054a2d4: sltu $at, $a2, $v1
    if (at == 0) goto label_0x54a43c;                           // 0x0054a2d8: beqz $at, 0x54a43c
    /* nop */                                                   // 0x0054a2dc: nop 
    s4 = *(int32_t*)((a0) + 0x2248);                            // 0x0054a2e0: lw $s4, 0x2248($a0)
    v0 = a2 << 2;                                               // 0x0054a2e4: sll $v0, $a2, 2
    v0 = v0 + a2;                                               // 0x0054a2e8: addu $v0, $v0, $a2
    a1 = s3 + 0xb0;                                             // 0x0054a2ec: addiu $a1, $s3, 0xb0
    v0 = v0 << 1;                                               // 0x0054a2f0: sll $v0, $v0, 1
    v0 = v0 + a2;                                               // 0x0054a2f4: addu $v0, $v0, $a2
    v0 = v0 << 5;                                               // 0x0054a2f8: sll $v0, $v0, 5
    s4 = s4 + v0;                                               // 0x0054a2fc: addu $s4, $s4, $v0
    func_001c15a0();  // 1c15a0                                 // 0x0054a300: jal 0x1c15a0
    a0 = s4 + 0x20;                                             // 0x0054a304: addiu $a0, $s4, 0x20
    a0 = s4 + 0x60;                                             // 0x0054a308: addiu $a0, $s4, 0x60
    func_001c15a0();  // 1c15a0                                 // 0x0054a30c: jal 0x1c15a0
    a1 = s3 + 0x1b0;                                            // 0x0054a310: addiu $a1, $s3, 0x1b0
    v1 = *(int32_t*)((s4) + 8);                                 // 0x0054a314: lw $v1, 8($s4)
    *(uint32_t*)((s3) + 0x2b0) = v1;                            // 0x0054a318: sw $v1, 0x2b0($s3)
    *(uint32_t*)((s3) + 0x2b4) = s2;                            // 0x0054a31c: sw $s2, 0x2b4($s3)
    *(uint32_t*)((s3) + 0x2b8) = s1;                            // 0x0054a320: sw $s1, 0x2b8($s3)
    goto label_0x54a43c;                                        // 0x0054a324: b 0x54a43c
    *(uint32_t*)((s3) + 0x2bc) = s0;                            // 0x0054a328: sw $s0, 0x2bc($s3)
label_0x54a32c:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a32c: lw $a0, -0x607c($gp)
    a1 = *(int32_t*)((s3) + 0x18);                              // 0x0054a330: lw $a1, 0x18($s3)
    v1 = *(int32_t*)((a0) + 0x225c);                            // 0x0054a334: lw $v1, 0x225c($a0)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0054a338: sltu $at, $a1, $v1
    if (at == 0) goto label_0x54a43c;                           // 0x0054a33c: beqz $at, 0x54a43c
    /* nop */                                                   // 0x0054a340: nop 
    s4 = *(int32_t*)((a0) + 0x2258);                            // 0x0054a344: lw $s4, 0x2258($a0)
    v0 = a1 << 4;                                               // 0x0054a348: sll $v0, $a1, 4
    v0 = v0 + a1;                                               // 0x0054a34c: addu $v0, $v0, $a1
    v0 = v0 << 3;                                               // 0x0054a350: sll $v0, $v0, 3
    a1 = s3 + 0xb0;                                             // 0x0054a354: addiu $a1, $s3, 0xb0
    s4 = s4 + v0;                                               // 0x0054a358: addu $s4, $s4, $v0
    func_001c15a0();  // 1c15a0                                 // 0x0054a35c: jal 0x1c15a0
    a0 = s4 + 8;                                                // 0x0054a360: addiu $a0, $s4, 8
    a0 = s4 + 0x48;                                             // 0x0054a364: addiu $a0, $s4, 0x48
    func_001c15a0();  // 1c15a0                                 // 0x0054a368: jal 0x1c15a0
    a1 = s3 + 0x1b0;                                            // 0x0054a36c: addiu $a1, $s3, 0x1b0
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0054a370: lw $v1, 4($s4)
    *(uint32_t*)((s3) + 0x2b0) = v1;                            // 0x0054a374: sw $v1, 0x2b0($s3)
    *(uint32_t*)((s3) + 0x2b4) = s2;                            // 0x0054a378: sw $s2, 0x2b4($s3)
    *(uint32_t*)((s3) + 0x2b8) = s1;                            // 0x0054a37c: sw $s1, 0x2b8($s3)
    goto label_0x54a43c;                                        // 0x0054a380: b 0x54a43c
    *(uint32_t*)((s3) + 0x2bc) = s0;                            // 0x0054a384: sw $s0, 0x2bc($s3)
label_0x54a388:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a388: lw $a0, -0x607c($gp)
    a1 = *(int32_t*)((s3) + 0x18);                              // 0x0054a38c: lw $a1, 0x18($s3)
    v1 = *(int32_t*)((a0) + 0x2264);                            // 0x0054a390: lw $v1, 0x2264($a0)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0054a394: sltu $at, $a1, $v1
    if (at == 0) goto label_0x54a43c;                           // 0x0054a398: beqz $at, 0x54a43c
    /* nop */                                                   // 0x0054a39c: nop 
    s4 = *(int32_t*)((a0) + 0x2260);                            // 0x0054a3a0: lw $s4, 0x2260($a0)
    v0 = a1 << 4;                                               // 0x0054a3a4: sll $v0, $a1, 4
    v0 = v0 + a1;                                               // 0x0054a3a8: addu $v0, $v0, $a1
    v0 = v0 << 3;                                               // 0x0054a3ac: sll $v0, $v0, 3
    a1 = s3 + 0xb0;                                             // 0x0054a3b0: addiu $a1, $s3, 0xb0
    s4 = s4 + v0;                                               // 0x0054a3b4: addu $s4, $s4, $v0
    func_001c15a0();  // 1c15a0                                 // 0x0054a3b8: jal 0x1c15a0
    a0 = s4 + 8;                                                // 0x0054a3bc: addiu $a0, $s4, 8
    a0 = s4 + 0x48;                                             // 0x0054a3c0: addiu $a0, $s4, 0x48
    func_001c15a0();  // 1c15a0                                 // 0x0054a3c4: jal 0x1c15a0
    a1 = s3 + 0x1b0;                                            // 0x0054a3c8: addiu $a1, $s3, 0x1b0
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0054a3cc: lw $v1, 4($s4)
    *(uint32_t*)((s3) + 0x2b0) = v1;                            // 0x0054a3d0: sw $v1, 0x2b0($s3)
    *(uint32_t*)((s3) + 0x2b4) = s2;                            // 0x0054a3d4: sw $s2, 0x2b4($s3)
    *(uint32_t*)((s3) + 0x2b8) = s1;                            // 0x0054a3d8: sw $s1, 0x2b8($s3)
    goto label_0x54a43c;                                        // 0x0054a3dc: b 0x54a43c
    *(uint32_t*)((s3) + 0x2bc) = s0;                            // 0x0054a3e0: sw $s0, 0x2bc($s3)
label_0x54a3e4:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054a3e4: lw $a0, -0x607c($gp)
    a1 = *(int32_t*)((s3) + 0x18);                              // 0x0054a3e8: lw $a1, 0x18($s3)
    v1 = *(int32_t*)((a0) + 0x226c);                            // 0x0054a3ec: lw $v1, 0x226c($a0)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0054a3f0: sltu $at, $a1, $v1
    if (at == 0) goto label_0x54a43c;                           // 0x0054a3f4: beqz $at, 0x54a43c
    /* nop */                                                   // 0x0054a3f8: nop 
    s4 = *(int32_t*)((a0) + 0x2268);                            // 0x0054a3fc: lw $s4, 0x2268($a0)
    v0 = a1 << 4;                                               // 0x0054a400: sll $v0, $a1, 4
    v0 = v0 + a1;                                               // 0x0054a404: addu $v0, $v0, $a1
    v0 = v0 << 3;                                               // 0x0054a408: sll $v0, $v0, 3
    a1 = s3 + 0xb0;                                             // 0x0054a40c: addiu $a1, $s3, 0xb0
    s4 = s4 + v0;                                               // 0x0054a410: addu $s4, $s4, $v0
    func_001c15a0();  // 1c15a0                                 // 0x0054a414: jal 0x1c15a0
    a0 = s4 + 8;                                                // 0x0054a418: addiu $a0, $s4, 8
    a0 = s4 + 0x48;                                             // 0x0054a41c: addiu $a0, $s4, 0x48
    func_001c15a0();  // 1c15a0                                 // 0x0054a420: jal 0x1c15a0
    a1 = s3 + 0x1b0;                                            // 0x0054a424: addiu $a1, $s3, 0x1b0
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0054a428: lw $v1, 4($s4)
    *(uint32_t*)((s3) + 0x2b0) = v1;                            // 0x0054a42c: sw $v1, 0x2b0($s3)
    *(uint32_t*)((s3) + 0x2b4) = s2;                            // 0x0054a430: sw $s2, 0x2b4($s3)
    *(uint32_t*)((s3) + 0x2b8) = s1;                            // 0x0054a434: sw $s1, 0x2b8($s3)
    *(uint32_t*)((s3) + 0x2bc) = s0;                            // 0x0054a438: sw $s0, 0x2bc($s3)
label_0x54a43c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054a43c: ld $ra, 0x50($sp)
label_0x54a440:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054a440: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054a444: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054a448: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054a44c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054a450: lq $s0, 0($sp)
    return;                                                     // 0x0054a454: jr $ra
    sp = sp + 0x60;                                             // 0x0054a458: addiu $sp, $sp, 0x60
}
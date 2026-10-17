void func_0069f110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0069f110: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0069f114: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0069f118: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069f11c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0069f120: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0069f124: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x0069f128: lw $v0, 0x24($a0)
    g_0024b1f4 = v0;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069f12c: sw $v0, -0x5efc($gp)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069f130: lw $v0, -0x5efc($gp)
    if (v0 != 0) goto label_0x69f150;                           // 0x0069f134: bnez $v0, 0x69f150
    s1 = a1;                                                    // 0x0069f138: move $s1, $a1
    *(uint16_t*)((sp) + 0x4c) = 0;                              // 0x0069f13c: sh $zero, 0x4c($sp)
    a0 = sp + 0x4a;                                             // 0x0069f140: addiu $a0, $sp, 0x4a
    *(uint16_t*)(a0) = 0;                                       // 0x0069f144: sh $zero, 0($a0)
    goto label_0x69f2ec;                                        // 0x0069f148: b 0x69f2ec
    *(uint16_t*)((sp) + 0x48) = 0;                              // 0x0069f14c: sh $zero, 0x48($sp)
label_0x69f150:
    func_0069f3e0();  // 69f3e0                                 // 0x0069f150: jal 0x69f3e0
    /* nop */                                                   // 0x0069f154: nop 
    v0 = v0 & 0xff;                                             // 0x0069f158: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x69f178;                           // 0x0069f15c: bnez $v0, 0x69f178
    a3 = s1 & 0xff;                                             // 0x0069f160: andi $a3, $s1, 0xff
    *(uint16_t*)((sp) + 0x4c) = 0;                              // 0x0069f164: sh $zero, 0x4c($sp)
    a0 = sp + 0x4a;                                             // 0x0069f168: addiu $a0, $sp, 0x4a
    *(uint16_t*)(a0) = 0;                                       // 0x0069f16c: sh $zero, 0($a0)
    goto label_0x69f2ec;                                        // 0x0069f170: b 0x69f2ec
    *(uint16_t*)((sp) + 0x48) = 0;                              // 0x0069f174: sh $zero, 0x48($sp)
label_0x69f178:
    g_0024b200 = 0;  // Global at 0x0024b200 (gp-0x5ef0)        // 0x0069f178: sh $zero, -0x5ef0($gp)
    a2 = 0x74 << 16;                                            // 0x0069f17c: lui $a2, 0x74
    a0 = 0x74 << 16;                                            // 0x0069f180: lui $a0, 0x74
    a2 = 0x0073c910;  // a2 + -0x36f0                           // 0x0069f184: addiu $a2, $a2, -0x36f0
    a1 = 0 | 0xffff;                                            // 0x0069f188: ori $a1, $zero, 0xffff
    a0 = 0x0073c520;  // a0 + -0x3ae0                           // 0x0069f18c: addiu $a0, $a0, -0x3ae0
label_0x69f190:
    if (a3 != 0) goto label_0x69f1c0;                           // 0x0069f190: bnez $a3, 0x69f1c0
    /* nop */                                                   // 0x0069f194: nop 
    v0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f198: lh $v0, -0x5ef0($gp)
    v0 = v0 << 1;                                               // 0x0069f19c: sll $v0, $v0, 1
    v0 = a2 + v0;                                               // 0x0069f1a0: addu $v0, $a2, $v0
    v1 = *(uint16_t*)(v0);                                      // 0x0069f1a4: lhu $v1, 0($v0)
    if (v1 == a1) goto label_0x69f1f8;                          // 0x0069f1a8: beq $v1, $a1, 0x69f1f8
    v0 = v1 << 1;                                               // 0x0069f1ac: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0069f1b0: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0069f1b4: sll $v0, $v0, 1
    v0 = a0 + v0;                                               // 0x0069f1b8: addu $v0, $a0, $v0
    s0 = *(int16_t*)((v0) + 4);                                 // 0x0069f1bc: lh $s0, 4($v0)
label_0x69f1c0:
    v0 = *(uint16_t*)((s2) + 0x1f2);                            // 0x0069f1c0: lhu $v0, 0x1f2($s2)
    v1 = (int64_t)s0 << 0x30;                                   // 0x0069f1c4: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069f1c8: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x69f1e8;                          // 0x0069f1cc: bne $v1, $v0, 0x69f1e8
    /* nop */                                                   // 0x0069f1d0: nop 
    *(uint16_t*)((sp) + 0x4c) = 0;                              // 0x0069f1d4: sh $zero, 0x4c($sp)
    a0 = sp + 0x4a;                                             // 0x0069f1d8: addiu $a0, $sp, 0x4a
    *(uint16_t*)(a0) = 0;                                       // 0x0069f1dc: sh $zero, 0($a0)
    goto label_0x69f2ec;                                        // 0x0069f1e0: b 0x69f2ec
    *(uint16_t*)((sp) + 0x48) = 0;                              // 0x0069f1e4: sh $zero, 0x48($sp)
label_0x69f1e8:
    v0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f1e8: lh $v0, -0x5ef0($gp)
    v0 = v0 + 1;                                                // 0x0069f1ec: addiu $v0, $v0, 1
    goto label_0x69f190;                                        // 0x0069f1f0: b 0x69f190
    g_0024b200 = v0;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f1f4: sh $v0, -0x5ef0($gp)
label_0x69f1f8:
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069f1f8: lw $v0, -0x5efc($gp)
    a0 = sp + 0x48;                                             // 0x0069f1fc: addiu $a0, $sp, 0x48
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x0069f200: lw $v1, 0x34($s2)
    v0 = *(int32_t*)((v0) + 0x34);                              // 0x0069f204: lw $v0, 0x34($v0)
    v1 = *(int32_t*)((v1) + 0x870);                             // 0x0069f208: lw $v1, 0x870($v1)
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x0069f20c: lw $v0, 0x84c($v0)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x0069f210: lwc1 $f1, 0x34($v1)
    a1 = v1 + 0x30;                                             // 0x0069f214: addiu $a1, $v1, 0x30
    FPU_F0 = *(float*)((v0) + 0x34);  // Load float             // 0x0069f218: lwc1 $f0, 0x34($v0)
    a2 = v0 + 0x30;                                             // 0x0069f21c: addiu $a2, $v0, 0x30
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x0069f220: swc1 $f0, 0x34($v1)
    func_00349f50();  // 349f50                                 // 0x0069f224: jal 0x349f50
    *(float*)((v0) + 0x34) = FPU_F1;  // Store float            // 0x0069f228: swc1 $f1, 0x34($v0)
    a0 = sp + 0x4a;                                             // 0x0069f22c: addiu $a0, $sp, 0x4a
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x0069f230: lh $v1, 0x92($s2)
    v0 = *(int16_t*)(a0);                                       // 0x0069f234: lh $v0, 0($a0)
    at = 0 | 0x8000;                                            // 0x0069f238: ori $at, $zero, 0x8000
    v0 = v0 - v1;                                               // 0x0069f23c: subu $v0, $v0, $v1
    *(uint16_t*)(a0) = v0;                                      // 0x0069f240: sh $v0, 0($a0)
    v0 = *(uint16_t*)(a0);                                      // 0x0069f244: lhu $v0, 0($a0)
    at = (v0 < at) ? 1 : 0;                                     // 0x0069f248: slt $at, $v0, $at
    if (at == 0) goto label_0x69f27c;                           // 0x0069f24c: beqz $at, 0x69f27c
    at = 0 | 0xc000;                                            // 0x0069f250: ori $at, $zero, 0xc000
    at = (v0 < 0x4001) ? 1 : 0;                                 // 0x0069f254: slti $at, $v0, 0x4001
    if (at != 0) goto label_0x69f26c;                           // 0x0069f258: bnez $at, 0x69f26c
    at = (v0 < 0x2801) ? 1 : 0;                                 // 0x0069f25c: slti $at, $v0, 0x2801
    *(uint16_t*)(a0) = 0;                                       // 0x0069f260: sh $zero, 0($a0)
    goto label_0x69f2ac;                                        // 0x0069f264: b 0x69f2ac
    *(uint16_t*)((sp) + 0x48) = 0;                              // 0x0069f268: sh $zero, 0x48($sp)
label_0x69f26c:
    if (at != 0) goto label_0x69f2ac;                           // 0x0069f26c: bnez $at, 0x69f2ac
    v0 = 0x2800;                                                // 0x0069f270: addiu $v0, $zero, 0x2800
    goto label_0x69f2ac;                                        // 0x0069f274: b 0x69f2ac
    *(uint16_t*)(a0) = v0;                                      // 0x0069f278: sh $v0, 0($a0)
label_0x69f27c:
    at = (v0 < at) ? 1 : 0;                                     // 0x0069f27c: slt $at, $v0, $at
    if (at == 0) goto label_0x69f294;                           // 0x0069f280: beqz $at, 0x69f294
    /* nop */                                                   // 0x0069f284: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x0069f288: sh $zero, 0($a0)
    goto label_0x69f2ac;                                        // 0x0069f28c: b 0x69f2ac
    *(uint16_t*)((sp) + 0x48) = 0;                              // 0x0069f290: sh $zero, 0x48($sp)
label_0x69f294:
    at = 0 | 0xd800;                                            // 0x0069f294: ori $at, $zero, 0xd800
    at = (v0 < at) ? 1 : 0;                                     // 0x0069f298: slt $at, $v0, $at
    if (at == 0) goto label_0x69f2ac;                           // 0x0069f29c: beqz $at, 0x69f2ac
    /* nop */                                                   // 0x0069f2a0: nop 
    v0 = -0x2800;                                               // 0x0069f2a4: addiu $v0, $zero, -0x2800
    *(uint16_t*)(a0) = v0;                                      // 0x0069f2a8: sh $v0, 0($a0)
label_0x69f2ac:
    v0 = *(uint16_t*)((sp) + 0x48);                             // 0x0069f2ac: lhu $v0, 0x48($sp)
    at = 0 | 0x8000;                                            // 0x0069f2b0: ori $at, $zero, 0x8000
    at = (v0 < at) ? 1 : 0;                                     // 0x0069f2b4: slt $at, $v0, $at
    if (at == 0) goto label_0x69f2d8;                           // 0x0069f2b8: beqz $at, 0x69f2d8
    at = 0 | 0xec00;                                            // 0x0069f2bc: ori $at, $zero, 0xec00
    at = (v0 < 0x1801) ? 1 : 0;                                 // 0x0069f2c0: slti $at, $v0, 0x1801
    if (at != 0) goto label_0x69f2ec;                           // 0x0069f2c4: bnez $at, 0x69f2ec
    /* nop */                                                   // 0x0069f2c8: nop 
    v0 = 0x1800;                                                // 0x0069f2cc: addiu $v0, $zero, 0x1800
    goto label_0x69f2ec;                                        // 0x0069f2d0: b 0x69f2ec
    *(uint16_t*)((sp) + 0x48) = v0;                             // 0x0069f2d4: sh $v0, 0x48($sp)
label_0x69f2d8:
    at = (v0 < at) ? 1 : 0;                                     // 0x0069f2d8: slt $at, $v0, $at
    if (at == 0) goto label_0x69f2ec;                           // 0x0069f2dc: beqz $at, 0x69f2ec
    /* nop */                                                   // 0x0069f2e0: nop 
    v0 = -0x1400;                                               // 0x0069f2e4: addiu $v0, $zero, -0x1400
    *(uint16_t*)((sp) + 0x48) = v0;                             // 0x0069f2e8: sh $v0, 0x48($sp)
label_0x69f2ec:
    v1 = *(int16_t*)((s2) + 0xcf2);                             // 0x0069f2ec: lh $v1, 0xcf2($s2)
    v0 = *(int16_t*)(a0);                                       // 0x0069f2f0: lh $v0, 0($a0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0069f2f4: slt $at, $v1, $v0
    if (at == 0) goto label_0x69f31c;                           // 0x0069f2f8: beqz $at, 0x69f31c
    v0 = v1 + 0x380;                                            // 0x0069f2fc: addiu $v0, $v1, 0x380
    *(uint16_t*)((s2) + 0xcf2) = v0;                            // 0x0069f300: sh $v0, 0xcf2($s2)
    v1 = *(int16_t*)(a0);                                       // 0x0069f304: lh $v1, 0($a0)
    v0 = *(int16_t*)((s2) + 0xcf2);                             // 0x0069f308: lh $v0, 0xcf2($s2)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0069f30c: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x69f31c;                           // 0x0069f310: bnez $v0, 0x69f31c
    /* nop */                                                   // 0x0069f314: nop 
    *(uint16_t*)((s2) + 0xcf2) = v1;                            // 0x0069f318: sh $v1, 0xcf2($s2)
label_0x69f31c:
    v1 = *(int16_t*)((s2) + 0xcf2);                             // 0x0069f31c: lh $v1, 0xcf2($s2)
    v0 = *(int16_t*)(a0);                                       // 0x0069f320: lh $v0, 0($a0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0069f324: slt $at, $v0, $v1
    if (at == 0) goto label_0x69f34c;                           // 0x0069f328: beqz $at, 0x69f34c
    v0 = v1 + -0x380;                                           // 0x0069f32c: addiu $v0, $v1, -0x380
    *(uint16_t*)((s2) + 0xcf2) = v0;                            // 0x0069f330: sh $v0, 0xcf2($s2)
    v1 = *(int16_t*)(a0);                                       // 0x0069f334: lh $v1, 0($a0)
    v0 = *(int16_t*)((s2) + 0xcf2);                             // 0x0069f338: lh $v0, 0xcf2($s2)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0069f33c: slt $at, $v1, $v0
    if (at != 0) goto label_0x69f34c;                           // 0x0069f340: bnez $at, 0x69f34c
    /* nop */                                                   // 0x0069f344: nop 
    *(uint16_t*)((s2) + 0xcf2) = v1;                            // 0x0069f348: sh $v1, 0xcf2($s2)
label_0x69f34c:
    v1 = *(int16_t*)((s2) + 0xcf0);                             // 0x0069f34c: lh $v1, 0xcf0($s2)
    v0 = *(int16_t*)((sp) + 0x48);                              // 0x0069f350: lh $v0, 0x48($sp)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0069f354: slt $at, $v1, $v0
    if (at == 0) goto label_0x69f37c;                           // 0x0069f358: beqz $at, 0x69f37c
    v0 = v1 + 0x380;                                            // 0x0069f35c: addiu $v0, $v1, 0x380
    *(uint16_t*)((s2) + 0xcf0) = v0;                            // 0x0069f360: sh $v0, 0xcf0($s2)
    v1 = *(int16_t*)((sp) + 0x48);                              // 0x0069f364: lh $v1, 0x48($sp)
    v0 = *(int16_t*)((s2) + 0xcf0);                             // 0x0069f368: lh $v0, 0xcf0($s2)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0069f36c: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x69f37c;                           // 0x0069f370: bnez $v0, 0x69f37c
    /* nop */                                                   // 0x0069f374: nop 
    *(uint16_t*)((s2) + 0xcf0) = v1;                            // 0x0069f378: sh $v1, 0xcf0($s2)
label_0x69f37c:
    v1 = *(int16_t*)((s2) + 0xcf0);                             // 0x0069f37c: lh $v1, 0xcf0($s2)
    v0 = *(int16_t*)((sp) + 0x48);                              // 0x0069f380: lh $v0, 0x48($sp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0069f384: slt $at, $v0, $v1
    if (at == 0) goto label_0x69f3b4;                           // 0x0069f388: beqz $at, 0x69f3b4
    a0 = s2;                                                    // 0x0069f38c: move $a0, $s2
    v0 = v1 + -0x380;                                           // 0x0069f390: addiu $v0, $v1, -0x380
    *(uint16_t*)((s2) + 0xcf0) = v0;                            // 0x0069f394: sh $v0, 0xcf0($s2)
    v1 = *(int16_t*)((sp) + 0x48);                              // 0x0069f398: lh $v1, 0x48($sp)
    v0 = *(int16_t*)((s2) + 0xcf0);                             // 0x0069f39c: lh $v0, 0xcf0($s2)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0069f3a0: slt $at, $v1, $v0
    if (at != 0) goto label_0x69f3b0;                           // 0x0069f3a4: bnez $at, 0x69f3b0
    /* nop */                                                   // 0x0069f3a8: nop 
    *(uint16_t*)((s2) + 0xcf0) = v1;                            // 0x0069f3ac: sh $v1, 0xcf0($s2)
label_0x69f3b0:
    a0 = s2;                                                    // 0x0069f3b0: move $a0, $s2
label_0x69f3b4:
    a2 = s2 + 0xcf0;                                            // 0x0069f3b4: addiu $a2, $s2, 0xcf0
    a1 = 0x13;                                                  // 0x0069f3b8: addiu $a1, $zero, 0x13
    func_0055ef50();  // 55ef50                                 // 0x0069f3bc: jal 0x55ef50
    *(uint16_t*)((s2) + 0xcf4) = 0;                             // 0x0069f3c0: sh $zero, 0xcf4($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069f3c4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0069f3c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069f3cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069f3d0: lq $s0, 0($sp)
    return;                                                     // 0x0069f3d4: jr $ra
    sp = sp + 0x50;                                             // 0x0069f3d8: addiu $sp, $sp, 0x50
}
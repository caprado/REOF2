void func_0034d220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0034d220: addiu $sp, $sp, -0x40
    a0 = 0xe;                                                   // 0x0034d224: addiu $a0, $zero, 0xe
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0034d228: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034d22c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034d230: sq $s1, 0x10($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0034d234: jal 0x1b7a70
    *(vec128_t*)(sp) = s0;                                      // 0x0034d238: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x34d428;                           // 0x0034d23c: bnez $v0, 0x34d428
    at = 0x31 << 16;                                            // 0x0034d240: lui $at, 0x31
    v1 = g_003137a0;  // Global at 0x003137a0                   // 0x0034d244: lbu $v1, 0x37a0($at)
    if (v1 == 0) goto label_0x34d270;                           // 0x0034d248: beqz $v1, 0x34d270
    s0 = 0;                                                     // 0x0034d24c: move $s0, $zero
    at = 0x31 << 16;                                            // 0x0034d250: lui $at, 0x31
    v1 = 2;                                                     // 0x0034d254: addiu $v1, $zero, 2
    a0 = g_003137dc;  // Global at 0x003137dc                   // 0x0034d258: lbu $a0, 0x37dc($at)
    if (a0 != v1) goto label_0x34d270;                          // 0x0034d25c: bne $a0, $v1, 0x34d270
    /* nop */                                                   // 0x0034d260: nop 
    s0 = 1;                                                     // 0x0034d264: addiu $s0, $zero, 1
    at = 0x31 << 16;                                            // 0x0034d268: lui $at, 0x31
    g_003137dc = s0;  // Global at 0x003137dc                   // 0x0034d26c: sb $s0, 0x37dc($at)
label_0x34d270:
    v1 = 0x33 << 16;                                            // 0x0034d270: lui $v1, 0x33
    v1 = 0x0032e0f0;  // v1 + -0x1f10                           // 0x0034d274: addiu $v1, $v1, -0x1f10
    g_0024aeb0 = v1;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d278: sw $v1, -0x6240($gp)
    a0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d27c: lw $a0, -0x6240($gp)
    v1 = *(int32_t*)(a0);                                       // 0x0034d280: lw $v1, 0($a0)
    if (v1 != 0) goto label_0x34d2a8;                           // 0x0034d284: bnez $v1, 0x34d2a8
    /* nop */                                                   // 0x0034d288: nop 
    a0 = 0x200;                                                 // 0x0034d28c: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034d290: jal 0x34cd90
    a1 = 0x140;                                                 // 0x0034d294: addiu $a1, $zero, 0x140
    a0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d298: lw $a0, -0x6240($gp)
    v1 = *(int32_t*)(a0);                                       // 0x0034d29c: lw $v1, 0($a0)
    if (v1 == 0) goto label_0x34d428;                           // 0x0034d2a0: beqz $v1, 0x34d428
    /* nop */                                                   // 0x0034d2a4: nop 
label_0x34d2a8:
    if (s0 != 0) goto label_0x34d428;                           // 0x0034d2a8: bnez $s0, 0x34d428
    /* nop */                                                   // 0x0034d2ac: nop 
    v0 = 1;                                                     // 0x0034d2b0: addiu $v0, $zero, 1
    s1 = 0;                                                     // 0x0034d2b4: move $s1, $zero
    *(uint8_t*)((a0) + 0x91) = v0;                              // 0x0034d2b8: sb $v0, 0x91($a0)
    s0 = 0;                                                     // 0x0034d2bc: move $s0, $zero
label_0x34d2c0:
    at = 0x31 << 16;                                            // 0x0034d2c0: lui $at, 0x31
    v0 = g_003137a0;  // Global at 0x003137a0                   // 0x0034d2c4: lbu $v0, 0x37a0($at)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0034d2c8: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x0034d2cc: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x34d3f0;                           // 0x0034d2d0: bnez $v0, 0x34d3f0
    s2 = 0;                                                     // 0x0034d2d4: move $s2, $zero
    goto label_0x34d3c4;                                        // 0x0034d2d8: b 0x34d3c4
    /* nop */                                                   // 0x0034d2dc: nop 
label_0x34d2e0:
    v0 = 0x49 << 16;                                            // 0x0034d2e0: lui $v0, 0x49
    v0 = 0x004912a0;  // v0 + 0x12a0                            // 0x0034d2e4: addiu $v0, $v0, 0x12a0
    v1 = v1 + s2;                                               // 0x0034d2e8: addu $v1, $v1, $s2
    v0 = v0 + v1;                                               // 0x0034d2ec: addu $v0, $v0, $v1
    a3 = *(uint8_t*)((v0) + 0x67);                              // 0x0034d2f0: lbu $a3, 0x67($v0)
    a1 = *(uint8_t*)((v0) + 0x68);                              // 0x0034d2f4: lbu $a1, 0x68($v0)
    if (s0 != 0) goto label_0x34d36c;                           // 0x0034d2f8: bnez $s0, 0x34d36c
    a2 = *(uint8_t*)((v0) + 0x66);                              // 0x0034d2fc: lbu $a2, 0x66($v0)
    at = 0x31 << 16;                                            // 0x0034d300: lui $at, 0x31
    v0 = 6;                                                     // 0x0034d304: addiu $v0, $zero, 6
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0034d308: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x34d370;                          // 0x0034d30c: bne $v1, $v0, 0x34d370
    t0 = a1 & 0xff;                                             // 0x0034d310: andi $t0, $a1, 0xff
    v1 = a2 & 0xff;                                             // 0x0034d314: andi $v1, $a2, 0xff
    v0 = 0x16;                                                  // 0x0034d318: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x34d348;                          // 0x0034d31c: bne $v1, $v0, 0x34d348
    v0 = 0x17;                                                  // 0x0034d320: addiu $v0, $zero, 0x17
    v0 = a3 & 0xff;                                             // 0x0034d324: andi $v0, $a3, 0xff
    if (v0 != 0) goto label_0x34d344;                           // 0x0034d328: bnez $v0, 0x34d344
    /* nop */                                                   // 0x0034d32c: nop 
    a1 = a0 & 0xff;                                             // 0x0034d330: andi $a1, $a0, 0xff
    func_0034cfd0();  // 34cfd0                                 // 0x0034d334: jal 0x34cfd0
    a0 = s2;                                                    // 0x0034d338: move $a0, $s2
    goto label_0x34d2c0;                                        // 0x0034d33c: b 0x34d2c0
    s0 = 1;                                                     // 0x0034d340: addiu $s0, $zero, 1
label_0x34d344:
    v0 = 0x17;                                                  // 0x0034d344: addiu $v0, $zero, 0x17
label_0x34d348:
    if (v1 != v0) goto label_0x34d36c;                          // 0x0034d348: bne $v1, $v0, 0x34d36c
    v0 = a3 & 0xff;                                             // 0x0034d34c: andi $v0, $a3, 0xff
    if (v0 != 0) goto label_0x34d36c;                           // 0x0034d350: bnez $v0, 0x34d36c
    /* nop */                                                   // 0x0034d354: nop 
    a1 = a0 & 0xff;                                             // 0x0034d358: andi $a1, $a0, 0xff
    func_0034d0f0();  // 34d0f0                                 // 0x0034d35c: jal 0x34d0f0
    a0 = s2;                                                    // 0x0034d360: move $a0, $s2
    goto label_0x34d2c0;                                        // 0x0034d364: b 0x34d2c0
    s0 = 1;                                                     // 0x0034d368: addiu $s0, $zero, 1
label_0x34d36c:
    t0 = a1 & 0xff;                                             // 0x0034d36c: andi $t0, $a1, 0xff
label_0x34d370:
    a0 = 0x54 << 16;                                            // 0x0034d370: lui $a0, 0x54
    a1 = 0x36 << 16;                                            // 0x0034d374: lui $a1, 0x36
    a2 = a2 & 0xff;                                             // 0x0034d378: andi $a2, $a2, 0xff
    a3 = a3 & 0xff;                                             // 0x0034d37c: andi $a3, $a3, 0xff
    a0 = 0x00541ef0;  // a0 + 0x1ef0                            // 0x0034d380: addiu $a0, $a0, 0x1ef0
    func_0010a4d8();  // 10a4d8                                 // 0x0034d384: jal 0x10a4d8
    a1 = 0x0035f730;  // a1 + -0x8d0                            // 0x0034d388: addiu $a1, $a1, -0x8d0
    a0 = 0x54 << 16;                                            // 0x0034d38c: lui $a0, 0x54
    func_00344a20();  // 344a20                                 // 0x0034d390: jal 0x344a20
    a0 = 0x00541ef0;  // a0 + 0x1ef0                            // 0x0034d394: addiu $a0, $a0, 0x1ef0
    a2 = v0;                                                    // 0x0034d398: move $a2, $v0
    v0 = -1;                                                    // 0x0034d39c: addiu $v0, $zero, -1
    if (a2 == v0) goto label_0x34d3c0;                          // 0x0034d3a0: beq $a2, $v0, 0x34d3c0
    /* nop */                                                   // 0x0034d3a4: nop 
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d3a8: lw $v0, -0x6240($gp)
    g_00249690 = a2;  // Global at 0x00249690 (gp-0x7a60)       // 0x0034d3ac: sw $a2, -0x7a60($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034d3b0: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034d3b4: jal 0x1624c8
    a1 = 2;                                                     // 0x0034d3b8: addiu $a1, $zero, 2
    s1 = s1 + 1;                                                // 0x0034d3bc: addiu $s1, $s1, 1
label_0x34d3c0:
    s2 = s2 + 1;                                                // 0x0034d3c0: addiu $s2, $s2, 1
label_0x34d3c4:
    at = 0x49 << 16;                                            // 0x0034d3c4: lui $at, 0x49
    a0 = g_004912db;  // Global at 0x004912db                   // 0x0034d3c8: lbu $a0, 0x12db($at)
    v0 = (s2 < a0) ? 1 : 0;                                     // 0x0034d3cc: slt $v0, $s2, $a0
    if (v0 != 0) goto label_0x34d2e0;                           // 0x0034d3d0: bnez $v0, 0x34d2e0
    v1 = s2 << 1;                                               // 0x0034d3d4: sll $v1, $s2, 1
    if (s1 != 0) goto label_0x34d3f0;                           // 0x0034d3d8: bnez $s1, 0x34d3f0
    /* nop */                                                   // 0x0034d3dc: nop 
    func_0034d560();  // 34d560                                 // 0x0034d3e0: jal 0x34d560
    /* nop */                                                   // 0x0034d3e4: nop 
    goto label_0x34d42c;                                        // 0x0034d3e8: b 0x34d42c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034d3ec: ld $ra, 0x30($sp)
label_0x34d3f0:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d3f0: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034d3f4: lw $a0, 0($v0)
    func_00162320();  // 162320                                 // 0x0034d3f8: jal 0x162320
    a1 = 0;                                                     // 0x0034d3fc: move $a1, $zero
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d400: lw $v0, -0x6240($gp)
    func_00162290();  // 162290                                 // 0x0034d404: jal 0x162290
    a0 = *(int32_t*)(v0);                                       // 0x0034d408: lw $a0, 0($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d40c: lw $v0, -0x6240($gp)
    func_00162468();  // 162468                                 // 0x0034d410: jal 0x162468
    a0 = *(int32_t*)(v0);                                       // 0x0034d414: lw $a0, 0($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d418: lw $v0, -0x6240($gp)
    a0 = 0;                                                     // 0x0034d41c: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x0034d420: jal 0x1aeef0
    *(uint8_t*)((v0) + 0x91) = 0;                               // 0x0034d424: sb $zero, 0x91($v0)
label_0x34d428:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034d428: ld $ra, 0x30($sp)
label_0x34d42c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034d42c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034d430: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034d434: lq $s0, 0($sp)
    return;                                                     // 0x0034d438: jr $ra
    sp = sp + 0x40;                                             // 0x0034d43c: addiu $sp, $sp, 0x40
}
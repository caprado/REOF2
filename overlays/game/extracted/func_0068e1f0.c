void func_0068e1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0068e1f0: addiu $sp, $sp, -0x10
    a2 = 2;                                                     // 0x0068e1f4: addiu $a2, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0068e1f8: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x0068e1fc: lbu $a1, 2($a0)
    if (a1 == a2) goto label_0x68e354;                          // 0x0068e200: beq $a1, $a2, 0x68e354
    at = 0x31 << 16;                                            // 0x0068e204: lui $at, 0x31
    v1 = 1;                                                     // 0x0068e208: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x68e308;                          // 0x0068e20c: beq $a1, $v1, 0x68e308
    /* nop */                                                   // 0x0068e210: nop 
    if (a1 == 0) goto label_0x68e224;                           // 0x0068e214: beqz $a1, 0x68e224
    /* nop */                                                   // 0x0068e218: nop 
    goto label_0x68e3dc;                                        // 0x0068e21c: b 0x68e3dc
    ra = *(int64_t*)(sp);                                       // 0x0068e220: ld $ra, 0($sp)
label_0x68e224:
    v1 = *(uint16_t*)((a0) + 0xbc8);                            // 0x0068e224: lhu $v1, 0xbc8($a0)
    if (v1 == 0) goto label_0x68e25c;                           // 0x0068e228: beqz $v1, 0x68e25c
    at = 0x49 << 16;                                            // 0x0068e22c: lui $at, 0x49
    at = 0x31 << 16;                                            // 0x0068e230: lui $at, 0x31
    v1 = g_003134de;  // Global at 0x003134de                   // 0x0068e234: lhu $v1, 0x34de($at)
    v1 = v1 & 3;                                                // 0x0068e238: andi $v1, $v1, 3
    if (v1 == 0) goto label_0x68e24c;                           // 0x0068e23c: beqz $v1, 0x68e24c
    /* nop */                                                   // 0x0068e240: nop 
    if (v1 != a2) goto label_0x68e3d8;                          // 0x0068e244: bne $v1, $a2, 0x68e3d8
    /* nop */                                                   // 0x0068e248: nop 
label_0x68e24c:
    func_0068e3f0();  // 68e3f0                                 // 0x0068e24c: jal 0x68e3f0
    /* nop */                                                   // 0x0068e250: nop 
    goto label_0x68e3d8;                                        // 0x0068e254: b 0x68e3d8
    /* nop */                                                   // 0x0068e258: nop 
label_0x68e25c:
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x0068e25c: lbu $a1, 3($a0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0068e260: lbu $v1, 0x12bd($at)
    if (a1 != v1) goto label_0x68e2b8;                          // 0x0068e264: bne $a1, $v1, 0x68e2b8
    /* nop */                                                   // 0x0068e268: nop 
    at = 0x31 << 16;                                            // 0x0068e26c: lui $at, 0x31
    v1 = g_003134de;  // Global at 0x003134de                   // 0x0068e270: lhu $v1, 0x34de($at)
    v1 = v1 & 3;                                                // 0x0068e274: andi $v1, $v1, 3
    if (v1 != 0) goto label_0x68e2a0;                           // 0x0068e278: bnez $v1, 0x68e2a0
    /* nop */                                                   // 0x0068e27c: nop 
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0068e280: lw $v1, 0x34($a0)
    v1 = *(int32_t*)((v1) + 0x1460);                            // 0x0068e284: lw $v1, 0x1460($v1)
    if (v1 == 0) goto label_0x68e3d8;                           // 0x0068e288: beqz $v1, 0x68e3d8
    /* nop */                                                   // 0x0068e28c: nop 
    func_0034ab30();  // 34ab30                                 // 0x0068e290: jal 0x34ab30
    /* nop */                                                   // 0x0068e294: nop 
    goto label_0x68e3d8;                                        // 0x0068e298: b 0x68e3d8
    /* nop */                                                   // 0x0068e29c: nop 
label_0x68e2a0:
    if (v1 != a2) goto label_0x68e3d8;                          // 0x0068e2a0: bne $v1, $a2, 0x68e3d8
    /* nop */                                                   // 0x0068e2a4: nop 
    func_0068e3f0();  // 68e3f0                                 // 0x0068e2a8: jal 0x68e3f0
    /* nop */                                                   // 0x0068e2ac: nop 
    goto label_0x68e3d8;                                        // 0x0068e2b0: b 0x68e3d8
    /* nop */                                                   // 0x0068e2b4: nop 
label_0x68e2b8:
    at = 0x31 << 16;                                            // 0x0068e2b8: lui $at, 0x31
    v1 = g_003134de;  // Global at 0x003134de                   // 0x0068e2bc: lhu $v1, 0x34de($at)
    v1 = v1 & 0xc;                                              // 0x0068e2c0: andi $v1, $v1, 0xc
    v1 = v1 >> 2;                                               // 0x0068e2c4: sra $v1, $v1, 2
    if (v1 != 0) goto label_0x68e2f0;                           // 0x0068e2c8: bnez $v1, 0x68e2f0
    /* nop */                                                   // 0x0068e2cc: nop 
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0068e2d0: lw $v1, 0x34($a0)
    v1 = *(int32_t*)((v1) + 0x1460);                            // 0x0068e2d4: lw $v1, 0x1460($v1)
    if (v1 == 0) goto label_0x68e3d8;                           // 0x0068e2d8: beqz $v1, 0x68e3d8
    /* nop */                                                   // 0x0068e2dc: nop 
    func_0034ab30();  // 34ab30                                 // 0x0068e2e0: jal 0x34ab30
    /* nop */                                                   // 0x0068e2e4: nop 
    goto label_0x68e3d8;                                        // 0x0068e2e8: b 0x68e3d8
    /* nop */                                                   // 0x0068e2ec: nop 
label_0x68e2f0:
    if (v1 != a2) goto label_0x68e3d8;                          // 0x0068e2f0: bne $v1, $a2, 0x68e3d8
    /* nop */                                                   // 0x0068e2f4: nop 
    func_0068e3f0();  // 68e3f0                                 // 0x0068e2f8: jal 0x68e3f0
    /* nop */                                                   // 0x0068e2fc: nop 
    goto label_0x68e3d8;                                        // 0x0068e300: b 0x68e3d8
    /* nop */                                                   // 0x0068e304: nop 
label_0x68e308:
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0068e308: lw $v1, 0x34($a0)
    v1 = *(int32_t*)((v1) + 0x1460);                            // 0x0068e30c: lw $v1, 0x1460($v1)
    if (v1 == 0) goto label_0x68e3d8;                           // 0x0068e310: beqz $v1, 0x68e3d8
    at = 0x31 << 16;                                            // 0x0068e314: lui $at, 0x31
    v1 = g_003134de;  // Global at 0x003134de                   // 0x0068e318: lhu $v1, 0x34de($at)
    v1 = v1 & 0x30;                                             // 0x0068e31c: andi $v1, $v1, 0x30
    v1 = v1 >> 4;                                               // 0x0068e320: sra $v1, $v1, 4
    if (v1 != 0) goto label_0x68e33c;                           // 0x0068e324: bnez $v1, 0x68e33c
    /* nop */                                                   // 0x0068e328: nop 
    func_0034ab30();  // 34ab30                                 // 0x0068e32c: jal 0x34ab30
    /* nop */                                                   // 0x0068e330: nop 
    goto label_0x68e3d8;                                        // 0x0068e334: b 0x68e3d8
    /* nop */                                                   // 0x0068e338: nop 
label_0x68e33c:
    if (v1 != a2) goto label_0x68e3d8;                          // 0x0068e33c: bne $v1, $a2, 0x68e3d8
    /* nop */                                                   // 0x0068e340: nop 
    func_0068e3f0();  // 68e3f0                                 // 0x0068e344: jal 0x68e3f0
    /* nop */                                                   // 0x0068e348: nop 
    goto label_0x68e3d8;                                        // 0x0068e34c: b 0x68e3d8
    /* nop */                                                   // 0x0068e350: nop 
label_0x68e354:
    v1 = g_003134de;  // Global at 0x003134de                   // 0x0068e354: lhu $v1, 0x34de($at)
    v1 = v1 & 0xc0;                                             // 0x0068e358: andi $v1, $v1, 0xc0
    v1 = v1 >> 6;                                               // 0x0068e35c: sra $v1, $v1, 6
    if (v1 != 0) goto label_0x68e3c8;                           // 0x0068e360: bnez $v1, 0x68e3c8
    /* nop */                                                   // 0x0068e364: nop 
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x0068e368: lbu $a1, 3($a0)
    v1 = 0x36 << 16;                                            // 0x0068e36c: lui $v1, 0x36
    v0 = *(uint16_t*)((a0) + 0xbd2);                            // 0x0068e370: lhu $v0, 0xbd2($a0)
    v1 = 0x003586d0;  // v1 + -0x7930                           // 0x0068e374: addiu $v1, $v1, -0x7930
    a1 = a1 << 3;                                               // 0x0068e378: sll $a1, $a1, 3
    v1 = v1 + a1;                                               // 0x0068e37c: addu $v1, $v1, $a1
    v0 = v0 << 4;                                               // 0x0068e380: sll $v0, $v0, 4
    v1 = *(int32_t*)(v1);                                       // 0x0068e384: lw $v1, 0($v1)
    v0 = v0 + v1;                                               // 0x0068e388: addu $v0, $v0, $v1
    v0 = *(int8_t*)((v0) + 0xd);                                // 0x0068e38c: lb $v0, 0xd($v0)
    if (v0 == 0) goto label_0x68e3a8;                           // 0x0068e390: beqz $v0, 0x68e3a8
    /* nop */                                                   // 0x0068e394: nop 
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x0068e398: lw $v0, 0x34($a0)
    v0 = *(int32_t*)((v0) + 0x1460);                            // 0x0068e39c: lw $v0, 0x1460($v0)
    if (v0 != 0) goto label_0x68e3b8;                           // 0x0068e3a0: bnez $v0, 0x68e3b8
    /* nop */                                                   // 0x0068e3a4: nop 
label_0x68e3a8:
    func_0068e3f0();  // 68e3f0                                 // 0x0068e3a8: jal 0x68e3f0
    /* nop */                                                   // 0x0068e3ac: nop 
    goto label_0x68e3d8;                                        // 0x0068e3b0: b 0x68e3d8
    /* nop */                                                   // 0x0068e3b4: nop 
label_0x68e3b8:
    func_0034ab30();  // 34ab30                                 // 0x0068e3b8: jal 0x34ab30
    /* nop */                                                   // 0x0068e3bc: nop 
    goto label_0x68e3d8;                                        // 0x0068e3c0: b 0x68e3d8
    /* nop */                                                   // 0x0068e3c4: nop 
label_0x68e3c8:
    if (v1 != a2) goto label_0x68e3d8;                          // 0x0068e3c8: bne $v1, $a2, 0x68e3d8
    /* nop */                                                   // 0x0068e3cc: nop 
    func_0068e3f0();  // 68e3f0                                 // 0x0068e3d0: jal 0x68e3f0
    /* nop */                                                   // 0x0068e3d4: nop 
label_0x68e3d8:
    ra = *(int64_t*)(sp);                                       // 0x0068e3d8: ld $ra, 0($sp)
label_0x68e3dc:
    return;                                                     // 0x0068e3dc: jr $ra
    sp = sp + 0x10;                                             // 0x0068e3e0: addiu $sp, $sp, 0x10
}
void func_006bd210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bd210: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x006bd214: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bd218: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bd21c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bd220: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bd224: sq $s0, 0($sp)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bd228: lbu $v1, 0x12bd($at)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd22c: lw $v0, -0x5ec4($gp)
    at = 0x49 << 16;                                            // 0x006bd230: lui $at, 0x49
    *(uint8_t*)((v0) + 0x14) = v1;                              // 0x006bd234: sb $v1, 0x14($v0)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006bd238: lbu $a0, 0x12bd($at)
    func_006bd110();  // 6bd110                                 // 0x006bd23c: jal 0x6bd110
    s0 = 0;                                                     // 0x006bd240: move $s0, $zero
    s0 = s0 + 1;                                                // 0x006bd244: addiu $s0, $s0, 1
    goto label_0x6bd320;                                        // 0x006bd248: b 0x6bd320
    s1 = 0;                                                     // 0x006bd24c: move $s1, $zero
label_0x6bd250:
    a0 = 0x48 << 16;                                            // 0x006bd250: lui $a0, 0x48
    a1 = v1 + s1;                                               // 0x006bd254: addu $a1, $v1, $s1
    at = 0x49 << 16;                                            // 0x006bd258: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bd25c: lbu $v1, 0x12bd($at)
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006bd260: addiu $a0, $a0, -0x42d0
    a1 = a1 << 8;                                               // 0x006bd264: sll $a1, $a1, 8
    if (s1 == v1) goto label_0x6bd31c;                          // 0x006bd268: beq $s1, $v1, 0x6bd31c
    s2 = a0 + a1;                                               // 0x006bd26c: addu $s2, $a0, $a1
    func_001afb40();  // 1afb40                                 // 0x006bd270: jal 0x1afb40
    /* nop */                                                   // 0x006bd274: nop 
    v1 = 1;                                                     // 0x006bd278: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bd2f4;                          // 0x006bd27c: bne $v0, $v1, 0x6bd2f4
    at = 0x31 << 16;                                            // 0x006bd280: lui $at, 0x31
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x006bd284: lw $v1, 0xbb8($s2)
    v1 = v1 & 0x70;                                             // 0x006bd288: andi $v1, $v1, 0x70
    if (v1 == 0) goto label_0x6bd2c4;                           // 0x006bd28c: beqz $v1, 0x6bd2c4
    a0 = s1;                                                    // 0x006bd290: move $a0, $s1
    at = 0x31 << 16;                                            // 0x006bd294: lui $at, 0x31
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x006bd298: lhu $a0, 0x1e2($s2)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006bd29c: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x6bd31c;                          // 0x006bd2a0: bne $a0, $v1, 0x6bd31c
    /* nop */                                                   // 0x006bd2a4: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd2a8: lw $v0, -0x5ec4($gp)
    a0 = s1;                                                    // 0x006bd2ac: move $a0, $s1
    v0 = v0 + s0;                                               // 0x006bd2b0: addu $v0, $v0, $s0
    func_006bd110();  // 6bd110                                 // 0x006bd2b4: jal 0x6bd110
    *(uint8_t*)((v0) + 0x14) = s1;                              // 0x006bd2b8: sb $s1, 0x14($v0)
    goto label_0x6bd31c;                                        // 0x006bd2bc: b 0x6bd31c
    s0 = s0 + 1;                                                // 0x006bd2c0: addiu $s0, $s0, 1
label_0x6bd2c4:
    func_001afa00();  // 1afa00                                 // 0x006bd2c4: jal 0x1afa00
    /* nop */                                                   // 0x006bd2c8: nop 
    v1 = 1;                                                     // 0x006bd2cc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bd31c;                          // 0x006bd2d0: bne $v0, $v1, 0x6bd31c
    /* nop */                                                   // 0x006bd2d4: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd2d8: lw $v0, -0x5ec4($gp)
    a0 = s1;                                                    // 0x006bd2dc: move $a0, $s1
    v0 = v0 + s0;                                               // 0x006bd2e0: addu $v0, $v0, $s0
    func_006bd110();  // 6bd110                                 // 0x006bd2e4: jal 0x6bd110
    *(uint8_t*)((v0) + 0x14) = s1;                              // 0x006bd2e8: sb $s1, 0x14($v0)
    goto label_0x6bd31c;                                        // 0x006bd2ec: b 0x6bd31c
    s0 = s0 + 1;                                                // 0x006bd2f0: addiu $s0, $s0, 1
label_0x6bd2f4:
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x006bd2f4: lhu $a0, 0x1e2($s2)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006bd2f8: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x6bd31c;                          // 0x006bd2fc: bne $a0, $v1, 0x6bd31c
    /* nop */                                                   // 0x006bd300: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd304: lw $v0, -0x5ec4($gp)
    a0 = s1;                                                    // 0x006bd308: move $a0, $s1
    v0 = v0 + s0;                                               // 0x006bd30c: addu $v0, $v0, $s0
    func_006bd110();  // 6bd110                                 // 0x006bd310: jal 0x6bd110
    *(uint8_t*)((v0) + 0x14) = s1;                              // 0x006bd314: sb $s1, 0x14($v0)
    s0 = s0 + 1;                                                // 0x006bd318: addiu $s0, $s0, 1
label_0x6bd31c:
    s1 = s1 + 1;                                                // 0x006bd31c: addiu $s1, $s1, 1
label_0x6bd320:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006bd320: lw $v1, -0x6124($gp)
    v1 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006bd324: sltu $v1, $s1, $v1
    if (v1 != 0) goto label_0x6bd250;                           // 0x006bd328: bnez $v1, 0x6bd250
    v1 = s1 << 4;                                               // 0x006bd32c: sll $v1, $s1, 4
    goto label_0x6bd348;                                        // 0x006bd330: b 0x6bd348
    a0 = 0xff;                                                  // 0x006bd334: addiu $a0, $zero, 0xff
label_0x6bd338:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd338: lw $v1, -0x5ec4($gp)
    v1 = v1 + s0;                                               // 0x006bd33c: addu $v1, $v1, $s0
    *(uint8_t*)((v1) + 0x14) = a0;                              // 0x006bd340: sb $a0, 0x14($v1)
    s0 = s0 + 1;                                                // 0x006bd344: addiu $s0, $s0, 1
label_0x6bd348:
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x006bd348: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x6bd338;                           // 0x006bd34c: bnez $v1, 0x6bd338
    /* nop */                                                   // 0x006bd350: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bd354: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bd358: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bd35c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bd360: lq $s0, 0($sp)
    return;                                                     // 0x006bd364: jr $ra
    sp = sp + 0x40;                                             // 0x006bd368: addiu $sp, $sp, 0x40
}
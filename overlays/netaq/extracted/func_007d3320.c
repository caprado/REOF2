void func_007d3320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d3320: addiu $sp, $sp, -0x20
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d3324: slti $at, $a0, 4
    if (at == 0) goto label_0x7d3418;                           // 0x007d3328: beqz $at, 0x7d3418
    *(uint64_t*)(sp) = ra;                                      // 0x007d332c: sd $ra, 0($sp)
    if (a2 != 0) goto label_0x7d33b0;                           // 0x007d3330: bnez $a2, 0x7d33b0
    at = 0x7d << 16;                                            // 0x007d3334: lui $at, 0x7d
    a1 = a0 << 4;                                               // 0x007d3338: sll $a1, $a0, 4
    v1 = 0x48 << 16;                                            // 0x007d333c: lui $v1, 0x48
    a1 = a1 + a0;                                               // 0x007d3340: addu $a1, $a1, $a0
    v1 = 0x0047bf12;  // v1 + -0x40ee                           // 0x007d3344: addiu $v1, $v1, -0x40ee
    a1 = a1 << 8;                                               // 0x007d3348: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x007d334c: addu $v1, $v1, $a1
    a1 = *(uint16_t*)(v1);                                      // 0x007d3350: lhu $a1, 0($v1)
    at = (a1 < 0x80) ? 1 : 0;                                   // 0x007d3354: slti $at, $a1, 0x80
    if (at == 0) goto label_0x7d3418;                           // 0x007d3358: beqz $at, 0x7d3418
    at = 0x49 << 16;                                            // 0x007d335c: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3360: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x7d3418;                          // 0x007d3364: bne $a0, $v1, 0x7d3418
    /* nop */                                                   // 0x007d3368: nop 
    v0 = 8;                                                     // 0x007d336c: addiu $v0, $zero, 8
    a3 = 4;                                                     // 0x007d3370: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x007d3374: sb $v0, 0x11($sp)
    a0 = 7;                                                     // 0x007d3378: addiu $a0, $zero, 7
    *(uint8_t*)((sp) + 0x16) = a1;                              // 0x007d337c: sb $a1, 0x16($sp)
    v0 = 1;                                                     // 0x007d3380: addiu $v0, $zero, 1
    *(uint8_t*)((sp) + 0x10) = a3;                              // 0x007d3384: sb $a3, 0x10($sp)
    a1 = sp + 0x10;                                             // 0x007d3388: addiu $a1, $sp, 0x10
    *(uint8_t*)((sp) + 0x14) = v0;                              // 0x007d338c: sb $v0, 0x14($sp)
    a2 = 0;                                                     // 0x007d3390: move $a2, $zero
    *(uint8_t*)((sp) + 0x12) = v1;                              // 0x007d3394: sb $v1, 0x12($sp)
    *(uint8_t*)((sp) + 0x15) = v1;                              // 0x007d3398: sb $v1, 0x15($sp)
    *(uint8_t*)((sp) + 0x13) = a3;                              // 0x007d339c: sb $a3, 0x13($sp)
    func_007d4900();  // 7d4900                                 // 0x007d33a0: jal 0x7d4900
    *(uint8_t*)((sp) + 0x17) = 0;                               // 0x007d33a4: sb $zero, 0x17($sp)
    goto label_0x7d341c;                                        // 0x007d33a8: b 0x7d341c
    ra = *(int64_t*)(sp);                                       // 0x007d33ac: ld $ra, 0($sp)
label_0x7d33b0:
    v1 = g_007d7f75;  // Global at 0x007d7f75                   // 0x007d33b0: lb $v1, 0x7f75($at)
    if (v1 == 0) goto label_0x7d3418;                           // 0x007d33b4: beqz $v1, 0x7d3418
    v1 = 0x7d << 16;                                            // 0x007d33b8: lui $v1, 0x7d
    a1 = a1 << 2;                                               // 0x007d33bc: sll $a1, $a1, 2
    v1 = 0x007d7690;  // v1 + 0x7690                            // 0x007d33c0: addiu $v1, $v1, 0x7690
    a2 = a0 & 0xff;                                             // 0x007d33c4: andi $a2, $a0, 0xff
    t1 = 0;                                                     // 0x007d33c8: move $t1, $zero
    a3 = v1 + a1;                                               // 0x007d33cc: addu $a3, $v1, $a1
    a0 = 0xff;                                                  // 0x007d33d0: addiu $a0, $zero, 0xff
label_0x7d33d4:
    v1 = *(uint8_t*)(a3);                                       // 0x007d33d4: lbu $v1, 0($a3)
    if (v1 != a2) goto label_0x7d3408;                          // 0x007d33d8: bne $v1, $a2, 0x7d3408
    t0 = t1;                                                    // 0x007d33dc: move $t0, $t1
    goto label_0x7d33f8;                                        // 0x007d33e0: b 0x7d33f8
    a1 = a3;                                                    // 0x007d33e4: move $a1, $a3
label_0x7d33e8:
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x007d33e8: lbu $v1, 1($a1)
    t0 = t0 + 1;                                                // 0x007d33ec: addiu $t0, $t0, 1
    *(uint8_t*)(a1) = v1;                                       // 0x007d33f0: sb $v1, 0($a1)
    a1 = a1 + 1;                                                // 0x007d33f4: addiu $a1, $a1, 1
label_0x7d33f8:
    v1 = (t0 < 3) ? 1 : 0;                                      // 0x007d33f8: slti $v1, $t0, 3
    if (v1 != 0) goto label_0x7d33e8;                           // 0x007d33fc: bnez $v1, 0x7d33e8
    /* nop */                                                   // 0x007d3400: nop 
    *(uint8_t*)(a1) = a0;                                       // 0x007d3404: sb $a0, 0($a1)
label_0x7d3408:
    t1 = t1 + 1;                                                // 0x007d3408: addiu $t1, $t1, 1
    v1 = (t1 < 4) ? 1 : 0;                                      // 0x007d340c: slti $v1, $t1, 4
    if (v1 != 0) goto label_0x7d33d4;                           // 0x007d3410: bnez $v1, 0x7d33d4
    a3 = a3 + 1;                                                // 0x007d3414: addiu $a3, $a3, 1
label_0x7d3418:
    ra = *(int64_t*)(sp);                                       // 0x007d3418: ld $ra, 0($sp)
label_0x7d341c:
    return;                                                     // 0x007d341c: jr $ra
    sp = sp + 0x20;                                             // 0x007d3420: addiu $sp, $sp, 0x20
}
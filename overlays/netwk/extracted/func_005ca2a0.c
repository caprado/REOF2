void func_005ca2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ca2a0: addiu $sp, $sp, -0x20
    a0 = 0x38;                                                  // 0x005ca2a4: addiu $a0, $zero, 0x38
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ca2a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ca2ac: sq $s0, 0($sp)
    func_0058dd40();  // 58dd40                                 // 0x005ca2b0: jal 0x58dd40
    s0 = 0;                                                     // 0x005ca2b4: move $s0, $zero
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca2b8: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005ca2bc: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x005ca2c0: lbu $a0, 1($a1)
    if (a0 == v1) goto label_0x5ca314;                          // 0x005ca2c4: beq $a0, $v1, 0x5ca314
    a2 = a1 + 1;                                                // 0x005ca2c8: addiu $a2, $a1, 1
    if (a0 == 0) goto label_0x5ca2dc;                           // 0x005ca2cc: beqz $a0, 0x5ca2dc
    /* nop */                                                   // 0x005ca2d0: nop 
    goto label_0x5ca3b4;                                        // 0x005ca2d4: b 0x5ca3b4
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca2d8: lw $v0, -0x5c0c($gp)
label_0x5ca2dc:
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005ca2dc: lh $v0, 4($a1)
    if (v0 != 0) goto label_0x5ca308;                           // 0x005ca2e0: bnez $v0, 0x5ca308
    v1 = a1 + 4;                                                // 0x005ca2e4: addiu $v1, $a1, 4
    v0 = a0 + 1;                                                // 0x005ca2e8: addiu $v0, $a0, 1
    v1 = 0xa;                                                   // 0x005ca2ec: addiu $v1, $zero, 0xa
    *(uint8_t*)(a2) = v0;                                       // 0x005ca2f0: sb $v0, 0($a2)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca2f4: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005ca2f8: sb $zero, 2($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca2fc: lw $v0, -0x5c0c($gp)
    goto label_0x5ca3b0;                                        // 0x005ca300: b 0x5ca3b0
    *(uint16_t*)((v0) + 6) = v1;                                // 0x005ca304: sh $v1, 6($v0)
label_0x5ca308:
    v0 = v0 + -1;                                               // 0x005ca308: addiu $v0, $v0, -1
    goto label_0x5ca3b0;                                        // 0x005ca30c: b 0x5ca3b0
    *(uint16_t*)(v1) = v0;                                      // 0x005ca310: sh $v0, 0($v1)
label_0x5ca314:
    v0 = *(int16_t*)((a1) + 6);                                 // 0x005ca314: lh $v0, 6($a1)
    if (v0 <= 0) goto label_0x5ca32c;                           // 0x005ca318: blez $v0, 0x5ca32c
    a0 = a1 + 6;                                                // 0x005ca31c: addiu $a0, $a1, 6
    v0 = v0 + -1;                                               // 0x005ca320: addiu $v0, $v0, -1
    goto label_0x5ca3b0;                                        // 0x005ca324: b 0x5ca3b0
    *(uint16_t*)(a0) = v0;                                      // 0x005ca328: sh $v0, 0($a0)
label_0x5ca32c:
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x005ca32c: lbu $v0, 2($a1)
    if (v0 == v1) goto label_0x5ca370;                          // 0x005ca330: beq $v0, $v1, 0x5ca370
    a2 = a1 + 2;                                                // 0x005ca334: addiu $a2, $a1, 2
    if (v0 == 0) goto label_0x5ca348;                           // 0x005ca338: beqz $v0, 0x5ca348
    /* nop */                                                   // 0x005ca33c: nop 
    goto label_0x5ca3b0;                                        // 0x005ca340: b 0x5ca3b0
    /* nop */                                                   // 0x005ca344: nop 
label_0x5ca348:
    v0 = v0 + 1;                                                // 0x005ca348: addiu $v0, $v0, 1
    a0 = 0;                                                     // 0x005ca34c: move $a0, $zero
    *(uint8_t*)(a2) = v0;                                       // 0x005ca350: sb $v0, 0($a2)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca354: lw $v0, -0x5c0c($gp)
    *(uint16_t*)((v0) + 8) = 0;                                 // 0x005ca358: sh $zero, 8($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca35c: lw $v0, -0x5c0c($gp)
    func_005cac90();  // 5cac90                                 // 0x005ca360: jal 0x5cac90
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x005ca364: sh $zero, 0xa($v0)
    goto label_0x5ca3b0;                                        // 0x005ca368: b 0x5ca3b0
    /* nop */                                                   // 0x005ca36c: nop 
label_0x5ca370:
    func_005cad30();  // 5cad30                                 // 0x005ca370: jal 0x5cad30
    /* nop */                                                   // 0x005ca374: nop 
    if (v0 != 0) goto label_0x5ca3b0;                           // 0x005ca378: bnez $v0, 0x5ca3b0
    /* nop */                                                   // 0x005ca37c: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca380: lw $v1, -0x5c0c($gp)
    v0 = *(int32_t*)((v1) + 0x180);                             // 0x005ca384: lw $v0, 0x180($v1)
    if (v0 != 0) goto label_0x5ca394;                           // 0x005ca388: bnez $v0, 0x5ca394
    s0 = -1;                                                    // 0x005ca38c: addiu $s0, $zero, -1
    s0 = 1;                                                     // 0x005ca390: addiu $s0, $zero, 1
label_0x5ca394:
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x005ca394: sb $zero, 1($v1)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca398: lw $v0, -0x5c0c($gp)
    v1 = 0xa;                                                   // 0x005ca39c: addiu $v1, $zero, 0xa
    func_0058d660();  // 58d660                                 // 0x005ca3a0: jal 0x58d660
    *(uint16_t*)((v0) + 4) = v1;                                // 0x005ca3a4: sh $v1, 4($v0)
    func_0058d9a0();  // 58d9a0                                 // 0x005ca3a8: jal 0x58d9a0
    /* nop */                                                   // 0x005ca3ac: nop 
label_0x5ca3b0:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca3b0: lw $v0, -0x5c0c($gp)
label_0x5ca3b4:
    func_0058dd40();  // 58dd40                                 // 0x005ca3b4: jal 0x58dd40
    a0 = *(uint8_t*)((v0) + 0x16c);                             // 0x005ca3b8: lbu $a0, 0x16c($v0)
    v0 = s0;                                                    // 0x005ca3bc: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ca3c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca3c4: lq $s0, 0($sp)
    return;                                                     // 0x005ca3c8: jr $ra
    sp = sp + 0x20;                                             // 0x005ca3cc: addiu $sp, $sp, 0x20
}
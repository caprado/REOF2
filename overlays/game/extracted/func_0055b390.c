void func_0055b390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055b390: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055b394: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055b398: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055b39c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0055b3a0: move $s1, $a0
    func_006159e0();  // 6159e0                                 // 0x0055b3a4: jal 0x6159e0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055b3a8: swc1 $f20, 0($sp)
    if (v0 == 0) goto label_0x55b4c8;                           // 0x0055b3ac: beqz $v0, 0x55b4c8
    /* nop */                                                   // 0x0055b3b0: nop 
    s0 = 0x48 << 16;                                            // 0x0055b3b4: lui $s0, 0x48
    g_0024b0b0 = 0;  // Global at 0x0024b0b0 (gp-0x6040)        // 0x0055b3b8: sh $zero, -0x6040($gp)
    goto label_0x55b434;                                        // 0x0055b3bc: b 0x55b434
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x0055b3c0: addiu $s0, $s0, -0x42d0
label_0x55b3c4:
    v1 = *(int8_t*)(s0);                                        // 0x0055b3c4: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x55b424;                           // 0x0055b3c8: beqz $v1, 0x55b424
    /* nop */                                                   // 0x0055b3cc: nop 
    v0 = a0 << 4;                                               // 0x0055b3d0: sll $v0, $a0, 4
    v1 = 0x48 << 16;                                            // 0x0055b3d4: lui $v1, 0x48
    a0 = v0 + a0;                                               // 0x0055b3d8: addu $a0, $v0, $a0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0055b3dc: addiu $v1, $v1, -0x42d0
    v0 = 0x4348 << 16;                                          // 0x0055b3e0: lui $v0, 0x4348
    a1 = a0 << 8;                                               // 0x0055b3e4: sll $a1, $a0, 8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055b3e8: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x0055b3ec: move $a0, $s1
    a1 = v1 + a1;                                               // 0x0055b3f0: addu $a1, $v1, $a1
    a2 = 0x3ffc;                                                // 0x0055b3f4: addiu $a2, $zero, 0x3ffc
    func_00611b60();  // 611b60                                 // 0x0055b3f8: jal 0x611b60
    a3 = 0;                                                     // 0x0055b3fc: move $a3, $zero
    if (v0 == 0) goto label_0x55b424;                           // 0x0055b400: beqz $v0, 0x55b424
    a0 = 2;                                                     // 0x0055b404: addiu $a0, $zero, 2
    v1 = 0xff;                                                  // 0x0055b408: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0055b40c: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0055b410: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0055b414: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0055b418: sb $zero, 0xb($s1)
    goto label_0x55b5ec;                                        // 0x0055b41c: b 0x55b5ec
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0055b420: sb $v1, 0x32($s1)
label_0x55b424:
    v1 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b424: lh $v1, -0x6040($gp)
    s0 = s0 + 0x1100;                                           // 0x0055b428: addiu $s0, $s0, 0x1100
    v1 = v1 + 1;                                                // 0x0055b42c: addiu $v1, $v1, 1
    g_0024b0b0 = v1;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b430: sh $v1, -0x6040($gp)
label_0x55b434:
    a0 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b434: lh $a0, -0x6040($gp)
    v1 = (a0 < 4) ? 1 : 0;                                      // 0x0055b438: slti $v1, $a0, 4
    if (v1 != 0) goto label_0x55b3c4;                           // 0x0055b43c: bnez $v1, 0x55b3c4
    /* nop */                                                   // 0x0055b440: nop 
    goto label_0x55b4c0;                                        // 0x0055b444: b 0x55b4c0
    s0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0055b448: lw $s0, -0x6144($gp)
label_0x55b44c:
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0055b44c: lbu $a0, 3($s0)
    v1 = 1;                                                     // 0x0055b450: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55b464;                          // 0x0055b454: beq $a0, $v1, 0x55b464
    v1 = 0x29;                                                  // 0x0055b458: addiu $v1, $zero, 0x29
    if (a0 != v1) goto label_0x55b4bc;                          // 0x0055b45c: bne $a0, $v1, 0x55b4bc
    /* nop */                                                   // 0x0055b460: nop 
label_0x55b464:
    v1 = *(int8_t*)(s0);                                        // 0x0055b464: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x55b4bc;                           // 0x0055b468: beqz $v1, 0x55b4bc
    /* nop */                                                   // 0x0055b46c: nop 
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0055b470: lh $v1, 0x540($s0)
    if (v1 <= 0) goto label_0x55b4bc;                           // 0x0055b474: blez $v1, 0x55b4bc
    /* nop */                                                   // 0x0055b478: nop 
    v0 = 0x4348 << 16;                                          // 0x0055b47c: lui $v0, 0x4348
    a0 = s1;                                                    // 0x0055b480: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055b484: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x0055b488: move $a1, $s0
    a2 = 0x3ffc;                                                // 0x0055b48c: addiu $a2, $zero, 0x3ffc
    func_00611b60();  // 611b60                                 // 0x0055b490: jal 0x611b60
    a3 = 0;                                                     // 0x0055b494: move $a3, $zero
    if (v0 == 0) goto label_0x55b4bc;                           // 0x0055b498: beqz $v0, 0x55b4bc
    a0 = 2;                                                     // 0x0055b49c: addiu $a0, $zero, 2
    v1 = 0xff;                                                  // 0x0055b4a0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0055b4a4: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0055b4a8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0055b4ac: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0055b4b0: sb $zero, 0xb($s1)
    goto label_0x55b5ec;                                        // 0x0055b4b4: b 0x55b5ec
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0055b4b8: sb $v1, 0x32($s1)
label_0x55b4bc:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x0055b4bc: lw $s0, 0x1c($s0)
label_0x55b4c0:
    if (s0 != 0) goto label_0x55b44c;                           // 0x0055b4c0: bnez $s0, 0x55b44c
    /* nop */                                                   // 0x0055b4c4: nop 
label_0x55b4c8:
    s0 = 0x48 << 16;                                            // 0x0055b4c8: lui $s0, 0x48
    g_0024b0b0 = 0;  // Global at 0x0024b0b0 (gp-0x6040)        // 0x0055b4cc: sh $zero, -0x6040($gp)
    goto label_0x55b5dc;                                        // 0x0055b4d0: b 0x55b5dc
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x0055b4d4: addiu $s0, $s0, -0x42d0
label_0x55b4d8:
    a0 = *(int32_t*)((s0) + 0xcf0);                             // 0x0055b4d8: lw $a0, 0xcf0($s0)
    v1 = 0xff00 << 16;                                          // 0x0055b4dc: lui $v1, 0xff00
    v1 = a0 & v1;                                               // 0x0055b4e0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x55b5cc;                           // 0x0055b4e4: beqz $v1, 0x55b5cc
    at = 0x31 << 16;                                            // 0x0055b4e8: lui $at, 0x31
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0055b4ec: lhu $a0, 0x1e2($s0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0055b4f0: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x55b5cc;                          // 0x0055b4f4: bne $a0, $v1, 0x55b5cc
    /* nop */                                                   // 0x0055b4f8: nop 
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0055b4fc: lb $a1, 3($s0)
    func_0057dea0();  // 57dea0                                 // 0x0055b500: jal 0x57dea0
    a0 = s1;                                                    // 0x0055b504: move $a0, $s1
    FPU_F20 = FPU_F0;                                           // 0x0055b508: mov.s $f20, $f0
    v1 = 0x43c8 << 16;                                          // 0x0055b50c: lui $v1, 0x43c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055b510: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055b514: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0055b518: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x55b5b8;                         // 0x0055b51c: bc1f 0x55b5b8
    a0 = s0;                                                    // 0x0055b520: move $a0, $s0
    func_0063df50();  // 63df50                                 // 0x0055b524: jal 0x63df50
    /* nop */                                                   // 0x0055b528: nop 
    if (v0 == 0) goto label_0x55b5cc;                           // 0x0055b52c: beqz $v0, 0x55b5cc
    at = 0x49 << 16;                                            // 0x0055b530: lui $at, 0x49
    v1 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b534: lh $v1, -0x6040($gp)
    a0 = g_0048fe80;  // Global at 0x0048fe80                   // 0x0055b538: lw $a0, -0x180($at)
    v1 = v1 << 1;                                               // 0x0055b53c: sll $v1, $v1, 1
    a0 = a0 | 0x2000;                                           // 0x0055b540: ori $a0, $a0, 0x2000
    at = 0x49 << 16;                                            // 0x0055b544: lui $at, 0x49
    g_0048fe80 = a0;  // Global at 0x0048fe80                   // 0x0055b548: sw $a0, -0x180($at)
    a0 = s1 + v1;                                               // 0x0055b54c: addu $a0, $s1, $v1
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x0055b550: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x0055b554: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x0055b558: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0055b55c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055b560: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x55b5cc;                            // 0x0055b564: bgtz $v1, 0x55b5cc
    a0 = s0;                                                    // 0x0055b568: move $a0, $s0
    func_001b84b0();  // 1b84b0                                 // 0x0055b56c: jal 0x1b84b0
    a1 = 0;                                                     // 0x0055b570: move $a1, $zero
    func_0055b610();  // 55b610                                 // 0x0055b574: jal 0x55b610
    FPU_F12 = FPU_F20;                                          // 0x0055b578: mov.s $f12, $f20
    v1 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b57c: lh $v1, -0x6040($gp)
    v1 = v1 << 1;                                               // 0x0055b580: sll $v1, $v1, 1
    v1 = s1 + v1;                                               // 0x0055b584: addu $v1, $s1, $v1
    *(uint16_t*)((v1) + 0xc) = v0;                              // 0x0055b588: sh $v0, 0xc($v1)
    a0 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b58c: lh $a0, -0x6040($gp)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0055b590: lbu $v1, -0x5f20($gp)
    a0 = a0 << 1;                                               // 0x0055b594: sll $a0, $a0, 1
    a1 = s1 + a0;                                               // 0x0055b598: addu $a1, $s1, $a0
    a0 = *(int16_t*)((a1) + 0xc);                               // 0x0055b59c: lh $a0, 0xc($a1)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0055b5a0: div $zero, $a0, $v1
    /* nop */                                                   // 0x0055b5a4: nop 
    /* nop */                                                   // 0x0055b5a8: nop 
    v1 = lo;                                                    // 0x0055b5ac: mflo $v1
    goto label_0x55b5cc;                                        // 0x0055b5b0: b 0x55b5cc
    *(uint16_t*)((a1) + 0xc) = v1;                              // 0x0055b5b4: sh $v1, 0xc($a1)
label_0x55b5b8:
    v1 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b5b8: lh $v1, -0x6040($gp)
    a0 = 1;                                                     // 0x0055b5bc: addiu $a0, $zero, 1
    v1 = v1 << 1;                                               // 0x0055b5c0: sll $v1, $v1, 1
    v1 = s1 + v1;                                               // 0x0055b5c4: addu $v1, $s1, $v1
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x0055b5c8: sh $a0, 0xc($v1)
label_0x55b5cc:
    v1 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b5cc: lh $v1, -0x6040($gp)
    s0 = s0 + 0x1100;                                           // 0x0055b5d0: addiu $s0, $s0, 0x1100
    v1 = v1 + 1;                                                // 0x0055b5d4: addiu $v1, $v1, 1
    g_0024b0b0 = v1;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b5d8: sh $v1, -0x6040($gp)
label_0x55b5dc:
    v1 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b5dc: lh $v1, -0x6040($gp)
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x0055b5e0: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x55b4d8;                           // 0x0055b5e4: bnez $v1, 0x55b4d8
    /* nop */                                                   // 0x0055b5e8: nop 
label_0x55b5ec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055b5ec: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055b5f0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055b5f4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b5f8: lq $s0, 0x10($sp)
    return;                                                     // 0x0055b5fc: jr $ra
    sp = sp + 0x40;                                             // 0x0055b600: addiu $sp, $sp, 0x40
}
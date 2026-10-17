void func_006b5720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b5720: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b5724: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b5728: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b572c: sd $s1, 0x18($sp)
    s1 = 0;                                                     // 0x006b5730: move $s1, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5734: sd $s2, 0x20($sp)
    s2 = a3;                                                    // 0x006b5738: move $s2, $a3
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b573c: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x006b5740: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b5744: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x006b5748: move $s4, $a0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b574c: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b5750: sd $ra, 0x40($sp)
    *(float*)((sp) + 0x58) = FPU_F22;  // Store float           // 0x006b5754: swc1 $f22, 0x58($sp)
    *(float*)((sp) + 0x50) = FPU_F21;  // Store float           // 0x006b5758: swc1 $f21, 0x50($sp)
    *(float*)((sp) + 0x48) = FPU_F20;  // Store float           // 0x006b575c: swc1 $f20, 0x48($sp)
    v1 = 0x6b << 16;                                            // 0x006b5760: lui $v1, 0x6b
    v1 = 0x006b57ac;  // v1 + 0x57ac                            // 0x006b5764: addiu $v1, $v1, 0x57ac
    v0 = g_006b57ac;  // Global at 0x006b57ac                   // 0x006b5768: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b578c;                           // 0x006b576c: bnez $v0, 0x6b578c
    /* nop */                                                   // 0x006b5770: nop 
    a0 = 0x6b << 16;                                            // 0x006b5774: lui $a0, 0x6b
    a0 = 0x006b57c0;  // a0 + 0x57c0                            // 0x006b5778: addiu $a0, $a0, 0x57c0
    a3 = g_006b57b4;  // Global at 0x006b57b4                   // 0x006b577c: lw $a3, 8($v1)
    a1 = g_006b57b8;  // Global at 0x006b57b8                   // 0x006b5780: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b5784: jal 0x6db1a0
    a2 = g_006b57b0;  // Global at 0x006b57b0                   // 0x006b5788: lw $a2, 4($v1)
label_0x6b578c:
    goto label_0x6b57c0;                                        // 0x006b578c: b 0x6b57c0
    /* nop */                                                   // 0x006b5790: nop 
    *(uint8_t*)((fp) + 0x5491) = t1;                            // 0x006b5794: sb $t1, 0x5491($fp)
    s3 = *(int16_t*)((k0) + 0x1333);                            // 0x006b5798: lh $s3, 0x1333($k0)
    t5 = *(int64_t*)((a3) + 0x3f8f);                            // 0x006b579c: ld $t5, 0x3f8f($a3)
    *(uint8_t*)((t7) + -0x7eb7) = fp;                           // 0x006b57a0: sb $fp, -0x7eb7($t7)
    fp = t0 + s0;                                               // 0x006b57a4: add $fp, $t0, $s0
    sp = *(int64_t*)((t3) + -0x2c1);                            // 0x006b57a8: ld $sp, -0x2c1($t3)
    /* nop */                                                   // 0x006b57ac: nop 
    t5 = (v1 < 0x5d9a) ? 1 : 0;                                 // 0x006b57b0: slti $t5, $v1, 0x5d9a
    s0 = *(int16_t*)0xffffb654;                                 // 0x006b57b4: lh $s0, -0x49ac($zero)
    t5 = (v1 < 0x5cce) ? 1 : 0;                                 // 0x006b57b8: slti $t5, $v1, 0x5cce
    /* nop */                                                   // 0x006b57bc: nop 
label_0x6b57c0:
    t8 = *(int16_t*)((t0) + 0x51a8);                            // 0x006b57c0: lh $t8, 0x51a8($t0)
    t9 = t0 + -0x89a;                                           // 0x006b57c4: addiu $t9, $t0, -0x89a
    *(uint16_t*)((t0) + 0x60dc) = t8;                           // 0x006b57c8: sh $t8, 0x60dc($t0)
    if (!FPU_cond) { t8 = t0 + 0x656a; goto label_0x6cedb8; }   // 0x006b57cc: bc1? 0x6cedb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b57d0: daddiu $t8, $t0, 0x656a
    t8 = t0 + -0x48da;                                          // 0x006b57d4: daddiu $t8, $t0, -0x48da
    t8 = t0 + 0x51fa;                                           // 0x006b57d8: daddiu $t8, $t0, 0x51fa
    sp = t0 + -0x28d6;                                          // 0x006b57dc: addiu $sp, $t0, -0x28d6
    t8 = t0 + 0x752a;                                           // 0x006b57e0: addiu $t8, $t0, 0x752a
    t8 = t0 + 0x752a;                                           // 0x006b57e4: addiu $t8, $t0, 0x752a
    sp = t0 + 0x372a;                                           // 0x006b57e8: addiu $sp, $t0, 0x372a
    /* sdr $gp, 0x1538($zero) */                                // 0x006b57ec: sdr $gp, 0x1538($zero)
    t8 = t0 + 0x51e8;                                           // 0x006b57f0: addiu $t8, $t0, 0x51e8
    t8 = t0 + 0x60de;                                           // 0x006b57f4: daddiu $t8, $t0, 0x60de
    v0 = 0x73 << 16;                                            // 0x006b57f8: lui $v0, 0x73
    s3 = 0x0072ff30;  // v0 + -0xd0                             // 0x006b57fc: addiu $s3, $v0, -0xd0
    t8 = t0 + 0x64e2;                                           // 0x006b5800: daddiu $t8, $t0, 0x64e2
    t8 = t0 + 0x51a2;                                           // 0x006b5804: daddiu $t8, $t0, 0x51a2
    t8 = t4 + 0x5022;                                           // 0x006b5808: daddiu $t8, $t4, 0x5022
    gp = t0 + 0x5722;                                           // 0x006b580c: addiu $gp, $t0, 0x5722
    if (s7 <= 0) goto label_0x6a1eb4;                           // 0x006b5810: blez $s7, 0x6a1eb4
    *(uint16_t*)((t0) + 0x52aa) = t8;                           // 0x006b5814: sh $t8, 0x52aa($t0)
    if (!COP0_cond) { func_00114300();  // 114300 goto label_0x6cacfc; }  // 0x006b5818: bc0? 0x6cacfc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b581c: jal 0x114300
    *(uint16_t*)((t6) + 0x64ba) = v0;                           // 0x006b5820: sh $v0, 0x64ba($t6)
    t8 = t0 + 0x52aa;                                           // 0x006b5824: daddiu $t8, $t0, 0x52aa
    /* .word 0x471c5520 (not an instruction) */                 // 0x006b5828: .word 0x471c5520
    k1 = t7 + -0x1b5e;                                          // 0x006b582c: daddiu $k1, $t7, -0x1b5e
    *(uint16_t*)((t0) + 0x64de) = t8;                           // 0x006b5830: sh $t8, 0x64de($t0)
    t9 = s0 ^ 0x5522;                                           // 0x006b5834: xori $t9, $s0, 0x5522
    t8 = *(int16_t*)((t0) + 0x51aa);                            // 0x006b5838: lh $t8, 0x51aa($t0)
    *(uint16_t*)((t0) + 0x52aa) = t8;                           // 0x006b583c: sh $t8, 0x52aa($t0)
    if (!COP0_cond) { *(uint16_t*)((t6) + 0x64ba) = v0; goto label_0x6cad24; }  // 0x006b5840: bc0? 0x6cad24
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5844: sh $v0, 0x64ba($t6)
    func_00114330();  // 114330                                 // 0x006b5848: jal 0x114330
    sp = 0 | 0xd522;                                            // 0x006b584c: ori $sp, $zero, 0xd522
    k0 = t0 + 0x75ee;                                           // 0x006b5850: addiu $k0, $t0, 0x75ee
    t8 = t0 + 0x752a;                                           // 0x006b5854: addiu $t8, $t0, 0x752a
    t9 = *(int16_t*)((t0) + -0x4014);                           // 0x006b5858: lh $t9, -0x4014($t0)
    if (s7 <= 0) goto label_0x6a9f00;                           // 0x006b585c: blez $s7, 0x6a9f00
    t8 = t0 + 0x64e2;                                           // 0x006b5860: daddiu $t8, $t0, 0x64e2
    *(uint16_t*)((t0) + 0x64de) = t8;                           // 0x006b5864: sh $t8, 0x64de($t0)
    /* .word 0x071c5520 (not an instruction) */                 // 0x006b5868: .word 0x071c5520
    t8 = t0 + 0x60e2;                                           // 0x006b586c: daddiu $t8, $t0, 0x60e2
    t2 = gp << 0x14;  // 64-bit                                 // 0x006b5870: dsll $t2, $gp, 0x14
    t8 = t0 + 0x656a;                                           // 0x006b5874: daddiu $t8, $t0, 0x656a
    if (!FPU_cond) { v1 = *(vec128_t*)((s7) + 0x37a6); goto label_0x6ced64; }  // 0x006b5878: bc1? 0x6ced64
    /* (delay slot executed only when the branch above is taken) */  // 0x006b587c: lq $v1, 0x37a6($s7)
    if (t0 != gp) goto label_0x6cae24;                          // 0x006b5880: bne $t0, $gp, 0x6cae24
    t8 = t0 + 0x656a;                                           // 0x006b5884: daddiu $t8, $t0, 0x656a
    v1 = s7 ^ 0xd7a2;                                           // 0x006b5888: xori $v1, $s7, 0xd7a2
    t8 = *(int16_t*)((t0) + 0x60de);                            // 0x006b588c: lh $t8, 0x60de($t0)
    /* sdr $gp, 0x153c($zero) */                                // 0x006b5890: sdr $gp, 0x153c($zero)
    func_031e4aa8();  // 31e4aa8                                // 0x006b5894: jal 0x31e4aa8
    if (s7 <= 0) goto label_0x69a754;                           // 0x006b5898: blez $s7, 0x69a754
    if (t8 == t8) goto label_0x6d4f88;                          // 0x006b589c: beq $t8, $t8, 0x6d4f88
    sp = s0 | 0xd55e;                                           // 0x006b58a0: ori $sp, $s0, 0xd55e
    func_05a1caa8();  // 5a1caa8                                // 0x006b58a4: jal 0x5a1caa8
    if (0 == t8) goto label_0x6d4f94;                           // 0x006b58a8: beq $zero, $t8, 0x6d4f94
    sp = t0 | 0xd52a;                                           // 0x006b58ac: ori $sp, $t0, 0xd52a
    func_03e1caa8();  // 3e1caa8                                // 0x006b58b0: jal 0x3e1caa8
    if (t0 == t8) goto label_0x6d4fa0;                          // 0x006b58b4: beq $t0, $t8, 0x6d4fa0
    /* .word 0x751872a8 (not an instruction) */                 // 0x006b58b8: .word 0x751872a8
    t8 = t0 + 0x752a;                                           // 0x006b58bc: addiu $t8, $t0, 0x752a
    func_0071a158();  // 71a158                                 // 0x006b58c0: jal 0x71a158
    t8 = t0 + 0x752a;                                           // 0x006b58c4: addiu $t8, $t0, 0x752a
    t8 = t0 + 0x7dba;                                           // 0x006b58c8: daddiu $t8, $t0, 0x7dba
    gp = t0 + 0x7dfa;                                           // 0x006b58cc: addiu $gp, $t0, 0x7dfa
    gp = t0 + 0x5564;                                           // 0x006b58d0: addi $gp, $t0, 0x5564
    t8 = t0 + 0x51e8;                                           // 0x006b58d4: addiu $t8, $t0, 0x51e8
    t8 = t0 + 0x752a;                                           // 0x006b58d8: addiu $t8, $t0, 0x752a
    t8 = t0 + 0x752a;                                           // 0x006b58dc: addiu $t8, $t0, 0x752a
    *(float*)((t0) + 0x1de8) = FPU_F24;  // Store float         // 0x006b58e0: swc1 $f24, 0x1de8($t0)
    t8 = *(int16_t*)((t0) + 0x3de8);                            // 0x006b58e4: lh $t8, 0x3de8($t0)
    fp = t0 & 0xbdea;                                           // 0x006b58e8: andi $fp, $t0, 0xbdea
    s4 = t0 + -0x216;                                           // 0x006b58ec: addiu $s4, $t0, -0x216
    t8 = 0x7daa;                                                // 0x006b58f0: daddiu $t8, $zero, 0x7daa
    t8 = t0 + -0x2276;                                          // 0x006b58f4: addiu $t8, $t0, -0x2276
    if (!FPU_cond) { *(uint16_t*)((t0) + 0x5de8) = t8; goto label_0x6b1ca4; }  // 0x006b58f8: bc1? 0x6b1ca4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b58fc: sh $t8, 0x5de8($t0)
    s4 = t0 + -0x216;                                           // 0x006b5900: addiu $s4, $t0, -0x216
    t8 = 0x7daa;                                                // 0x006b5904: daddiu $t8, $zero, 0x7daa
    gp = t8 + -0x2ae0;                                          // 0x006b5908: daddiu $gp, $t8, -0x2ae0
    a1 = s7 ^ 0xf7a6;                                           // 0x006b590c: xori $a1, $s7, 0xf7a6
    t8 = t0 + 0x613a;                                           // 0x006b5910: daddiu $t8, $t0, 0x613a
    goto label_0x6b5944;                                        // 0x006b5914: b 0x6b5944
    /* nop */                                                   // 0x006b5918: nop 
    t1 = t2 + -0x7a78;                                          // 0x006b591c: addiu $t1, $t2, -0x7a78
    func_02cf6a10();  // 2cf6a10                                // 0x006b5920: jal 0x2cf6a10
    s1 = *(int64_t*)((t0) + 0x7547);                            // 0x006b5924: ld $s1, 0x7547($t0)
    *(uint64_t*)((v1) + 0x7b32) = s7;                           // 0x006b5928: sd $s7, 0x7b32($v1)
    s6 = t4 + s3;                                               // 0x006b592c: add $s6, $t4, $s3
    a1 = s1 + s5;                                               // 0x006b5930: add $a1, $s1, $s5
    t5 = (v1 < 0x5da9) ? 1 : 0;                                 // 0x006b5934: slti $t5, $v1, 0x5da9
    s0 = *(int16_t*)0xffffb655;                                 // 0x006b5938: lh $s0, -0x49ab($zero)
    t5 = (v1 < 0x5cfd) ? 1 : 0;                                 // 0x006b593c: slti $t5, $v1, 0x5cfd
    /* nop */                                                   // 0x006b5940: nop 
label_0x6b5944:
    v0 = 0x6b << 16;                                            // 0x006b5944: lui $v0, 0x6b
    v0 = 0x006b5934;  // v0 + 0x5934                            // 0x006b5948: addiu $v0, $v0, 0x5934
    a0 = 0x6b << 16;                                            // 0x006b594c: lui $a0, 0x6b
    a0 = 0x006b5914;  // a0 + 0x5914                            // 0x006b5950: addiu $a0, $a0, 0x5914
    a3 = g_006b5938;  // Global at 0x006b5938                   // 0x006b5954: lw $a3, 4($v0)
    a1 = g_006b593c;  // Global at 0x006b593c                   // 0x006b5958: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b595c: jal 0x6db1a0
    a2 = g_006b5934;  // Global at 0x006b5934                   // 0x006b5960: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x006b5964: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5968: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b596c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b5970: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b5974: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b5978: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b597c: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b5980: ld $ra, 0x40($sp)
    FPU_F22 = *(float*)((sp) + 0x58);  // Load float            // 0x006b5984: lwc1 $f22, 0x58($sp)
    FPU_F21 = *(float*)((sp) + 0x50);  // Load float            // 0x006b5988: lwc1 $f21, 0x50($sp)
    FPU_F20 = *(float*)((sp) + 0x48);  // Load float            // 0x006b598c: lwc1 $f20, 0x48($sp)
    return;                                                     // 0x006b5990: jr $ra
    sp = sp + 0x60;                                             // 0x006b5994: addiu $sp, $sp, 0x60
}
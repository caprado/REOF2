void func_0070b660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b660: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070b664: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070b668: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0070b66c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x0070b670: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0070b674: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0070b678: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0070b67c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x0070b680: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x0070b684: addiu $v0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x0070b688: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0070b68c: sb $v0, 1($s0)
    a0 = -1;                                                    // 0x0070b690: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = v0;                             // 0x0070b694: sb $v0, 0x54f($s0)
    at = 0x25 << 16;                                            // 0x0070b698: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x0070b69c: sw $v1, 0xf0($s0)
    v0 = 0x20 << 16;                                            // 0x0070b6a0: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x0070b6a4: sb $zero, 0xc9c($s0)
    v1 = 0x0020ffff;  // v0 | 0xffff                            // 0x0070b6a8: ori $v1, $v0, 0xffff
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x0070b6ac: sh $a0, 0x520($s0)
    v0 = 0x2e;                                                  // 0x0070b6b0: addiu $v0, $zero, 0x2e
    a3 = g_0024a600;  // Global at 0x0024a600                   // 0x0070b6b4: lw $a3, -0x5a00($at)
    a0 = s0 + 0xbfc;                                            // 0x0070b6b8: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x0070b6bc: move $a1, $zero
    a2 = 4;                                                     // 0x0070b6c0: addiu $a2, $zero, 4
    *(uint32_t*)((s0) + 0x1a8) = a3;                            // 0x0070b6c4: sw $a3, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x0070b6c8: lui $at, 0x25
    a3 = g_0024a604;  // Global at 0x0024a604                   // 0x0070b6cc: lw $a3, -0x59fc($at)
    *(uint32_t*)((s0) + 0x1d8) = a3;                            // 0x0070b6d0: sw $a3, 0x1d8($s0)
    at = 0x25 << 16;                                            // 0x0070b6d4: lui $at, 0x25
    a3 = g_0024a608;  // Global at 0x0024a608                   // 0x0070b6d8: lw $a3, -0x59f8($at)
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x0070b6dc: lwc1 $f3, 0($a3)
    FPU_F2 = *(float*)((a3) + 4);  // Load float                // 0x0070b6e0: lwc1 $f2, 4($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x0070b6e4: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((a3) + 0xc);  // Load float              // 0x0070b6e8: lwc1 $f0, 0xc($a3)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x0070b6ec: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0070b6f0: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x0070b6f4: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0070b6f8: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x0070b6fc: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0070b700: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x0070b704: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0070b708: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0070b70c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0070b710: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x0070b714: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0070b718: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0070b71c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0070b720: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x0070b724: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0070b728: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0070b72c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0070b730: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x0070b734: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x0070b738: swc1 $f0, 0x1c8($s0)
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x0070b73c: lw $a3, 0xcb0($s0)
    a3 = a3 | 0x201;                                            // 0x0070b740: ori $a3, $a3, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x0070b744: sw $a3, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x0070b748: sw $v1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x0070b74c: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x0070b750: sb $v0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x0070b754: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x0070b758: sb $zero, 0xd00($s0)
    func_00107c70();  // 107c70                                 // 0x0070b75c: jal 0x107c70
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x0070b760: sb $zero, 0xd14($s0)
    a0 = s0 + 0xc;                                              // 0x0070b764: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x0070b768: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0070b76c: jal 0x107c70
    a2 = 8;                                                     // 0x0070b770: addiu $a2, $zero, 8
    v0 = 0x5b;                                                  // 0x0070b774: addiu $v0, $zero, 0x5b
    v1 = 0x222;                                                 // 0x0070b778: addiu $v1, $zero, 0x222
    *(uint16_t*)((s0) + 0xbf6) = v0;                            // 0x0070b77c: sh $v0, 0xbf6($s0)
    *(uint16_t*)((s0) + 0xbf8) = v1;                            // 0x0070b780: sh $v1, 0xbf8($s0)
    v0 = 0x76 << 16;                                            // 0x0070b784: lui $v0, 0x76
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0070b788: lbu $a0, 0xbb0($s0)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0070b78c: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x0070b790: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0070b794: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0070b798: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0070b79c: addu $v0, $v0, $v1
    v1 = *(uint8_t*)(v0);                                       // 0x0070b7a0: lbu $v1, 0($v0)
    v0 = v1 & 2;                                                // 0x0070b7a4: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x70b7cc;                           // 0x0070b7a8: beqz $v0, 0x70b7cc
    v0 = v1 & 1;                                                // 0x0070b7ac: andi $v0, $v1, 1
    v1 = 4;                                                     // 0x0070b7b0: addiu $v1, $zero, 4
    v0 = 5;                                                     // 0x0070b7b4: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0070b7b8: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0070b7bc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070b7c0: sb $v0, 0xa($s0)
    goto label_0x70b82c;                                        // 0x0070b7c4: b 0x70b82c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0070b7c8: sb $zero, 0xb($s0)
label_0x70b7cc:
    if (v0 == 0) goto label_0x70b818;                           // 0x0070b7cc: beqz $v0, 0x70b818
    /* nop */                                                   // 0x0070b7d0: nop 
    v0 = 4;                                                     // 0x0070b7d4: addiu $v0, $zero, 4
    v1 = 2;                                                     // 0x0070b7d8: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0070b7dc: sb $v0, 8($s0)
    at = 0x49 << 16;                                            // 0x0070b7e0: lui $at, 0x49
    v0 = 5;                                                     // 0x0070b7e4: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0070b7e8: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070b7ec: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0070b7f0: sb $zero, 0xb($s0)
    v0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x0070b7f4: lw $v0, -8($at)
    v0 = v0 & 0x80;                                             // 0x0070b7f8: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x70b830;                           // 0x0070b7fc: bnez $v0, 0x70b830
    a0 = s0;                                                    // 0x0070b800: move $a0, $s0
    a0 = 0x47;                                                  // 0x0070b804: addiu $a0, $zero, 0x47
    func_005433f0();  // 5433f0                                 // 0x0070b808: jal 0x5433f0
    a1 = 1;                                                     // 0x0070b80c: addiu $a1, $zero, 1
    goto label_0x70b82c;                                        // 0x0070b810: b 0x70b82c
    /* nop */                                                   // 0x0070b814: nop 
label_0x70b818:
    v0 = 1;                                                     // 0x0070b818: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0070b81c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0070b820: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0070b824: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0070b828: sb $zero, 0xb($s0)
label_0x70b82c:
    a0 = s0;                                                    // 0x0070b82c: move $a0, $s0
label_0x70b830:
    func_0070eba0();  // 70eba0                                 // 0x0070b830: jal 0x70eba0
    /* nop */                                                   // 0x0070b834: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0070b838: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0070b83c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0070b840: andi $v1, $v0, 0xffff
    a2 = 0x78;                                                  // 0x0070b844: addiu $a2, $zero, 0x78
    v0 = 0xb4;                                                  // 0x0070b848: addiu $v0, $zero, 0xb4
    a0 = s0;                                                    // 0x0070b84c: move $a0, $s0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070b850: div $zero, $v1, $v0
    a1 = 0;                                                     // 0x0070b854: move $a1, $zero
    /* nop */                                                   // 0x0070b858: nop 
    v1 = hi;                                                    // 0x0070b85c: mfhi $v1
    v0 = 0xff;                                                  // 0x0070b860: addiu $v0, $zero, 0xff
    v1 = v1 + 0x78;                                             // 0x0070b864: addiu $v1, $v1, 0x78
    *(uint16_t*)((s0) + 0xd24) = v1;                            // 0x0070b868: sh $v1, 0xd24($s0)
    *(uint8_t*)((s0) + 0xbca) = 0;                              // 0x0070b86c: sb $zero, 0xbca($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070b870: lbu $v1, -0x5f20($gp)
    lo = a2 / v1; hi = a2 % v1;                                 // 0x0070b874: div $zero, $a2, $v1
    /* nop */                                                   // 0x0070b878: nop 
    /* nop */                                                   // 0x0070b87c: nop 
    v1 = lo;                                                    // 0x0070b880: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0070b884: sh $v1, 0xc($s0)
    func_0070fac0();  // 70fac0                                 // 0x0070b888: jal 0x70fac0
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x0070b88c: sb $v0, 0xc55($s0)
    *(float*)((s0) + 0xd30) = FPU_F0;  // Store float           // 0x0070b890: swc1 $f0, 0xd30($s0)
    v0 = -1;                                                    // 0x0070b894: addiu $v0, $zero, -1
    *(float*)((s0) + 0xd28) = FPU_F0;  // Store float           // 0x0070b898: swc1 $f0, 0xd28($s0)
    a0 = s0;                                                    // 0x0070b89c: move $a0, $s0
    *(uint16_t*)((s0) + 0xd26) = 0;                             // 0x0070b8a0: sh $zero, 0xd26($s0)
    *(uint32_t*)((s0) + 0xd34) = v0;                            // 0x0070b8a4: sw $v0, 0xd34($s0)
    a2 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0070b8a8: lbu $a2, 0xbbb($s0)
    func_0070fc40();  // 70fc40                                 // 0x0070b8ac: jal 0x70fc40
    a1 = 1;                                                     // 0x0070b8b0: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0070b8b4: lbu $a2, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0070b8b8: lui $v1, 0x76
    v1 = 0x00760669;  // v1 + 0x669                             // 0x0070b8bc: addiu $v1, $v1, 0x669
    v0 = 0xff;                                                  // 0x0070b8c0: addiu $v0, $zero, 0xff
    a0 = s0;                                                    // 0x0070b8c4: move $a0, $s0
    a1 = a2 << 1;                                               // 0x0070b8c8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0070b8cc: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0070b8d0: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x0070b8d4: addu $v1, $v1, $a1
    *(uint8_t*)(v1) = 0;                                        // 0x0070b8d8: sb $zero, 0($v1)
    *(uint16_t*)((s0) + 0xd40) = 0;                             // 0x0070b8dc: sh $zero, 0xd40($s0)
    *(uint8_t*)((s0) + 0xbc7) = v0;                             // 0x0070b8e0: sb $v0, 0xbc7($s0)
    *(uint8_t*)((s0) + 0xbc6) = v0;                             // 0x0070b8e4: sb $v0, 0xbc6($s0)
    *(uint8_t*)((s0) + 0xbc9) = 0;                              // 0x0070b8e8: sb $zero, 0xbc9($s0)
    *(uint8_t*)((s0) + 0xbc8) = 0;                              // 0x0070b8ec: sb $zero, 0xbc8($s0)
    *(uint16_t*)((s0) + 0xd44) = 0;                             // 0x0070b8f0: sh $zero, 0xd44($s0)
    func_0070de90();  // 70de90                                 // 0x0070b8f4: jal 0x70de90
    *(uint16_t*)((s0) + 0xd42) = 0;                             // 0x0070b8f8: sh $zero, 0xd42($s0)
    v0 = 1;                                                     // 0x0070b8fc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0070b900: move $a0, $s0
    func_0070e9d0();  // 70e9d0                                 // 0x0070b904: jal 0x70e9d0
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0070b908: sb $v0, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070b90c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070b910: lq $s0, 0($sp)
    return;                                                     // 0x0070b914: jr $ra
    sp = sp + 0x20;                                             // 0x0070b918: addiu $sp, $sp, 0x20
}
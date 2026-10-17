void func_0058b7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058b7e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058b7e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058b7e8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0058b7ec: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x0058b7f0: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0058b7f4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0058b7f8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0058b7fc: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x0058b800: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x0058b804: addiu $v0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x0058b808: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0058b80c: sb $v0, 1($s0)
    a0 = -1;                                                    // 0x0058b810: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x0058b814: sb $zero, 0x54f($s0)
    at = 0x25 << 16;                                            // 0x0058b818: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x0058b81c: sw $v1, 0xf0($s0)
    v0 = 0x20 << 16;                                            // 0x0058b820: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x0058b824: sb $zero, 0xc9c($s0)
    v1 = 0x0020ffff;  // v0 | 0xffff                            // 0x0058b828: ori $v1, $v0, 0xffff
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x0058b82c: sh $a0, 0x520($s0)
    v0 = 0xc;                                                   // 0x0058b830: addiu $v0, $zero, 0xc
    a3 = g_00249c34;  // Global at 0x00249c34                   // 0x0058b834: lw $a3, -0x63cc($at)
    a0 = s0 + 0xbfc;                                            // 0x0058b838: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x0058b83c: move $a1, $zero
    a2 = 4;                                                     // 0x0058b840: addiu $a2, $zero, 4
    *(uint32_t*)((s0) + 0x1a8) = a3;                            // 0x0058b844: sw $a3, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x0058b848: lui $at, 0x25
    a3 = g_00249c38;  // Global at 0x00249c38                   // 0x0058b84c: lw $a3, -0x63c8($at)
    *(uint32_t*)((s0) + 0x1d8) = a3;                            // 0x0058b850: sw $a3, 0x1d8($s0)
    at = 0x25 << 16;                                            // 0x0058b854: lui $at, 0x25
    a3 = g_00249c3c;  // Global at 0x00249c3c                   // 0x0058b858: lw $a3, -0x63c4($at)
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x0058b85c: lwc1 $f3, 0($a3)
    FPU_F2 = *(float*)((a3) + 4);  // Load float                // 0x0058b860: lwc1 $f2, 4($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x0058b864: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((a3) + 0xc);  // Load float              // 0x0058b868: lwc1 $f0, 0xc($a3)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x0058b86c: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0058b870: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x0058b874: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0058b878: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x0058b87c: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0058b880: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x0058b884: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0058b888: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0058b88c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0058b890: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x0058b894: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0058b898: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0058b89c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0058b8a0: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x0058b8a4: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0058b8a8: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0058b8ac: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0058b8b0: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x0058b8b4: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x0058b8b8: swc1 $f0, 0x1c8($s0)
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x0058b8bc: lw $a3, 0xcb0($s0)
    a3 = a3 | 0x50;                                             // 0x0058b8c0: ori $a3, $a3, 0x50
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x0058b8c4: sw $a3, 0xcb0($s0)
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x0058b8c8: lw $a3, 0xcb0($s0)
    a3 = a3 | 0x201;                                            // 0x0058b8cc: ori $a3, $a3, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x0058b8d0: sw $a3, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x0058b8d4: sw $v1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x0058b8d8: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x0058b8dc: sb $v0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x0058b8e0: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x0058b8e4: sb $zero, 0xd00($s0)
    func_00107c70();  // 107c70                                 // 0x0058b8e8: jal 0x107c70
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x0058b8ec: sb $zero, 0xd14($s0)
    a0 = s0 + 0xc;                                              // 0x0058b8f0: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x0058b8f4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058b8f8: jal 0x107c70
    a2 = 8;                                                     // 0x0058b8fc: addiu $a2, $zero, 8
    FPU_F0 = *(float*)((s0) + 0xbe4);  // Load float            // 0x0058b900: lwc1 $f0, 0xbe4($s0)
    v0 = 0x76 << 16;                                            // 0x0058b904: lui $v0, 0x76
    a2 = 0x4396 << 16;                                          // 0x0058b908: lui $a2, 0x4396
    a1 = 0x43c8 << 16;                                          // 0x0058b90c: lui $a1, 0x43c8
    a0 = 0x5b;                                                  // 0x0058b910: addiu $a0, $zero, 0x5b
    v1 = 0xb6;                                                  // 0x0058b914: addiu $v1, $zero, 0xb6
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0058b918: addiu $v0, $v0, 0x675
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0058b91c: swc1 $f0, 0xc5c($s0)
    *(uint32_t*)((s0) + 0xbd4) = a2;                            // 0x0058b920: sw $a2, 0xbd4($s0)
    *(uint32_t*)((s0) + 0xbd8) = a1;                            // 0x0058b924: sw $a1, 0xbd8($s0)
    *(uint16_t*)((s0) + 0xbf6) = a0;                            // 0x0058b928: sh $a0, 0xbf6($s0)
    *(uint16_t*)((s0) + 0xbf8) = v1;                            // 0x0058b92c: sh $v1, 0xbf8($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0058b930: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x0058b934: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0058b938: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0058b93c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0058b940: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0058b944: lbu $v0, 0($v0)
    v0 = v0 & 3;                                                // 0x0058b948: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x58b974;                           // 0x0058b94c: beqz $v0, 0x58b974
    v0 = 1;                                                     // 0x0058b950: addiu $v0, $zero, 1
    v1 = 4;                                                     // 0x0058b954: addiu $v1, $zero, 4
    v0 = 5;                                                     // 0x0058b958: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058b95c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0058b960: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058b964: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0058b968: sb $zero, 0xb($s0)
    goto label_0x58b9a8;                                        // 0x0058b96c: b 0x58b9a8
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0058b970: sh $zero, 0x540($s0)
label_0x58b974:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0058b974: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0058b978: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0058b97c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0058b980: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0058b984: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x58b998;                            // 0x0058b988: bgtz $v0, 0x58b998
    a0 = s0;                                                    // 0x0058b98c: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0058b990: lh $v0, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0058b994: sh $v0, 0x540($s0)
label_0x58b998:
    func_0058d640();  // 58d640                                 // 0x0058b998: jal 0x58d640
    /* nop */                                                   // 0x0058b99c: nop 
    v0 = 1;                                                     // 0x0058b9a0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0058b9a4: sb $v0, 0xc54($s0)
label_0x58b9a8:
    func_0058da60();  // 58da60                                 // 0x0058b9a8: jal 0x58da60
    a0 = s0;                                                    // 0x0058b9ac: move $a0, $s0
    a0 = s0;                                                    // 0x0058b9b0: move $a0, $s0
    func_005b1f90();  // 5b1f90                                 // 0x0058b9b4: jal 0x5b1f90
    a1 = 4;                                                     // 0x0058b9b8: addiu $a1, $zero, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058b9bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058b9c0: lq $s0, 0($sp)
    return;                                                     // 0x0058b9c4: jr $ra
    sp = sp + 0x20;                                             // 0x0058b9c8: addiu $sp, $sp, 0x20
}
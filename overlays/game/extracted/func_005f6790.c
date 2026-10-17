void func_005f6790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2a0;                                           // 0x005f6790: addiu $sp, $sp, -0x2a0
    v1 = 0x72 << 16;                                            // 0x005f6794: lui $v1, 0x72
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005f6798: sd $ra, 0xa0($sp)
    v1 = 0x0071d410;  // v1 + -0x2bf0                           // 0x005f679c: addiu $v1, $v1, -0x2bf0
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005f67a0: sq $fp, 0x90($sp)
    t1 = 0;                                                     // 0x005f67a4: move $t1, $zero
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005f67a8: sq $s7, 0x80($sp)
    t0 = 0;                                                     // 0x005f67ac: move $t0, $zero
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005f67b0: sq $s6, 0x70($sp)
    a3 = -1;                                                    // 0x005f67b4: addiu $a3, $zero, -1
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005f67b8: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005f67bc: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005f67c0: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x005f67c4: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f67c8: sq $s2, 0x30($sp)
    a0 = a1 & 0xff;                                             // 0x005f67cc: andi $a0, $a1, 0xff
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f67d0: sq $s1, 0x20($sp)
    a0 = a0 << 3;                                               // 0x005f67d4: sll $a0, $a0, 3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f67d8: sq $s0, 0x10($sp)
    a1 = 0x72 << 16;                                            // 0x005f67dc: lui $a1, 0x72
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005f67e0: swc1 $f21, 4($sp)
    t2 = v1 + a0;                                               // 0x005f67e4: addu $t2, $v1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f67e8: swc1 $f20, 0($sp)
    goto label_0x5f683c;                                        // 0x005f67ec: b 0x5f683c
    a1 = 0x0071d430;  // a1 + -0x2bd0                           // 0x005f67f0: addiu $a1, $a1, -0x2bd0
label_0x5f67f4:
    v1 = *(int16_t*)(t2);                                       // 0x005f67f4: lh $v1, 0($t2)
    if (v1 == a3) goto label_0x5f6850;                          // 0x005f67f8: beq $v1, $a3, 0x5f6850
    a2 = (int64_t)v1 << 0x30;                                   // 0x005f67fc: dsll32 $a2, $v1, 0x10
    t2 = t2 + 2;                                                // 0x005f6800: addiu $t2, $t2, 2
    v1 = a0 << 2;                                               // 0x005f6804: sll $v1, $a0, 2
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005f6808: dsra32 $a2, $a2, 0x10
    a0 = v1 + sp;                                               // 0x005f680c: addu $a0, $v1, $sp
    v1 = a2 << 3;                                               // 0x005f6810: sll $v1, $a2, 3
    a2 = v1 + a2;                                               // 0x005f6814: addu $a2, $v1, $a2
    v1 = t0 + 1;                                                // 0x005f6818: addiu $v1, $t0, 1
    a2 = a2 << 1;                                               // 0x005f681c: sll $a2, $a2, 1
    t0 = (int64_t)v1 << 0x30;                                   // 0x005f6820: dsll32 $t0, $v1, 0x10
    v1 = a1 + a2;                                               // 0x005f6824: addu $v1, $a1, $a2
    t0 = (int64_t)t0 >> 0x30;                                   // 0x005f6828: dsra32 $t0, $t0, 0x10
    *(uint32_t*)((a0) + 0x1d0) = v1;                            // 0x005f682c: sw $v1, 0x1d0($a0)
    v1 = t1 + 1;                                                // 0x005f6830: addiu $v1, $t1, 1
    t1 = (int64_t)v1 << 0x30;                                   // 0x005f6834: dsll32 $t1, $v1, 0x10
    t1 = (int64_t)t1 >> 0x30;                                   // 0x005f6838: dsra32 $t1, $t1, 0x10
label_0x5f683c:
    a0 = (int64_t)t1 << 0x30;                                   // 0x005f683c: dsll32 $a0, $t1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f6840: dsra32 $a0, $a0, 0x10
    v1 = (a0 < 4) ? 1 : 0;                                      // 0x005f6844: slti $v1, $a0, 4
    if (v1 != 0) goto label_0x5f67f4;                           // 0x005f6848: bnez $v1, 0x5f67f4
    /* nop */                                                   // 0x005f684c: nop 
label_0x5f6850:
    v1 = (int64_t)t0 << 0x30;                                   // 0x005f6850: dsll32 $v1, $t0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005f6854: dsra32 $v1, $v1, 0x10
    *(uint32_t*)((sp) + 0xe0) = v1;                             // 0x005f6858: sw $v1, 0xe0($sp)
    v1 = *(int32_t*)((sp) + 0xe0);                              // 0x005f685c: lw $v1, 0xe0($sp)
    if (v1 == 0) goto label_0x5f6e48;                           // 0x005f6860: beqz $v1, 0x5f6e48
    /* nop */                                                   // 0x005f6864: nop 
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x005f6868: lw $v1, 0x34($s4)
    v0 = v1 + 0x820;                                            // 0x005f686c: addiu $v0, $v1, 0x820
    *(uint32_t*)((sp) + 0x100) = v0;                            // 0x005f6870: sw $v0, 0x100($sp)
    a1 = *(int32_t*)((v1) + 0x874);                             // 0x005f6874: lw $a1, 0x874($v1)
    func_001912b0();  // 1912b0                                 // 0x005f6878: jal 0x1912b0
    a0 = sp + 0x190;                                            // 0x005f687c: addiu $a0, $sp, 0x190
    *(uint16_t*)((sp) + 0xb0) = 0;                              // 0x005f6880: sh $zero, 0xb0($sp)
    s5 = sp + 0x254;                                            // 0x005f6884: addiu $s5, $sp, 0x254
    goto label_0x5f6e10;                                        // 0x005f6888: b 0x5f6e10
    s6 = sp + 0x258;                                            // 0x005f688c: addiu $s6, $sp, 0x258
label_0x5f6890:
    v0 = -1;                                                    // 0x005f6890: addiu $v0, $zero, -1
    v1 = v1 + sp;                                               // 0x005f6894: addu $v1, $v1, $sp
    v1 = *(int32_t*)((v1) + 0x1d0);                             // 0x005f6898: lw $v1, 0x1d0($v1)
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x005f689c: lh $a0, 0xa($v1)
    if (a0 == v0) goto label_0x5f68dc;                          // 0x005f68a0: beq $a0, $v0, 0x5f68dc
    v0 = s0 << 2;                                               // 0x005f68a4: sll $v0, $s0, 2
    v1 = a0 << 1;                                               // 0x005f68a8: sll $v1, $a0, 1
    v0 = 0x72 << 16;                                            // 0x005f68ac: lui $v0, 0x72
    v1 = v1 + a0;                                               // 0x005f68b0: addu $v1, $v1, $a0
    v0 = 0x0071d490;  // v0 + -0x2b70                           // 0x005f68b4: addiu $v0, $v0, -0x2b70
    v1 = v1 << 2;                                               // 0x005f68b8: sll $v1, $v1, 2
    a0 = sp + 0x240;                                            // 0x005f68bc: addiu $a0, $sp, 0x240
    func_00191c80();  // 191c80                                 // 0x005f68c0: jal 0x191c80
    a1 = v0 + v1;                                               // 0x005f68c4: addu $a1, $v0, $v1
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005f68c8: lw $v0, 0x34($s4)
    a1 = *(int32_t*)((v0) + 0x848);                             // 0x005f68cc: lw $a1, 0x848($v0)
    func_001917f0();  // 1917f0                                 // 0x005f68d0: jal 0x1917f0
    a0 = sp + 0x240;                                            // 0x005f68d4: addiu $a0, $sp, 0x240
    v0 = s0 << 2;                                               // 0x005f68d8: sll $v0, $s0, 2
label_0x5f68dc:
    a2 = 0x72 << 16;                                            // 0x005f68dc: lui $a2, 0x72
    v1 = v0 + sp;                                               // 0x005f68e0: addu $v1, $v0, $sp
    *(uint32_t*)((sp) + 0x260) = 0;                             // 0x005f68e4: sw $zero, 0x260($sp)
    s3 = v1 + 0x1d0;                                            // 0x005f68e8: addiu $s3, $v1, 0x1d0
    v0 = 0x72 << 16;                                            // 0x005f68ec: lui $v0, 0x72
    v1 = *(int32_t*)(s3);                                       // 0x005f68f0: lw $v1, 0($s3)
    v0 = 0x0071d4d0;  // v0 + -0x2b30                           // 0x005f68f4: addiu $v0, $v0, -0x2b30
    a2 = 0x0071d4e0;  // a2 + -0x2b20                           // 0x005f68f8: addiu $a2, $a2, -0x2b20
    a0 = sp + 0x200;                                            // 0x005f68fc: addiu $a0, $sp, 0x200
    a1 = sp + 0x190;                                            // 0x005f6900: addiu $a1, $sp, 0x190
    v1 = *(int16_t*)((v1) + 4);                                 // 0x005f6904: lh $v1, 4($v1)
    v1 = v1 << 2;                                               // 0x005f6908: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f690c: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f6910: lwc1 $f0, 0($v0)
    v0 = sp + 0x264;                                            // 0x005f6914: addiu $v0, $sp, 0x264
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f6918: swc1 $f0, 0($v0)
    v0 = sp + 0x268;                                            // 0x005f691c: addiu $v0, $sp, 0x268
    *(uint32_t*)(v0) = 0;                                       // 0x005f6920: sw $zero, 0($v0)
    a3 = *(int32_t*)(s3);                                       // 0x005f6924: lw $a3, 0($s3)
    v1 = *(int16_t*)((a3) + 6);                                 // 0x005f6928: lh $v1, 6($a3)
    v0 = v1 << 1;                                               // 0x005f692c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005f6930: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005f6934: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x005f6938: addu $v0, $a2, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f693c: lwc1 $f0, 0($v0)
    *(float*)((sp) + 0x200) = FPU_F0;  // Store float           // 0x005f6940: swc1 $f0, 0x200($sp)
    v1 = *(int16_t*)((a3) + 6);                                 // 0x005f6944: lh $v1, 6($a3)
    v0 = v1 << 1;                                               // 0x005f6948: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005f694c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005f6950: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x005f6954: addu $v0, $a2, $v0
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x005f6958: lwc1 $f0, 4($v0)
    v0 = sp + 0x204;                                            // 0x005f695c: addiu $v0, $sp, 0x204
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f6960: swc1 $f0, 0($v0)
    v0 = *(int32_t*)(s3);                                       // 0x005f6964: lw $v0, 0($s3)
    v1 = *(int16_t*)((v0) + 6);                                 // 0x005f6968: lh $v1, 6($v0)
    v0 = v1 << 1;                                               // 0x005f696c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005f6970: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005f6974: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x005f6978: addu $v0, $a2, $v0
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005f697c: lwc1 $f0, 8($v0)
    v0 = sp + 0x208;                                            // 0x005f6980: addiu $v0, $sp, 0x208
    func_001917f0();  // 1917f0                                 // 0x005f6984: jal 0x1917f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f6988: swc1 $f0, 0($v0)
    a0 = sp + 0x260;                                            // 0x005f698c: addiu $a0, $sp, 0x260
    a2 = sp + 0x200;                                            // 0x005f6990: addiu $a2, $sp, 0x200
    func_003434f0();  // 3434f0                                 // 0x005f6994: jal 0x3434f0
    a1 = a0;                                                    // 0x005f6998: move $a1, $a0
    a0 = *(int32_t*)(s3);                                       // 0x005f699c: lw $a0, 0($s3)
    v0 = s0 << 3;                                               // 0x005f69a0: sll $v0, $s0, 3
    v0 = v0 + s0;                                               // 0x005f69a4: addu $v0, $v0, $s0
    v1 = 0x72 << 16;                                            // 0x005f69a8: lui $v1, 0x72
    v0 = v0 << 3;                                               // 0x005f69ac: sll $v0, $v0, 3
    v1 = 0x0071d480;  // v1 + -0x2b80                           // 0x005f69b0: addiu $v1, $v1, -0x2b80
    v0 = s4 + v0;                                               // 0x005f69b4: addu $v0, $s4, $v0
    fp = 0;                                                     // 0x005f69b8: move $fp, $zero
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x005f69bc: sw $v0, 0xd0($sp)
    v0 = *(uint16_t*)(a0);                                      // 0x005f69c0: lhu $v0, 0($a0)
    v0 = v0 << 2;                                               // 0x005f69c4: sll $v0, $v0, 2
    v1 = v1 + v0;                                               // 0x005f69c8: addu $v1, $v1, $v0
    v0 = *(uint16_t*)(v1);                                      // 0x005f69cc: lhu $v0, 0($v1)
    *(uint16_t*)((sp) + 0xf0) = v0;                             // 0x005f69d0: sh $v0, 0xf0($sp)
    v0 = *(uint16_t*)((v1) + 2);                                // 0x005f69d4: lhu $v0, 2($v1)
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x005f69d8: sw $v0, 0xc0($sp)
    v0 = *(int16_t*)((sp) + 0xf0);                              // 0x005f69dc: lh $v0, 0xf0($sp)
    goto label_0x5f6dec;                                        // 0x005f69e0: b 0x5f6dec
    s7 = v0;                                                    // 0x005f69e4: move $s7, $v0
label_0x5f69e8:
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x005f69e8: lw $v0, 0x100($sp)
    v1 = v1 << 2;                                               // 0x005f69ec: sll $v1, $v1, 2
    s1 = v0 + v1;                                               // 0x005f69f0: addu $s1, $v0, $v1
    a1 = *(int32_t*)(s1);                                       // 0x005f69f4: lw $a1, 0($s1)
    func_0018fe90();  // 18fe90                                 // 0x005f69f8: jal 0x18fe90
    a0 = sp + 0x280;                                            // 0x005f69fc: addiu $a0, $sp, 0x280
    v0 = *(int32_t*)(s1);                                       // 0x005f6a00: lw $v0, 0($s1)
    a0 = sp + 0x1f0;                                            // 0x005f6a04: addiu $a0, $sp, 0x1f0
    func_0018fe90();  // 18fe90                                 // 0x005f6a08: jal 0x18fe90
    a1 = v0 + 0x40;                                             // 0x005f6a0c: addiu $a1, $v0, 0x40
    s2 = (int64_t)fp << 0x30;                                   // 0x005f6a10: dsll32 $s2, $fp, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x005f6a14: dsra32 $s2, $s2, 0x10
    if (s2 != 0) goto label_0x5f6a30;                           // 0x005f6a18: bnez $s2, 0x5f6a30
    a0 = sp + 0x150;                                            // 0x005f6a1c: addiu $a0, $sp, 0x150
    func_001912b0();  // 1912b0                                 // 0x005f6a20: jal 0x1912b0
    a1 = sp + 0x190;                                            // 0x005f6a24: addiu $a1, $sp, 0x190
    goto label_0x5f6a58;                                        // 0x005f6a28: b 0x5f6a58
    a0 = sp + 0x1f0;                                            // 0x005f6a2c: addiu $a0, $sp, 0x1f0
label_0x5f6a30:
    v0 = *(int32_t*)(s1);                                       // 0x005f6a30: lw $v0, 0($s1)
    a0 = sp + 0x110;                                            // 0x005f6a34: addiu $a0, $sp, 0x110
    a2 = sp + 0x150;                                            // 0x005f6a38: addiu $a2, $sp, 0x150
    v0 = *(int32_t*)((v0) + 0xc8);                              // 0x005f6a3c: lw $v0, 0xc8($v0)
    func_00191030();  // 191030                                 // 0x005f6a40: jal 0x191030
    a1 = v0 + 0x40;                                             // 0x005f6a44: addiu $a1, $v0, 0x40
    a0 = sp + 0x150;                                            // 0x005f6a48: addiu $a0, $sp, 0x150
    func_001912b0();  // 1912b0                                 // 0x005f6a4c: jal 0x1912b0
    a1 = sp + 0x110;                                            // 0x005f6a50: addiu $a1, $sp, 0x110
    a0 = sp + 0x1f0;                                            // 0x005f6a54: addiu $a0, $sp, 0x1f0
label_0x5f6a58:
    func_001917f0();  // 1917f0                                 // 0x005f6a58: jal 0x1917f0
    a1 = sp + 0x150;                                            // 0x005f6a5c: addiu $a1, $sp, 0x150
    a0 = sp + 0x1e0;                                            // 0x005f6a60: addiu $a0, $sp, 0x1e0
    a1 = sp + 0x180;                                            // 0x005f6a64: addiu $a1, $sp, 0x180
    func_003434f0();  // 3434f0                                 // 0x005f6a68: jal 0x3434f0
    a2 = sp + 0x1f0;                                            // 0x005f6a6c: addiu $a2, $sp, 0x1f0
    v1 = 0xc120 << 16;                                          // 0x005f6a70: lui $v1, 0xc120
    v0 = sp + 0x1f4;                                            // 0x005f6a74: addiu $v0, $sp, 0x1f4
    *(uint32_t*)(v0) = v1;                                      // 0x005f6a78: sw $v1, 0($v0)
    a0 = sp + 0x290;                                            // 0x005f6a7c: addiu $a0, $sp, 0x290
    v0 = sp + 0x1f8;                                            // 0x005f6a80: addiu $v0, $sp, 0x1f8
    *(uint32_t*)(v0) = 0;                                       // 0x005f6a84: sw $zero, 0($v0)
    *(uint32_t*)((sp) + 0x1f0) = 0;                             // 0x005f6a88: sw $zero, 0x1f0($sp)
    a2 = *(int32_t*)(s1);                                       // 0x005f6a8c: lw $a2, 0($s1)
    func_00191780();  // 191780                                 // 0x005f6a90: jal 0x191780
    a1 = sp + 0x1f0;                                            // 0x005f6a94: addiu $a1, $sp, 0x1f0
    a0 = sp + 0x250;                                            // 0x005f6a98: addiu $a0, $sp, 0x250
    a1 = sp + 0x280;                                            // 0x005f6a9c: addiu $a1, $sp, 0x280
    func_00343410();  // 343410                                 // 0x005f6aa0: jal 0x343410
    a2 = sp + 0x1e0;                                            // 0x005f6aa4: addiu $a2, $sp, 0x1e0
    v1 = *(int32_t*)(s3);                                       // 0x005f6aa8: lw $v1, 0($s3)
    v0 = 0x72 << 16;                                            // 0x005f6aac: lui $v0, 0x72
    a0 = sp + 0x250;                                            // 0x005f6ab0: addiu $a0, $sp, 0x250
    v0 = 0x0071d510;  // v0 + -0x2af0                           // 0x005f6ab4: addiu $v0, $v0, -0x2af0
    v1 = *(int16_t*)((v1) + 0x10);                              // 0x005f6ab8: lh $v1, 0x10($v1)
    v1 = v1 << 2;                                               // 0x005f6abc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f6ac0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005f6ac4: lwc1 $f12, 0($v0)
    func_003435d0();  // 3435d0                                 // 0x005f6ac8: jal 0x3435d0
    a1 = a0;                                                    // 0x005f6acc: move $a1, $a0
    a0 = sp + 0x290;                                            // 0x005f6ad0: addiu $a0, $sp, 0x290
    a2 = sp + 0x250;                                            // 0x005f6ad4: addiu $a2, $sp, 0x250
    func_003434f0();  // 3434f0                                 // 0x005f6ad8: jal 0x3434f0
    a1 = a0;                                                    // 0x005f6adc: move $a1, $a0
    a0 = sp + 0x220;                                            // 0x005f6ae0: addiu $a0, $sp, 0x220
    a1 = sp + 0x290;                                            // 0x005f6ae4: addiu $a1, $sp, 0x290
    func_00191c00();  // 191c00                                 // 0x005f6ae8: jal 0x191c00
    a2 = sp + 0x260;                                            // 0x005f6aec: addiu $a2, $sp, 0x260
    a0 = sp + 0x210;                                            // 0x005f6af0: addiu $a0, $sp, 0x210
    a1 = sp + 0x220;                                            // 0x005f6af4: addiu $a1, $sp, 0x220
    func_00191c00();  // 191c00                                 // 0x005f6af8: jal 0x191c00
    a2 = sp + 0x290;                                            // 0x005f6afc: addiu $a2, $sp, 0x290
    func_00191b30();  // 191b30                                 // 0x005f6b00: jal 0x191b30
    a0 = sp + 0x210;                                            // 0x005f6b04: addiu $a0, $sp, 0x210
    a0 = sp + 0x210;                                            // 0x005f6b08: addiu $a0, $sp, 0x210
    func_00191ba0();  // 191ba0                                 // 0x005f6b0c: jal 0x191ba0
    a1 = sp + 0x260;                                            // 0x005f6b10: addiu $a1, $sp, 0x260
    a0 = sp + 0x210;                                            // 0x005f6b14: addiu $a0, $sp, 0x210
    FPU_F12 = FPU_F0;                                           // 0x005f6b18: mov.s $f12, $f0
    func_003435d0();  // 3435d0                                 // 0x005f6b1c: jal 0x3435d0
    a1 = a0;                                                    // 0x005f6b20: move $a1, $a0
    v0 = s2 << 3;                                               // 0x005f6b24: sll $v0, $s2, 3
    a2 = sp + 0x210;                                            // 0x005f6b28: addiu $a2, $sp, 0x210
    v0 = v0 + s2;                                               // 0x005f6b2c: addu $v0, $v0, $s2
    v1 = v0 << 2;                                               // 0x005f6b30: sll $v1, $v0, 2
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x005f6b34: lw $v0, 0xd0($sp)
    v0 = v0 + v1;                                               // 0x005f6b38: addu $v0, $v0, $v1
    s0 = v0 + 0xe68;                                            // 0x005f6b3c: addiu $s0, $v0, 0xe68
    a0 = s0;                                                    // 0x005f6b40: move $a0, $s0
    func_003434f0();  // 3434f0                                 // 0x005f6b44: jal 0x3434f0
    a1 = s0;                                                    // 0x005f6b48: move $a1, $s0
    a0 = sp + 0x290;                                            // 0x005f6b4c: addiu $a0, $sp, 0x290
    a2 = s0;                                                    // 0x005f6b50: move $a2, $s0
    func_003434f0();  // 3434f0                                 // 0x005f6b54: jal 0x3434f0
    a1 = a0;                                                    // 0x005f6b58: move $a1, $a0
    a0 = sp + 0x270;                                            // 0x005f6b5c: addiu $a0, $sp, 0x270
    a1 = sp + 0x1e0;                                            // 0x005f6b60: addiu $a1, $sp, 0x1e0
    func_003434f0();  // 3434f0                                 // 0x005f6b64: jal 0x3434f0
    a2 = sp + 0x290;                                            // 0x005f6b68: addiu $a2, $sp, 0x290
    a0 = sp + 0x110;                                            // 0x005f6b6c: addiu $a0, $sp, 0x110
    func_001911e0();  // 1911e0                                 // 0x005f6b70: jal 0x1911e0
    a1 = sp + 0x150;                                            // 0x005f6b74: addiu $a1, $sp, 0x150
    a0 = *(int32_t*)(s3);                                       // 0x005f6b78: lw $a0, 0($s3)
    v0 = -1;                                                    // 0x005f6b7c: addiu $v0, $zero, -1
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x005f6b80: lh $v1, 0xa($a0)
    if (v1 != v0) goto label_0x5f6bd4;                          // 0x005f6b84: bne $v1, $v0, 0x5f6bd4
    /* nop */                                                   // 0x005f6b88: nop 
    FPU_F0 = *(float*)((sp) + 0x290);  // Load float            // 0x005f6b8c: lwc1 $f0, 0x290($sp)
    v0 = sp + 0x294;                                            // 0x005f6b90: addiu $v0, $sp, 0x294
    a0 = sp + 0x250;                                            // 0x005f6b94: addiu $a0, $sp, 0x250
    a1 = sp + 0x110;                                            // 0x005f6b98: addiu $a1, $sp, 0x110
    FPU_F0 = -FPU_F0;                                           // 0x005f6b9c: neg.s $f0, $f0
    *(float*)((sp) + 0x250) = FPU_F0;  // Store float           // 0x005f6ba0: swc1 $f0, 0x250($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f6ba4: lwc1 $f0, 0($v0)
    FPU_F0 = -FPU_F0;                                           // 0x005f6ba8: neg.s $f0, $f0
    v0 = sp + 0x298;                                            // 0x005f6bac: addiu $v0, $sp, 0x298
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x005f6bb0: swc1 $f0, 0($s5)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f6bb4: lwc1 $f0, 0($v0)
    FPU_F0 = -FPU_F0;                                           // 0x005f6bb8: neg.s $f0, $f0
    func_001917f0();  // 1917f0                                 // 0x005f6bbc: jal 0x1917f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x005f6bc0: swc1 $f0, 0($s6)
    func_00191b30();  // 191b30                                 // 0x005f6bc4: jal 0x191b30
    a0 = sp + 0x250;                                            // 0x005f6bc8: addiu $a0, $sp, 0x250
    goto label_0x5f6c4c;                                        // 0x005f6bcc: b 0x5f6c4c
    /* nop */                                                   // 0x005f6bd0: nop 
label_0x5f6bd4:
    a1 = *(int16_t*)((a0) + 8);                                 // 0x005f6bd4: lh $a1, 8($a0)
    v1 = 0x72 << 16;                                            // 0x005f6bd8: lui $v1, 0x72
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005f6bdc: lw $v0, 0x34($s4)
    v1 = 0x0071d5a0;  // v1 + -0x2a60                           // 0x005f6be0: addiu $v1, $v1, -0x2a60
    a2 = sp + 0x240;                                            // 0x005f6be4: addiu $a2, $sp, 0x240
    a3 = sp + 0x230;                                            // 0x005f6be8: addiu $a3, $sp, 0x230
    a1 = a1 << 1;                                               // 0x005f6bec: sll $a1, $a1, 1
    a0 = sp + 0x270;                                            // 0x005f6bf0: addiu $a0, $sp, 0x270
    a1 = s2 + a1;                                               // 0x005f6bf4: addu $a1, $s2, $a1
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x005f6bf8: lw $v0, 0x874($v0)
    a1 = a1 << 2;                                               // 0x005f6bfc: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005f6c00: addu $v1, $v1, $a1
    FPU_F12 = *(float*)(v1);  // Load float                     // 0x005f6c04: lwc1 $f12, 0($v1)
    func_006cdc60();  // 6cdc60                                 // 0x005f6c08: jal 0x6cdc60
    a1 = v0 + 0x30;                                             // 0x005f6c0c: addiu $a1, $v0, 0x30
    if (v0 == 0) goto label_0x5f6c2c;                           // 0x005f6c10: beqz $v0, 0x5f6c2c
    a0 = sp + 0x250;                                            // 0x005f6c14: addiu $a0, $sp, 0x250
    a0 = sp + 0x270;                                            // 0x005f6c18: addiu $a0, $sp, 0x270
    a2 = sp + 0x230;                                            // 0x005f6c1c: addiu $a2, $sp, 0x230
    func_003434f0();  // 3434f0                                 // 0x005f6c20: jal 0x3434f0
    a1 = a0;                                                    // 0x005f6c24: move $a1, $a0
    a0 = sp + 0x250;                                            // 0x005f6c28: addiu $a0, $sp, 0x250
label_0x5f6c2c:
    a1 = sp + 0x1e0;                                            // 0x005f6c2c: addiu $a1, $sp, 0x1e0
    func_00343410();  // 343410                                 // 0x005f6c30: jal 0x343410
    a2 = sp + 0x270;                                            // 0x005f6c34: addiu $a2, $sp, 0x270
    a0 = sp + 0x250;                                            // 0x005f6c38: addiu $a0, $sp, 0x250
    func_001917f0();  // 1917f0                                 // 0x005f6c3c: jal 0x1917f0
    a1 = sp + 0x110;                                            // 0x005f6c40: addiu $a1, $sp, 0x110
    func_00191b30();  // 191b30                                 // 0x005f6c44: jal 0x191b30
    a0 = sp + 0x250;                                            // 0x005f6c48: addiu $a0, $sp, 0x250
label_0x5f6c4c:
    if (s2 == 0) goto label_0x5f6c68;                           // 0x005f6c4c: beqz $s2, 0x5f6c68
    /* nop */                                                   // 0x005f6c50: nop 
    v0 = *(int32_t*)(s3);                                       // 0x005f6c54: lw $v0, 0($s3)
    v0 = *(uint16_t*)((v0) + 2);                                // 0x005f6c58: lhu $v0, 2($v0)
    v0 = v0 & 1;                                                // 0x005f6c5c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5f6d28;                           // 0x005f6c60: beqz $v0, 0x5f6d28
    /* nop */                                                   // 0x005f6c64: nop 
label_0x5f6c68:
    v1 = *(int32_t*)(s3);                                       // 0x005f6c68: lw $v1, 0($s3)
    v0 = -1;                                                    // 0x005f6c6c: addiu $v0, $zero, -1
    v1 = *(int16_t*)((v1) + 0xc);                               // 0x005f6c70: lh $v1, 0xc($v1)
    if (v1 == v0) goto label_0x5f6d28;                          // 0x005f6c74: beq $v1, $v0, 0x5f6d28
    a0 = (int64_t)v1 << 0x30;                                   // 0x005f6c78: dsll32 $a0, $v1, 0x10
    v0 = 0x72 << 16;                                            // 0x005f6c7c: lui $v0, 0x72
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f6c80: dsra32 $a0, $a0, 0x10
    v0 = 0x0071d520;  // v0 + -0x2ae0                           // 0x005f6c84: addiu $v0, $v0, -0x2ae0
    v1 = a0 << 1;                                               // 0x005f6c88: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005f6c8c: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005f6c90: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005f6c94: addu $v0, $v0, $v1
    FPU_F0 = *(float*)((sp) + 0x250);  // Load float            // 0x005f6c98: lwc1 $f0, 0x250($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005f6c9c: lwc1 $f1, 0($v0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f6ca0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f6cb4;                         // 0x005f6ca4: bc1f 0x5f6cb4
    /* nop */                                                   // 0x005f6ca8: nop 
    goto label_0x5f6cc8;                                        // 0x005f6cac: b 0x5f6cc8
    *(float*)((sp) + 0x250) = FPU_F1;  // Store float           // 0x005f6cb0: swc1 $f1, 0x250($sp)
label_0x5f6cb4:
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005f6cb4: lwc1 $f1, 4($v0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f6cb8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5f6cc8;                          // 0x005f6cbc: bc1t 0x5f6cc8
    /* nop */                                                   // 0x005f6cc0: nop 
    *(float*)((sp) + 0x250) = FPU_F1;  // Store float           // 0x005f6cc4: swc1 $f1, 0x250($sp)
label_0x5f6cc8:
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005f6cc8: lwc1 $f0, 8($v0)
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x005f6ccc: lwc1 $f1, 0($s5)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f6cd0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f6ce4;                         // 0x005f6cd4: bc1f 0x5f6ce4
    /* nop */                                                   // 0x005f6cd8: nop 
    goto label_0x5f6cf8;                                        // 0x005f6cdc: b 0x5f6cf8
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x005f6ce0: swc1 $f0, 0($s5)
label_0x5f6ce4:
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005f6ce4: lwc1 $f0, 0xc($v0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005f6ce8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5f6cf8;                          // 0x005f6cec: bc1t 0x5f6cf8
    /* nop */                                                   // 0x005f6cf0: nop 
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x005f6cf4: swc1 $f0, 0($s5)
label_0x5f6cf8:
    FPU_F0 = *(float*)((v0) + 0x10);  // Load float             // 0x005f6cf8: lwc1 $f0, 0x10($v0)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x005f6cfc: lwc1 $f1, 0($s6)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f6d00: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f6d14;                         // 0x005f6d04: bc1f 0x5f6d14
    /* nop */                                                   // 0x005f6d08: nop 
    goto label_0x5f6d28;                                        // 0x005f6d0c: b 0x5f6d28
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x005f6d10: swc1 $f0, 0($s6)
label_0x5f6d14:
    FPU_F0 = *(float*)((v0) + 0x14);  // Load float             // 0x005f6d14: lwc1 $f0, 0x14($v0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005f6d18: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5f6d28;                          // 0x005f6d1c: bc1t 0x5f6d28
    /* nop */                                                   // 0x005f6d20: nop 
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x005f6d24: swc1 $f0, 0($s6)
label_0x5f6d28:
    FPU_F13 = *(float*)(s5);  // Load float                     // 0x005f6d28: lwc1 $f13, 0($s5)
    func_00191f30();  // 191f30                                 // 0x005f6d2c: jal 0x191f30
    FPU_F12 = *(float*)(s6);  // Load float                     // 0x005f6d30: lwc1 $f12, 0($s6)
    FPU_F21 = FPU_F0;                                           // 0x005f6d34: mov.s $f21, $f0
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x005f6d38: lwc1 $f0, 0($s5)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x005f6d3c: lwc1 $f1, 0($s6)
    FPU_ACC = FPU_F0 * FPU_F0;                                  // 0x005f6d40: mula.s $f0, $f0
    func_003449c0();  // 3449c0                                 // 0x005f6d44: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F1 * FPU_F1;                        // 0x005f6d48: madd.s $f12, $f1, $f1
    FPU_F1 = *(float*)((sp) + 0x250);  // Load float            // 0x005f6d4c: lwc1 $f1, 0x250($sp)
    FPU_F13 = FPU_F0;                                           // 0x005f6d50: mov.s $f13, $f0
    func_00191f30();  // 191f30                                 // 0x005f6d54: jal 0x191f30
    FPU_F12 = -FPU_F1;                                          // 0x005f6d58: neg.s $f12, $f1
    FPU_F20 = FPU_F0;                                           // 0x005f6d5c: mov.s $f20, $f0
    func_0018fba0();  // 18fba0                                 // 0x005f6d60: jal 0x18fba0
    a0 = sp + 0x110;                                            // 0x005f6d64: addiu $a0, $sp, 0x110
    FPU_F12 = FPU_F20;                                          // 0x005f6d68: mov.s $f12, $f20
    func_0018fff0();  // 18fff0                                 // 0x005f6d6c: jal 0x18fff0
    a0 = sp + 0x110;                                            // 0x005f6d70: addiu $a0, $sp, 0x110
    FPU_F12 = FPU_F21;                                          // 0x005f6d74: mov.s $f12, $f21
    func_0018feb0();  // 18feb0                                 // 0x005f6d78: jal 0x18feb0
    a0 = sp + 0x110;                                            // 0x005f6d7c: addiu $a0, $sp, 0x110
    v0 = *(int32_t*)(s1);                                       // 0x005f6d80: lw $v0, 0($s1)
    a1 = sp + 0x110;                                            // 0x005f6d84: addiu $a1, $sp, 0x110
    func_00191c80();  // 191c80                                 // 0x005f6d88: jal 0x191c80
    a0 = v0 + 0x40;                                             // 0x005f6d8c: addiu $a0, $v0, 0x40
    v0 = *(int32_t*)(s1);                                       // 0x005f6d90: lw $v0, 0($s1)
    a1 = sp + 0x120;                                            // 0x005f6d94: addiu $a1, $sp, 0x120
    func_00191c80();  // 191c80                                 // 0x005f6d98: jal 0x191c80
    a0 = v0 + 0x50;                                             // 0x005f6d9c: addiu $a0, $v0, 0x50
    v0 = *(int32_t*)(s1);                                       // 0x005f6da0: lw $v0, 0($s1)
    a1 = sp + 0x130;                                            // 0x005f6da4: addiu $a1, $sp, 0x130
    func_00191c80();  // 191c80                                 // 0x005f6da8: jal 0x191c80
    a0 = v0 + 0x60;                                             // 0x005f6dac: addiu $a0, $v0, 0x60
    v1 = *(int32_t*)(s3);                                       // 0x005f6db0: lw $v1, 0($s3)
    v0 = 0x00249ba0;  // gp-0x7550                              // 0x005f6db4: addiu $v0, $gp, -0x7550
    a0 = s0;                                                    // 0x005f6db8: move $a0, $s0
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x005f6dbc: lh $v1, 0xe($v1)
    v1 = v1 << 2;                                               // 0x005f6dc0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f6dc4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005f6dc8: lwc1 $f12, 0($v0)
    func_003435d0();  // 3435d0                                 // 0x005f6dcc: jal 0x3435d0
    a1 = s0;                                                    // 0x005f6dd0: move $a1, $s0
    v1 = s7 + 1;                                                // 0x005f6dd4: addiu $v1, $s7, 1
    v0 = fp + 1;                                                // 0x005f6dd8: addiu $v0, $fp, 1
    s7 = (int64_t)v1 << 0x30;                                   // 0x005f6ddc: dsll32 $s7, $v1, 0x10
    fp = (int64_t)v0 << 0x30;                                   // 0x005f6de0: dsll32 $fp, $v0, 0x10
    s7 = (int64_t)s7 >> 0x30;                                   // 0x005f6de4: dsra32 $s7, $s7, 0x10
    fp = (int64_t)fp >> 0x30;                                   // 0x005f6de8: dsra32 $fp, $fp, 0x10
label_0x5f6dec:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x005f6dec: lw $v0, 0xc0($sp)
    v1 = (int64_t)s7 << 0x30;                                   // 0x005f6df0: dsll32 $v1, $s7, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005f6df4: dsra32 $v1, $v1, 0x10
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005f6df8: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x5f69e8;                           // 0x005f6dfc: bnez $v0, 0x5f69e8
    /* nop */                                                   // 0x005f6e00: nop 
    v0 = *(int16_t*)((sp) + 0xb0);                              // 0x005f6e04: lh $v0, 0xb0($sp)
    v0 = v0 + 1;                                                // 0x005f6e08: addiu $v0, $v0, 1
    *(uint16_t*)((sp) + 0xb0) = v0;                             // 0x005f6e0c: sh $v0, 0xb0($sp)
label_0x5f6e10:
    v0 = *(int16_t*)((sp) + 0xb0);                              // 0x005f6e10: lh $v0, 0xb0($sp)
    s0 = v0;                                                    // 0x005f6e14: move $s0, $v0
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x005f6e18: lw $v0, 0xe0($sp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005f6e1c: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5f6890;                           // 0x005f6e20: bnez $v0, 0x5f6890
    v1 = s0 << 2;                                               // 0x005f6e24: sll $v1, $s0, 2
    v0 = *(uint16_t*)((sp) + 0xf0);                             // 0x005f6e28: lhu $v0, 0xf0($sp)
    v0 = v0;                                                    // 0x005f6e2c: move $v0, $v0
    v1 = v0 << 2;                                               // 0x005f6e30: sll $v1, $v0, 2
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x005f6e34: lw $v0, 0x100($sp)
    v0 = v0 + v1;                                               // 0x005f6e38: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x005f6e3c: lw $a0, 0($v0)
    func_001930d0();  // 1930d0                                 // 0x005f6e40: jal 0x1930d0
    a1 = sp + 0x190;                                            // 0x005f6e44: addiu $a1, $sp, 0x190
label_0x5f6e48:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005f6e48: ld $ra, 0xa0($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005f6e4c: lwc1 $f21, 4($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005f6e50: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f6e54: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005f6e58: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005f6e5c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005f6e60: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005f6e64: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005f6e68: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f6e6c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f6e70: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f6e74: lq $s0, 0x10($sp)
    return;                                                     // 0x005f6e78: jr $ra
    sp = sp + 0x2a0;                                            // 0x005f6e7c: addiu $sp, $sp, 0x2a0
}
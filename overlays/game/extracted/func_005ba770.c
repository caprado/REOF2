void func_005ba770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ba770: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ba774: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ba778: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005ba77c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x005ba780: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005ba784: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005ba788: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005ba78c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x005ba790: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x005ba794: addiu $v0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x005ba798: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005ba79c: sb $v0, 1($s0)
    a0 = -1;                                                    // 0x005ba7a0: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = v0;                             // 0x005ba7a4: sb $v0, 0x54f($s0)
    at = 0x25 << 16;                                            // 0x005ba7a8: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x005ba7ac: sw $v1, 0xf0($s0)
    v0 = 0x20 << 16;                                            // 0x005ba7b0: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005ba7b4: sb $zero, 0xc9c($s0)
    v1 = 0x0020ffff;  // v0 | 0xffff                            // 0x005ba7b8: ori $v1, $v0, 0xffff
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x005ba7bc: sh $a0, 0x520($s0)
    v0 = 5;                                                     // 0x005ba7c0: addiu $v0, $zero, 5
    a3 = g_00249be8;  // Global at 0x00249be8                   // 0x005ba7c4: lw $a3, -0x6418($at)
    a2 = 4;                                                     // 0x005ba7c8: addiu $a2, $zero, 4
    a0 = s0 + 0xbfc;                                            // 0x005ba7cc: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x005ba7d0: move $a1, $zero
    *(uint32_t*)((s0) + 0x1a8) = a3;                            // 0x005ba7d4: sw $a3, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x005ba7d8: lui $at, 0x25
    a3 = g_00249bec;  // Global at 0x00249bec                   // 0x005ba7dc: lw $a3, -0x6414($at)
    *(uint32_t*)((s0) + 0x1d8) = a3;                            // 0x005ba7e0: sw $a3, 0x1d8($s0)
    at = 0x25 << 16;                                            // 0x005ba7e4: lui $at, 0x25
    a3 = g_00249bf0;  // Global at 0x00249bf0                   // 0x005ba7e8: lw $a3, -0x6410($at)
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x005ba7ec: lwc1 $f3, 0($a3)
    FPU_F2 = *(float*)((a3) + 4);  // Load float                // 0x005ba7f0: lwc1 $f2, 4($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x005ba7f4: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((a3) + 0xc);  // Load float              // 0x005ba7f8: lwc1 $f0, 0xc($a3)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005ba7fc: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005ba800: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005ba804: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005ba808: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005ba80c: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005ba810: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005ba814: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005ba818: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005ba81c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005ba820: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005ba824: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005ba828: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005ba82c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005ba830: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005ba834: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005ba838: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005ba83c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005ba840: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005ba844: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005ba848: swc1 $f0, 0x1c8($s0)
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x005ba84c: lw $a3, 0xcb0($s0)
    a3 = a3 | 0x40;                                             // 0x005ba850: ori $a3, $a3, 0x40
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x005ba854: sw $a3, 0xcb0($s0)
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x005ba858: lw $a3, 0xcb0($s0)
    a3 = a3 | 0x201;                                            // 0x005ba85c: ori $a3, $a3, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x005ba860: sw $a3, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x005ba864: sw $v1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005ba868: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x005ba86c: sb $v0, 0x54d($s0)
    func_00107c70();  // 107c70                                 // 0x005ba870: jal 0x107c70
    *(uint8_t*)((s0) + 0x54e) = a2;                             // 0x005ba874: sb $a2, 0x54e($s0)
    a0 = s0 + 0xc;                                              // 0x005ba878: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005ba87c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ba880: jal 0x107c70
    a2 = 8;                                                     // 0x005ba884: addiu $a2, $zero, 8
    v1 = 0x3f80 << 16;                                          // 0x005ba888: lui $v1, 0x3f80
    v0 = 0xff;                                                  // 0x005ba88c: addiu $v0, $zero, 0xff
    *(uint32_t*)((s0) + 0xc5c) = v1;                            // 0x005ba890: sw $v1, 0xc5c($s0)
    a0 = s0;                                                    // 0x005ba894: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005ba898: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005ba89c: sb $v0, 0xce5($s0)
    func_0057d400();  // 57d400                                 // 0x005ba8a0: jal 0x57d400
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005ba8a4: sb $v0, 0xce4($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005ba8a8: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005ba8ac: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005ba8b0: swc1 $f0, 0xb4($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005ba8b4: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x5ba8fc;                           // 0x005ba8b8: beqz $v0, 0x5ba8fc
    v0 = 5;                                                     // 0x005ba8bc: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005ba8c0: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005ba8c4: lbu $v0, 0xc48($s0)
    v0 = v0 + -1;                                               // 0x005ba8c8: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005ba8cc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005ba8d0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ba8d4: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ba8d8: sb $zero, 1($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005ba8dc: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x5ba98c;                           // 0x005ba8e0: bnez $v0, 0x5ba98c
    a0 = s0;                                                    // 0x005ba8e4: move $a0, $s0
    func_005bc7b0();  // 5bc7b0                                 // 0x005ba8e8: jal 0x5bc7b0
    a0 = s0;                                                    // 0x005ba8ec: move $a0, $s0
    v0 = 1;                                                     // 0x005ba8f0: addiu $v0, $zero, 1
    goto label_0x5ba988;                                        // 0x005ba8f4: b 0x5ba988
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x005ba8f8: sb $v0, 0xc54($s0)
label_0x5ba8fc:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ba8fc: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005ba900: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005ba904: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005ba908: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005ba90c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005ba910: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005ba914: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005ba918: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x005ba91c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5ba954;                           // 0x005ba920: beqz $v0, 0x5ba954
    v0 = 1;                                                     // 0x005ba924: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ba928: sb $zero, 1($s0)
    v0 = 5;                                                     // 0x005ba92c: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005ba930: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x005ba934: move $a0, $s0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005ba938: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005ba93c: sb $zero, 0xa($s0)
    func_005bc7b0();  // 5bc7b0                                 // 0x005ba940: jal 0x5bc7b0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ba944: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x005ba948: addiu $v0, $zero, 1
    goto label_0x5ba988;                                        // 0x005ba94c: b 0x5ba988
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x005ba950: sb $v0, 0xc54($s0)
label_0x5ba954:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005ba954: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005ba958: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005ba95c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ba960: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005ba964: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5ba978;                            // 0x005ba968: bgtz $v0, 0x5ba978
    a0 = s0;                                                    // 0x005ba96c: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x005ba970: lh $v0, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x005ba974: sh $v0, 0x540($s0)
label_0x5ba978:
    func_005bc7b0();  // 5bc7b0                                 // 0x005ba978: jal 0x5bc7b0
    /* nop */                                                   // 0x005ba97c: nop 
    v0 = 1;                                                     // 0x005ba980: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x005ba984: sb $v0, 0xc54($s0)
label_0x5ba988:
    a0 = s0;                                                    // 0x005ba988: move $a0, $s0
label_0x5ba98c:
    func_005bcc90();  // 5bcc90                                 // 0x005ba98c: jal 0x5bcc90
    /* nop */                                                   // 0x005ba990: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ba994: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ba998: lq $s0, 0($sp)
    return;                                                     // 0x005ba99c: jr $ra
    sp = sp + 0x20;                                             // 0x005ba9a0: addiu $sp, $sp, 0x20
}
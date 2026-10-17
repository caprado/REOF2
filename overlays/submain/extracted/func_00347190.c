void func_00347190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00347190: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00347194: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00347198: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0034719c: sq $s6, 0x60($sp)
    s7 = sp + 0x9c;                                             // 0x003471a0: addiu $s7, $sp, 0x9c
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x003471a4: sq $s5, 0x50($sp)
    s6 = sp + 0x98;                                             // 0x003471a8: addiu $s6, $sp, 0x98
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x003471ac: sq $s4, 0x40($sp)
    s5 = sp + 0x94;                                             // 0x003471b0: addiu $s5, $sp, 0x94
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x003471b4: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x003471b8: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x003471bc: sq $s2, 0x20($sp)
    s3 = a0 + 4;                                                // 0x003471c0: addiu $s3, $a0, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003471c4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x003471c8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x003471cc: move $s1, $a1
    s2 = *(int32_t*)((a2) + 0x34);                              // 0x003471d0: lw $s2, 0x34($a2)
    goto label_0x3474d4;                                        // 0x003471d4: b 0x3474d4
    s0 = 0;                                                     // 0x003471d8: move $s0, $zero
label_0x3471dc:
    a0 = *(int32_t*)((s3) + 0x808);                             // 0x003471dc: lw $a0, 0x808($s3)
    v1 = s0 << 3;                                               // 0x003471e0: sll $v1, $s0, 3
    a1 = v1 + s0;                                               // 0x003471e4: addu $a1, $v1, $s0
    a1 = a1 << 1;                                               // 0x003471e8: sll $a1, $a1, 1
    v1 = -1;                                                    // 0x003471ec: addiu $v1, $zero, -1
    a1 = a1 + s0;                                               // 0x003471f0: addu $a1, $a1, $s0
    a1 = a1 << 3;                                               // 0x003471f4: sll $a1, $a1, 3
    a0 = a0 + a1;                                               // 0x003471f8: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x003471fc: lw $a0, 0($a0)
    if (a0 == v1) goto label_0x3474d0;                          // 0x00347200: beq $a0, $v1, 0x3474d0
    /* nop */                                                   // 0x00347204: nop 
    if (a0 == 0) goto label_0x3474d0;                           // 0x00347208: beqz $a0, 0x3474d0
    /* nop */                                                   // 0x0034720c: nop 
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00347210: lw $a0, -0x60fc($gp)
    at = (a0 < 0x100) ? 1 : 0;                                  // 0x00347214: slti $at, $a0, 0x100
    if (at == 0) goto label_0x3474d0;                           // 0x00347218: beqz $at, 0x3474d0
    /* nop */                                                   // 0x0034721c: nop 
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00347220: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00347224: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00347228: addu $v1, $v1, $a0
    a1 = 8;                                                     // 0x0034722c: addiu $a1, $zero, 8
    v1 = v1 << 5;                                               // 0x00347230: sll $v1, $v1, 5
    a0 = s0 << 4;                                               // 0x00347234: sll $a0, $s0, 4
    v0 = v0 + v1;                                               // 0x00347238: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = s4;                                      // 0x0034723c: sw $s4, 0($v0)
    a2 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00347240: lw $a2, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00347244: lw $v0, -0x6100($gp)
    v1 = a2 << 1;                                               // 0x00347248: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0034724c: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x00347250: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00347254: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 4) = s3;                                // 0x00347258: sw $s3, 4($v0)
    a2 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x0034725c: lw $a2, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00347260: lw $v0, -0x6100($gp)
    v1 = a2 << 1;                                               // 0x00347264: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00347268: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0034726c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00347270: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 8) = s0;                                // 0x00347274: sw $s0, 8($v0)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00347278: lw $v0, 0xc($s1)
    t0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x0034727c: lw $t0, -0x60fc($gp)
    a2 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00347280: lw $a2, -0x6100($gp)
    v1 = *(int32_t*)(s2);                                       // 0x00347284: lw $v1, 0($s2)
    v0 = v0 + a0;                                               // 0x00347288: addu $v0, $v0, $a0
    a0 = *(int32_t*)(v0);                                       // 0x0034728c: lw $a0, 0($v0)
    a3 = t0 << 1;                                               // 0x00347290: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x00347294: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x00347298: sll $a3, $a3, 5
    t0 = a2 + a3;                                               // 0x0034729c: addu $t0, $a2, $a3
    a2 = t0 + 0x10;                                             // 0x003472a0: addiu $a2, $t0, 0x10
    a0 = a0 << 2;                                               // 0x003472a4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x003472a8: addu $v1, $v1, $a0
    a3 = *(int32_t*)(v1);                                       // 0x003472ac: lw $a3, 0($v1)
label_0x3472b0:
    a0 = *(int32_t*)(a3);                                       // 0x003472b0: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x003472b4: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x003472b8: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x003472bc: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x003472c0: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x003472c4: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x3472b0;                            // 0x003472c8: bgtz $a1, 0x3472b0
    a2 = a2 + 8;                                                // 0x003472cc: addiu $a2, $a2, 8
    a1 = v0 + 4;                                                // 0x003472d0: addiu $a1, $v0, 4
    a2 = t0 + 0x10;                                             // 0x003472d4: addiu $a2, $t0, 0x10
    func_00191780();  // 191780                                 // 0x003472d8: jal 0x191780
    a0 = sp + 0x90;                                             // 0x003472dc: addiu $a0, $sp, 0x90
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x003472e0: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x003472e4: lwc1 $f0, 0x90($sp)
    v1 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x003472e8: lw $v1, -0x6100($gp)
    v0 = 0x3f80 << 16;                                          // 0x003472ec: lui $v0, 0x3f80
    a0 = a1 << 1;                                               // 0x003472f0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x003472f4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x003472f8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x003472fc: addu $v1, $v1, $a0
    FPU_F1 = *(float*)((v1) + 0x40);  // Load float             // 0x00347300: lwc1 $f1, 0x40($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00347304: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00347308: swc1 $f0, 0x90($sp)
    FPU_F1 = *(float*)((v1) + 0x44);  // Load float             // 0x0034730c: lwc1 $f1, 0x44($v1)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00347310: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00347314: add.s $f0, $f0, $f1
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x00347318: swc1 $f0, 0($s5)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x0034731c: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00347320: lwc1 $f0, 0($s6)
    v1 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00347324: lw $v1, -0x6100($gp)
    a0 = a1 << 1;                                               // 0x00347328: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0034732c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00347330: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00347334: addu $v1, $v1, $a0
    FPU_F1 = *(float*)((v1) + 0x48);  // Load float             // 0x00347338: lwc1 $f1, 0x48($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0034733c: add.s $f0, $f0, $f1
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00347340: swc1 $f0, 0($s6)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00347344: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x00347348: lwc1 $f0, 0x90($sp)
    v1 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x0034734c: lw $v1, -0x6100($gp)
    a0 = a1 << 1;                                               // 0x00347350: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00347354: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00347358: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0034735c: addu $v1, $v1, $a0
    *(float*)((v1) + 0x40) = FPU_F0;  // Store float            // 0x00347360: swc1 $f0, 0x40($v1)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00347364: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00347368: lwc1 $f0, 0($s5)
    v1 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x0034736c: lw $v1, -0x6100($gp)
    a0 = a1 << 1;                                               // 0x00347370: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00347374: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00347378: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0034737c: addu $v1, $v1, $a0
    *(float*)((v1) + 0x44) = FPU_F0;  // Store float            // 0x00347380: swc1 $f0, 0x44($v1)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00347384: lw $a1, -0x60fc($gp)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00347388: lwc1 $f0, 0($s6)
    v1 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x0034738c: lw $v1, -0x6100($gp)
    a0 = a1 << 1;                                               // 0x00347390: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00347394: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00347398: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0034739c: addu $v1, $v1, $a0
    *(float*)((v1) + 0x48) = FPU_F0;  // Store float            // 0x003473a0: swc1 $f0, 0x48($v1)
    *(uint32_t*)(s7) = v0;                                      // 0x003473a4: sw $v0, 0($s7)
    v1 = *(int16_t*)((s1) + 4);                                 // 0x003473a8: lh $v1, 4($s1)
    at = (s0 < v1) ? 1 : 0;                                     // 0x003473ac: slt $at, $s0, $v1
    if (at != 0) goto label_0x34742c;                           // 0x003473b0: bnez $at, 0x34742c
    /* nop */                                                   // 0x003473b4: nop 
    v0 = *(int16_t*)((s1) + 6);                                 // 0x003473b8: lh $v0, 6($s1)
    v0 = v1 + v0;                                               // 0x003473bc: addu $v0, $v1, $v0
    at = (s0 < v0) ? 1 : 0;                                     // 0x003473c0: slt $at, $s0, $v0
    if (at == 0) goto label_0x34742c;                           // 0x003473c4: beqz $at, 0x34742c
    /* nop */                                                   // 0x003473c8: nop 
    a2 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x003473cc: lw $a2, -0x60fc($gp)
    a3 = 1;                                                     // 0x003473d0: addiu $a3, $zero, 1
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x003473d4: lw $v0, -0x6100($gp)
    a0 = s4 + 0x38;                                             // 0x003473d8: addiu $a0, $s4, 0x38
    a1 = s4 + 0x90;                                             // 0x003473dc: addiu $a1, $s4, 0x90
    v1 = a2 << 1;                                               // 0x003473e0: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x003473e4: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x003473e8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x003473ec: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0xc) = a3;                               // 0x003473f0: sb $a3, 0xc($v0)
    v0 = *(int32_t*)(s2);                                       // 0x003473f4: lw $v0, 0($s2)
    a3 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x003473f8: lw $a3, -0x60fc($gp)
    v1 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x003473fc: lw $v1, -0x6100($gp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00347400: lw $v0, 0xc($v0)
    a2 = a3 << 1;                                               // 0x00347404: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00347408: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0034740c: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00347410: addu $v1, $v1, $a2
    a3 = v1 + 0x50;                                             // 0x00347414: addiu $a3, $v1, 0x50
    t0 = v1 + 0x54;                                             // 0x00347418: addiu $t0, $v1, 0x54
    func_00347e80();  // 347e80                                 // 0x0034741c: jal 0x347e80
    a2 = v0 + 0x40;                                             // 0x00347420: addiu $a2, $v0, 0x40
    goto label_0x3474a0;                                        // 0x00347424: b 0x3474a0
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00347428: lw $a1, -0x60fc($gp)
label_0x34742c:
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x0034742c: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00347430: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00347434: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00347438: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0034743c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00347440: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0xc) = 0;                                // 0x00347444: sb $zero, 0xc($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00347448: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x0034744c: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00347450: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00347454: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00347458: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0034745c: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x58) = 0;                              // 0x00347460: sw $zero, 0x58($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00347464: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00347468: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x0034746c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00347470: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00347474: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00347478: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x54) = 0;                              // 0x0034747c: sw $zero, 0x54($v0)
    a0 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x00347480: lw $a0, -0x60fc($gp)
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x00347484: lw $v0, -0x6100($gp)
    v1 = a0 << 1;                                               // 0x00347488: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0034748c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00347490: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00347494: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x00347498: sw $zero, 0x50($v0)
    a1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x0034749c: lw $a1, -0x60fc($gp)
label_0x3474a0:
    a0 = 0x34 << 16;                                            // 0x003474a0: lui $a0, 0x34
    v0 = g_0024aff0;  // Global at 0x0024aff0 (gp-0x6100)       // 0x003474a4: lw $v0, -0x6100($gp)
    a0 = 0x00347510;  // a0 + 0x7510                            // 0x003474a8: addiu $a0, $a0, 0x7510
    a2 = sp + 0x90;                                             // 0x003474ac: addiu $a2, $sp, 0x90
    v1 = a1 << 1;                                               // 0x003474b0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x003474b4: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x003474b8: sll $v1, $v1, 5
    func_001b2110();  // 1b2110                                 // 0x003474bc: jal 0x1b2110
    a1 = v0 + v1;                                               // 0x003474c0: addu $a1, $v0, $v1
    v1 = g_0024aff4;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x003474c4: lw $v1, -0x60fc($gp)
    v1 = v1 + 1;                                                // 0x003474c8: addiu $v1, $v1, 1
    g_0024aff4 = v1;  // Global at 0x0024aff4 (gp-0x60fc)       // 0x003474cc: sw $v1, -0x60fc($gp)
label_0x3474d0:
    s0 = s0 + 1;                                                // 0x003474d0: addiu $s0, $s0, 1
label_0x3474d4:
    v1 = *(uint16_t*)((s3) + 0x812);                            // 0x003474d4: lhu $v1, 0x812($s3)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x003474d8: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x3471dc;                           // 0x003474dc: bnez $v1, 0x3471dc
    /* nop */                                                   // 0x003474e0: nop 
    ra = *(int64_t*)((sp) + 0x80);                              // 0x003474e4: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x003474e8: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x003474ec: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x003474f0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x003474f4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x003474f8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x003474fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00347500: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00347504: lq $s0, 0($sp)
    return;                                                     // 0x00347508: jr $ra
    sp = sp + 0xa0;                                             // 0x0034750c: addiu $sp, $sp, 0xa0
}
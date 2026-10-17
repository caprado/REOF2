void func_0060a650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060a650: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060a654: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060a658: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060a65c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060a660: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060a664: move $s0, $a0
    v1 = v1 | 0xc;                                              // 0x0060a668: ori $v1, $v1, 0xc
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060a66c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060a670: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060a674: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60a6ec;                           // 0x0060a678: beqz $v0, 0x60a6ec
    /* nop */                                                   // 0x0060a67c: nop 
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060a680: lw $a2, 0xbb8($s0)
    v0 = 0xdfff << 16;                                          // 0x0060a684: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060a688: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060a68c: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060a690: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060a694: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0060a698: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060a69c: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060a6a0: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060a6a4: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060a6a8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060a6ac: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060a6b0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060a6b4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a6b8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060a6bc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060a6c0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060a6c4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060a6c8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a6cc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a6d0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a6d4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060a6d8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060a6dc: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a6e0: move $a0, $s0
    goto label_0x60a94c;                                        // 0x0060a6e4: b 0x60a94c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060a6e8: ld $ra, 0x10($sp)
label_0x60a6ec:
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060a6ec: lbu $a0, 0xcc0($s0)
    v1 = 0x39 << 16;                                            // 0x0060a6f0: lui $v1, 0x39
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0060a6f4: addiu $v1, $v1, 0x6e10
    a0 = a0 << 6;                                               // 0x0060a6f8: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x0060a6fc: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0060a700: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x60a73c;                           // 0x0060a704: beqz $v1, 0x60a73c
    v1 = 0x39 << 16;                                            // 0x0060a708: lui $v1, 0x39
    v1 = 0x00396e30;  // v1 + 0x6e30                            // 0x0060a70c: addiu $v1, $v1, 0x6e30
    v1 = v1 + a0;                                               // 0x0060a710: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060a714: lw $v1, 0($v1)
    v1 = v1 & 1;                                                // 0x0060a718: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x60a73c;                           // 0x0060a71c: beqz $v1, 0x60a73c
    /* nop */                                                   // 0x0060a720: nop 
    v1 = 0x39 << 16;                                            // 0x0060a724: lui $v1, 0x39
    v1 = 0x00396e3c;  // v1 + 0x6e3c                            // 0x0060a728: addiu $v1, $v1, 0x6e3c
    v1 = v1 + a0;                                               // 0x0060a72c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060a730: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x60a7a4;                           // 0x0060a734: bnez $v1, 0x60a7a4
    /* nop */                                                   // 0x0060a738: nop 
label_0x60a73c:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060a73c: lw $a2, 0xbb8($s0)
    v0 = 0xdfff << 16;                                          // 0x0060a740: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060a744: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060a748: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060a74c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060a750: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0060a754: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060a758: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060a75c: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060a760: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060a764: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060a768: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060a76c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060a770: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a774: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060a778: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060a77c: sb $zero, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a780: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060a784: move $a0, $s0
    a1 = 0x2050;                                                // 0x0060a788: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a78c: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0060a790: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0060a794: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a798: move $a0, $s0
    goto label_0x60a948;                                        // 0x0060a79c: b 0x60a948
    /* nop */                                                   // 0x0060a7a0: nop 
label_0x60a7a4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a7a4: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0060a7a8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60a8e4;                          // 0x0060a7ac: beq $a0, $v1, 0x60a8e4
    v1 = 2;                                                     // 0x0060a7b0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60a8b4;                          // 0x0060a7b4: beq $a0, $v1, 0x60a8b4
    /* nop */                                                   // 0x0060a7b8: nop 
    v1 = 1;                                                     // 0x0060a7bc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60a830;                          // 0x0060a7c0: beq $a0, $v1, 0x60a830
    /* nop */                                                   // 0x0060a7c4: nop 
    if (a0 == 0) goto label_0x60a7d8;                           // 0x0060a7c8: beqz $a0, 0x60a7d8
    /* nop */                                                   // 0x0060a7cc: nop 
    goto label_0x60a948;                                        // 0x0060a7d0: b 0x60a948
    /* nop */                                                   // 0x0060a7d4: nop 
label_0x60a7d8:
    v0 = 8;                                                     // 0x0060a7d8: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x0060a7dc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060a7e0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060a7e4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060a7e8: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a7ec: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060a7f0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a7f4: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060a7f8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060a7fc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060a800: sw $zero, 0x4ec($s0)
    func_0068c420();  // 68c420                                 // 0x0060a804: jal 0x68c420
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060a808: lbu $a0, 0xcc0($s0)
    v1 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060a80c: lbu $v1, 0xcc0($s0)
    a2 = v0 & 0xff;                                             // 0x0060a810: andi $a2, $v0, 0xff
    v0 = 0x39 << 16;                                            // 0x0060a814: lui $v0, 0x39
    a1 = 0x1c;                                                  // 0x0060a818: addiu $a1, $zero, 0x1c
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0060a81c: addiu $v0, $v0, 0x6e10
    v1 = v1 << 6;                                               // 0x0060a820: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0060a824: addu $v0, $v0, $v1
    func_001b8200();  // 1b8200                                 // 0x0060a828: jal 0x1b8200
    a0 = v0 + 8;                                                // 0x0060a82c: addiu $a0, $v0, 8
label_0x60a830:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a830: lbu $v1, 0xa($s0)
    v0 = 0x2000 << 16;                                          // 0x0060a834: lui $v0, 0x2000
    v1 = v1 + 1;                                                // 0x0060a838: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060a83c: sb $v1, 0xa($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060a840: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x0060a844: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60a85c;                           // 0x0060a848: beqz $v0, 0x60a85c
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0060a84c: lbu $a2, 3($s0)
    a3 = 0x75 << 16;                                            // 0x0060a850: lui $a3, 0x75
    goto label_0x60a864;                                        // 0x0060a854: b 0x60a864
    a3 = 0x00752b48;  // a3 + 0x2b48                            // 0x0060a858: addiu $a3, $a3, 0x2b48
label_0x60a85c:
    a3 = 0x75 << 16;                                            // 0x0060a85c: lui $a3, 0x75
    a3 = 0x00752b58;  // a3 + 0x2b58                            // 0x0060a860: addiu $a3, $a3, 0x2b58
label_0x60a864:
    at = 0x49 << 16;                                            // 0x0060a864: lui $at, 0x49
    a0 = 0x75 << 16;                                            // 0x0060a868: lui $a0, 0x75
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x0060a86c: lw $a1, 0x12b8($at)
    func_00108ed8();  // 108ed8                                 // 0x0060a870: jal 0x108ed8
    a0 = 0x00752e00;  // a0 + 0x2e00                            // 0x0060a874: addiu $a0, $a0, 0x2e00
    a2 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060a878: lbu $a2, 0xcc0($s0)
    a0 = s0;                                                    // 0x0060a87c: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x0060a880: jal 0x65f360
    a1 = 4;                                                     // 0x0060a884: addiu $a1, $zero, 4
    func_0055eff0();  // 55eff0                                 // 0x0060a888: jal 0x55eff0
    a0 = s0;                                                    // 0x0060a88c: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x0060a890: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060a894: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a898: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060a89c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a8a0: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060a8a4: jal 0x5a4ff0
    a1 = 0x0071dea0;  // a1 + -0x2160                           // 0x0060a8a8: addiu $a1, $a1, -0x2160
    goto label_0x60a948;                                        // 0x0060a8ac: b 0x60a948
    /* nop */                                                   // 0x0060a8b0: nop 
label_0x60a8b4:
    v0 = 0x3f80 << 16;                                          // 0x0060a8b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060a8b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060a8bc: jal 0x55eb00
    a0 = s0;                                                    // 0x0060a8c0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060a8c4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060a8c8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x60a948;                           // 0x0060a8cc: blez $v1, 0x60a948
    /* nop */                                                   // 0x0060a8d0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a8d4: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060a8d8: addiu $v1, $v1, 1
    goto label_0x60a948;                                        // 0x0060a8dc: b 0x60a948
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060a8e0: sb $v1, 0xa($s0)
label_0x60a8e4:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060a8e4: lw $a2, 0xbb8($s0)
    v0 = 0xdfff << 16;                                          // 0x0060a8e8: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060a8ec: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060a8f0: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060a8f4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060a8f8: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0060a8fc: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060a900: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060a904: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060a908: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060a90c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060a910: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060a914: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060a918: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a91c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060a920: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060a924: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060a928: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060a92c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a930: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a934: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a938: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060a93c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060a940: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a944: move $a0, $s0
label_0x60a948:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060a948: ld $ra, 0x10($sp)
label_0x60a94c:
    s0 = *(vec128_t*)(sp);                                      // 0x0060a94c: lq $s0, 0($sp)
    return;                                                     // 0x0060a950: jr $ra
    sp = sp + 0x20;                                             // 0x0060a954: addiu $sp, $sp, 0x20
}
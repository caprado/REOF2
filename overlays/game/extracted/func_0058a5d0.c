void func_0058a5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0058a5d0: addiu $sp, $sp, -0x60
    v1 = 0x39 << 16;                                            // 0x0058a5d4: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0058a5d8: sd $ra, 0x50($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058a5dc: addiu $v1, $v1, 0x7b40
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0058a5e0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058a5e4: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0058a5e8: move $s4, $a0
    s3 = a1;                                                    // 0x0058a5ec: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058a5f0: sq $s2, 0x20($sp)
    a1 = a1 & 0xffff;                                           // 0x0058a5f4: andi $a1, $a1, 0xffff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a5f8: sq $s1, 0x10($sp)
    a0 = a1 << 4;                                               // 0x0058a5fc: sll $a0, $a1, 4
    *(vec128_t*)(sp) = s0;                                      // 0x0058a600: sq $s0, 0($sp)
    a0 = a0 - a1;                                               // 0x0058a604: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0058a608: sll $a0, $a0, 2
    s1 = v1 + a0;                                               // 0x0058a60c: addu $s1, $v1, $a0
    v1 = *(int8_t*)(s1);                                        // 0x0058a610: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x58a810;                           // 0x0058a614: beqz $v1, 0x58a810
    s2 = a2;                                                    // 0x0058a618: move $s2, $a2
    t0 = *(uint8_t*)((s4) + 0xbb1);                             // 0x0058a61c: lbu $t0, 0xbb1($s4)
    a3 = 0x73 << 16;                                            // 0x0058a620: lui $a3, 0x73
    a2 = *(uint8_t*)((s4) + 0xbb2);                             // 0x0058a624: lbu $a2, 0xbb2($s4)
    a3 = 0x00728e80;  // a3 + -0x7180                           // 0x0058a628: addiu $a3, $a3, -0x7180
    a0 = *(uint16_t*)((s1) + 6);                                // 0x0058a62c: lhu $a0, 6($s1)
    v1 = 0xa0;                                                  // 0x0058a630: addiu $v1, $zero, 0xa0
    a1 = t0 << 1;                                               // 0x0058a634: sll $a1, $t0, 1
    t0 = a1 + t0;                                               // 0x0058a638: addu $t0, $a1, $t0
    a1 = a2 << 1;                                               // 0x0058a63c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0058a640: addu $a1, $a1, $a2
    a2 = t0 << 5;                                               // 0x0058a644: sll $a2, $t0, 5
    a1 = a1 << 3;                                               // 0x0058a648: sll $a1, $a1, 3
    a2 = a3 + a2;                                               // 0x0058a64c: addu $a2, $a3, $a2
    a1 = a1 + a2;                                               // 0x0058a650: addu $a1, $a1, $a2
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0058a654: lwc1 $f0, 0($a1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0058a658: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0058a65c: mfc1 $a1, $f0
    /* nop */                                                   // 0x0058a660: nop 
    s0 = (int64_t)a1 << 0x30;                                   // 0x0058a664: dsll32 $s0, $a1, 0x10
    if (a0 == v1) goto label_0x58a6e4;                          // 0x0058a668: beq $a0, $v1, 0x58a6e4
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0058a66c: dsra32 $s0, $s0, 0x10
    v1 = 0x2b02;                                                // 0x0058a670: addiu $v1, $zero, 0x2b02
    if (a0 == v1) goto label_0x58a6c4;                          // 0x0058a674: beq $a0, $v1, 0x58a6c4
    v1 = 0x2cf4;                                                // 0x0058a678: addiu $v1, $zero, 0x2cf4
    if (a0 == v1) goto label_0x58a68c;                          // 0x0058a67c: beq $a0, $v1, 0x58a68c
    /* nop */                                                   // 0x0058a680: nop 
    goto label_0x58a740;                                        // 0x0058a684: b 0x58a740
    /* nop */                                                   // 0x0058a688: nop 
label_0x58a68c:
    a0 = s1;                                                    // 0x0058a68c: move $a0, $s1
    func_00589570();  // 589570                                 // 0x0058a690: jal 0x589570
    a1 = 0x2cf7;                                                // 0x0058a694: addiu $a1, $zero, 0x2cf7
    at = 0x31 << 16;                                            // 0x0058a698: lui $at, 0x31
    v1 = (int64_t)s0 << 0x30;                                   // 0x0058a69c: dsll32 $v1, $s0, 0x10
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x0058a6a0: lbu $a2, 0x37ac($at)
    a1 = 0x708;                                                 // 0x0058a6a4: addiu $a1, $zero, 0x708
    a0 = 0xe10;                                                 // 0x0058a6a8: addiu $a0, $zero, 0xe10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058a6ac: dsra32 $v1, $v1, 0x10
    if (a2 == 0) a1 = a0;                                       // 0x0058a6b0: movz $a1, $a0, $a2
    v1 = v1 + a1;                                               // 0x0058a6b4: addu $v1, $v1, $a1
    *(uint16_t*)((s1) + 0x24) = v1;                             // 0x0058a6b8: sh $v1, 0x24($s1)
    goto label_0x58a748;                                        // 0x0058a6bc: b 0x58a748
    *(uint16_t*)((s1) + 4) = 0;                                 // 0x0058a6c0: sh $zero, 4($s1)
label_0x58a6c4:
    a0 = s1;                                                    // 0x0058a6c4: move $a0, $s1
    func_00589570();  // 589570                                 // 0x0058a6c8: jal 0x589570
    a1 = 0x2b01;                                                // 0x0058a6cc: addiu $a1, $zero, 0x2b01
    func_00589750();  // 589750                                 // 0x0058a6d0: jal 0x589750
    a0 = s3 & 0xff;                                             // 0x0058a6d4: andi $a0, $s3, 0xff
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x0058a6d8: sh $v0, 0x24($s1)
    goto label_0x58a748;                                        // 0x0058a6dc: b 0x58a748
    *(uint16_t*)((s1) + 4) = 0;                                 // 0x0058a6e0: sh $zero, 4($s1)
label_0x58a6e4:
    a0 = s1;                                                    // 0x0058a6e4: move $a0, $s1
    func_00589570();  // 589570                                 // 0x0058a6e8: jal 0x589570
    a1 = 0xa1;                                                  // 0x0058a6ec: addiu $a1, $zero, 0xa1
    at = 0x31 << 16;                                            // 0x0058a6f0: lui $at, 0x31
    a1 = (int64_t)s0 << 0x30;                                   // 0x0058a6f4: dsll32 $a1, $s0, 0x10
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0058a6f8: lbu $t0, 0x37ac($at)
    a3 = 0x5a;                                                  // 0x0058a6fc: addiu $a3, $zero, 0x5a
    a2 = 0xb4;                                                  // 0x0058a700: addiu $a2, $zero, 0xb4
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0058a704: dsra32 $a1, $a1, 0x10
    a0 = 0x12c;                                                 // 0x0058a708: addiu $a0, $zero, 0x12c
    v1 = 0x258;                                                 // 0x0058a70c: addiu $v1, $zero, 0x258
    if (t0 == 0) a3 = a2;                                       // 0x0058a710: movz $a3, $a2, $t0
    at = 0x31 << 16;                                            // 0x0058a714: lui $at, 0x31
    a1 = a1 + a3;                                               // 0x0058a718: addu $a1, $a1, $a3
    a1 = a1 + 5;                                                // 0x0058a71c: addiu $a1, $a1, 5
    *(uint16_t*)((s1) + 0x24) = a1;                             // 0x0058a720: sh $a1, 0x24($s1)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0058a724: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x0058a728: movz $a0, $v1, $a1
    *(uint16_t*)((s1) + 0x26) = a0;                             // 0x0058a72c: sh $a0, 0x26($s1)
    v1 = *(uint8_t*)((s4) + 3);                                 // 0x0058a730: lbu $v1, 3($s4)
    v1 = v1 + 1;                                                // 0x0058a734: addiu $v1, $v1, 1
    goto label_0x58a748;                                        // 0x0058a738: b 0x58a748
    *(uint16_t*)((s1) + 4) = v1;                                // 0x0058a73c: sh $v1, 4($s1)
label_0x58a740:
    goto label_0x58a814;                                        // 0x0058a740: b 0x58a814
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0058a744: ld $ra, 0x50($sp)
label_0x58a748:
    *(uint16_t*)((s1) + 0x28) = 0;                              // 0x0058a748: sh $zero, 0x28($s1)
    v1 = 0x4000 << 16;                                          // 0x0058a74c: lui $v1, 0x4000
    a2 = *(int32_t*)((s1) + 0x18);                              // 0x0058a750: lw $a2, 0x18($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0058a754: mtc1 $v1, $f0
    a1 = 0x20 << 16;                                            // 0x0058a758: lui $a1, 0x20
    a0 = -0x801;                                                // 0x0058a75c: addiu $a0, $zero, -0x801
    at = 0x31 << 16;                                            // 0x0058a760: lui $at, 0x31
    v1 = a2 | a1;                                               // 0x0058a764: or $v1, $a2, $a1
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x0058a768: sw $v1, 0x18($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0058a76c: lw $v1, 0x18($s1)
    v1 = v1 & a0;                                               // 0x0058a770: and $v1, $v1, $a0
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x0058a774: sw $v1, 0x18($s1)
    v1 = *(uint16_t*)((s4) + 0x1e2);                            // 0x0058a778: lhu $v1, 0x1e2($s4)
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x0058a77c: sb $v1, 1($s1)
    FPU_F3 = *(float*)(s2);  // Load float                      // 0x0058a780: lwc1 $f3, 0($s2)
    FPU_F2 = *(float*)((s2) + 4);  // Load float                // 0x0058a784: lwc1 $f2, 4($s2)
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x0058a788: lwc1 $f1, 8($s2)
    *(float*)((s1) + 8) = FPU_F3;  // Store float               // 0x0058a78c: swc1 $f3, 8($s1)
    *(float*)((s1) + 0xc) = FPU_F2;  // Store float             // 0x0058a790: swc1 $f2, 0xc($s1)
    *(float*)((s1) + 0x10) = FPU_F1;  // Store float            // 0x0058a794: swc1 $f1, 0x10($s1)
    FPU_F1 = *(float*)((s1) + 0xc);  // Load float              // 0x0058a798: lwc1 $f1, 0xc($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0058a79c: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc) = FPU_F0;  // Store float             // 0x0058a7a0: swc1 $f0, 0xc($s1)
    *(uint16_t*)((s1) + 0x16) = 0;                              // 0x0058a7a4: sh $zero, 0x16($s1)
    *(uint16_t*)((s1) + 0x14) = 0;                              // 0x0058a7a8: sh $zero, 0x14($s1)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0058a7ac: lhu $a0, 0x37bc($at)
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x0058a7b0: lbu $v1, 1($s1)
    if (a0 != v1) goto label_0x58a810;                          // 0x0058a7b4: bne $a0, $v1, 0x58a810
    /* nop */                                                   // 0x0058a7b8: nop 
    a0 = *(uint16_t*)((s1) + 6);                                // 0x0058a7bc: lhu $a0, 6($s1)
    a1 = s0;                                                    // 0x0058a7c0: move $a1, $s0
    func_00565220();  // 565220                                 // 0x0058a7c4: jal 0x565220
    a2 = 1;                                                     // 0x0058a7c8: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x58a810;                           // 0x0058a7cc: beqz $v0, 0x58a810
    /* nop */                                                   // 0x0058a7d0: nop 
    FPU_F2 = *(float*)((s1) + 8);  // Load float                // 0x0058a7d4: lwc1 $f2, 8($s1)
    a0 = v0 + 0x200;                                            // 0x0058a7d8: addiu $a0, $v0, 0x200
    FPU_F1 = *(float*)((s1) + 0xc);  // Load float              // 0x0058a7dc: lwc1 $f1, 0xc($s1)
    a1 = v0 + 0x241;                                            // 0x0058a7e0: addiu $a1, $v0, 0x241
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x0058a7e4: lwc1 $f0, 0x10($s1)
    a2 = 0xff;                                                  // 0x0058a7e8: addiu $a2, $zero, 0xff
    *(float*)((v0) + 0x200) = FPU_F2;  // Store float           // 0x0058a7ec: swc1 $f2, 0x200($v0)
    *(float*)((v0) + 0x204) = FPU_F1;  // Store float           // 0x0058a7f0: swc1 $f1, 0x204($v0)
    *(float*)((v0) + 0x208) = FPU_F0;  // Store float           // 0x0058a7f4: swc1 $f0, 0x208($v0)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0058a7f8: lw $v1, 0x18($s1)
    *(uint32_t*)((v0) + 0x23c) = v1;                            // 0x0058a7fc: sw $v1, 0x23c($v0)
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0058a800: lbu $v1, 2($s1)
    *(uint8_t*)((v0) + 0x240) = v1;                             // 0x0058a804: sb $v1, 0x240($v0)
    func_005f2ba0();  // 5f2ba0                                 // 0x0058a808: jal 0x5f2ba0
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x0058a80c: sw $v0, 0x1c($s1)
label_0x58a810:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0058a810: ld $ra, 0x50($sp)
label_0x58a814:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0058a814: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058a818: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058a81c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a820: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a824: lq $s0, 0($sp)
    return;                                                     // 0x0058a828: jr $ra
    sp = sp + 0x60;                                             // 0x0058a82c: addiu $sp, $sp, 0x60
}
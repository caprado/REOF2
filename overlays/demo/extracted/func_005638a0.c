void func_005638a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005638a0: addiu $sp, $sp, -0x80
    v0 = 5;                                                     // 0x005638a4: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005638a8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005638ac: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005638b0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005638b4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005638b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005638bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005638c0: sq $s0, 0($sp)
    s2 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005638c4: lw $s2, -0x6064($gp)
    v1 = *(uint16_t*)((s2) + 6);                                // 0x005638c8: lhu $v1, 6($s2)
    if (v1 != v0) goto label_0x5638e4;                          // 0x005638cc: bne $v1, $v0, 0x5638e4
    a0 = 0x57 << 16;                                            // 0x005638d0: lui $a0, 0x57
    func_00563450();  // 563450                                 // 0x005638d4: jal 0x563450
    a0 = s2;                                                    // 0x005638d8: move $a0, $s2
    goto label_0x56431c;                                        // 0x005638dc: b 0x56431c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005638e0: ld $ra, 0x60($sp)
label_0x5638e4:
    a1 = 0xf;                                                   // 0x005638e4: addiu $a1, $zero, 0xf
    a0 = 0x0056b1e0;  // a0 + -0x4e20                           // 0x005638e8: addiu $a0, $a0, -0x4e20
    func_0055f750();  // 55f750                                 // 0x005638ec: jal 0x55f750
    a2 = -1;                                                    // 0x005638f0: addiu $a2, $zero, -1
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x005638f4: lbu $v1, 1($s2)
    v0 = 2;                                                     // 0x005638f8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x56390c;                          // 0x005638fc: beq $v1, $v0, 0x56390c
    v0 = 3;                                                     // 0x00563900: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x56391c;                          // 0x00563904: bne $v1, $v0, 0x56391c
    /* nop */                                                   // 0x00563908: nop 
label_0x56390c:
    v0 = *(uint16_t*)((s2) + 6);                                // 0x0056390c: lhu $v0, 6($s2)
    at = (v0 < 4) ? 1 : 0;                                      // 0x00563910: slti $at, $v0, 4
    if (at == 0) goto label_0x563a70;                           // 0x00563914: beqz $at, 0x563a70
    /* nop */                                                   // 0x00563918: nop 
label_0x56391c:
    v0 = 2;                                                     // 0x0056391c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x563930;                          // 0x00563920: beq $v1, $v0, 0x563930
    v0 = 3;                                                     // 0x00563924: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5639dc;                          // 0x00563928: bne $v1, $v0, 0x5639dc
    /* nop */                                                   // 0x0056392c: nop 
label_0x563930:
    v1 = *(uint16_t*)((s2) + 6);                                // 0x00563930: lhu $v1, 6($s2)
    v0 = 3;                                                     // 0x00563934: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5639dc;                          // 0x00563938: bne $v1, $v0, 0x5639dc
    /* nop */                                                   // 0x0056393c: nop 
    a0 = 0x57 << 16;                                            // 0x00563940: lui $a0, 0x57
    a1 = 4;                                                     // 0x00563944: addiu $a1, $zero, 4
    a0 = 0x0056b3d8;  // a0 + -0x4c28                           // 0x00563948: addiu $a0, $a0, -0x4c28
    func_0055f750();  // 55f750                                 // 0x0056394c: jal 0x55f750
    a2 = -1;                                                    // 0x00563950: addiu $a2, $zero, -1
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00563954: lw $v0, -0x6064($gp)
    s0 = *(int32_t*)((v0) + 0x1ac);                             // 0x00563958: lw $s0, 0x1ac($v0)
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x0056395c: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x56396c;                           // 0x00563960: bnez $v0, 0x56396c
    s1 = 0;                                                     // 0x00563964: move $s1, $zero
    s0 = 3;                                                     // 0x00563968: addiu $s0, $zero, 3
label_0x56396c:
    if (s1 != s0) goto label_0x5639c4;                          // 0x0056396c: bne $s1, $s0, 0x5639c4
    v1 = s1 << 1;                                               // 0x00563970: sll $v1, $s1, 1
    v0 = 0x57 << 16;                                            // 0x00563974: lui $v0, 0x57
    v1 = v1 + s1;                                               // 0x00563978: addu $v1, $v1, $s1
    v0 = 0x0056b1e0;  // v0 + -0x4e20                           // 0x0056397c: addiu $v0, $v0, -0x4e20
    v1 = v1 << 2;                                               // 0x00563980: sll $v1, $v1, 2
    a1 = sp + 0x70;                                             // 0x00563984: addiu $a1, $sp, 0x70
    v0 = v0 + v1;                                               // 0x00563988: addu $v0, $v0, $v1
    a0 = 3;                                                     // 0x0056398c: addiu $a0, $zero, 3
    a2 = v0 + 0x228;                                            // 0x00563990: addiu $a2, $v0, 0x228
label_0x563994:
    v1 = *(int16_t*)(a2);                                       // 0x00563994: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00563998: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x0056399c: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x005639a0: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x005639a4: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005639a8: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x563994;                            // 0x005639ac: bgtz $a0, 0x563994
    a1 = a1 + 4;                                                // 0x005639b0: addiu $a1, $a1, 4
    a2 = g_002496b4;  // Global at 0x002496b4 (gp-0x7a3c)       // 0x005639b4: lw $a2, -0x7a3c($gp)
    a0 = sp + 0x70;                                             // 0x005639b8: addiu $a0, $sp, 0x70
    func_0055f750();  // 55f750                                 // 0x005639bc: jal 0x55f750
    a1 = 1;                                                     // 0x005639c0: addiu $a1, $zero, 1
label_0x5639c4:
    s1 = s1 + 1;                                                // 0x005639c4: addiu $s1, $s1, 1
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x005639c8: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x56396c;                           // 0x005639cc: bnez $v0, 0x56396c
    /* nop */                                                   // 0x005639d0: nop 
    goto label_0x563a74;                                        // 0x005639d4: b 0x563a74
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005639d8: lw $v0, -0x6064($gp)
label_0x5639dc:
    a0 = 0x57 << 16;                                            // 0x005639dc: lui $a0, 0x57
    a1 = 3;                                                     // 0x005639e0: addiu $a1, $zero, 3
    a0 = 0x0056b2a0;  // a0 + -0x4d60                           // 0x005639e4: addiu $a0, $a0, -0x4d60
    func_0055f750();  // 55f750                                 // 0x005639e8: jal 0x55f750
    a2 = -1;                                                    // 0x005639ec: addiu $a2, $zero, -1
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005639f0: lw $v0, -0x6064($gp)
    s1 = *(uint16_t*)((v0) + 6);                                // 0x005639f4: lhu $s1, 6($v0)
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005639f8: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x563a08;                           // 0x005639fc: bnez $v0, 0x563a08
    s0 = 0;                                                     // 0x00563a00: move $s0, $zero
    s1 = 2;                                                     // 0x00563a04: addiu $s1, $zero, 2
label_0x563a08:
    if (s0 != s1) goto label_0x563a60;                          // 0x00563a08: bne $s0, $s1, 0x563a60
    v1 = s0 << 1;                                               // 0x00563a0c: sll $v1, $s0, 1
    v0 = 0x57 << 16;                                            // 0x00563a10: lui $v0, 0x57
    v1 = v1 + s0;                                               // 0x00563a14: addu $v1, $v1, $s0
    v0 = 0x0056b1e0;  // v0 + -0x4e20                           // 0x00563a18: addiu $v0, $v0, -0x4e20
    v1 = v1 << 2;                                               // 0x00563a1c: sll $v1, $v1, 2
    a1 = sp + 0x70;                                             // 0x00563a20: addiu $a1, $sp, 0x70
    v0 = v0 + v1;                                               // 0x00563a24: addu $v0, $v0, $v1
    a0 = 3;                                                     // 0x00563a28: addiu $a0, $zero, 3
    a2 = v0 + 0xfc;                                             // 0x00563a2c: addiu $a2, $v0, 0xfc
label_0x563a30:
    v1 = *(int16_t*)(a2);                                       // 0x00563a30: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00563a34: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x00563a38: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x00563a3c: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00563a40: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00563a44: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x563a30;                            // 0x00563a48: bgtz $a0, 0x563a30
    a1 = a1 + 4;                                                // 0x00563a4c: addiu $a1, $a1, 4
    a2 = g_002496b4;  // Global at 0x002496b4 (gp-0x7a3c)       // 0x00563a50: lw $a2, -0x7a3c($gp)
    a0 = sp + 0x70;                                             // 0x00563a54: addiu $a0, $sp, 0x70
    func_0055f750();  // 55f750                                 // 0x00563a58: jal 0x55f750
    a1 = 1;                                                     // 0x00563a5c: addiu $a1, $zero, 1
label_0x563a60:
    s0 = s0 + 1;                                                // 0x00563a60: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x00563a64: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x563a08;                           // 0x00563a68: bnez $v0, 0x563a08
    /* nop */                                                   // 0x00563a6c: nop 
label_0x563a70:
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00563a70: lw $v0, -0x6064($gp)
label_0x563a74:
    v0 = *(uint16_t*)((v0) + 6);                                // 0x00563a74: lhu $v0, 6($v0)
    at = (v0 < 3) ? 1 : 0;                                      // 0x00563a78: slti $at, $v0, 3
    if (at == 0) goto label_0x563aa0;                           // 0x00563a7c: beqz $at, 0x563aa0
    a0 = 0x57 << 16;                                            // 0x00563a80: lui $a0, 0x57
    a0 = 0x57 << 16;                                            // 0x00563a84: lui $a0, 0x57
    a1 = 5;                                                     // 0x00563a88: addiu $a1, $zero, 5
    a0 = 0x0056b348;  // a0 + -0x4cb8                           // 0x00563a8c: addiu $a0, $a0, -0x4cb8
    func_0055f750();  // 55f750                                 // 0x00563a90: jal 0x55f750
    a2 = -1;                                                    // 0x00563a94: addiu $a2, $zero, -1
    goto label_0x563ab0;                                        // 0x00563a98: b 0x563ab0
    /* nop */                                                   // 0x00563a9c: nop 
label_0x563aa0:
    a1 = 3;                                                     // 0x00563aa0: addiu $a1, $zero, 3
    a0 = 0x0056b360;  // a0 + -0x4ca0                           // 0x00563aa4: addiu $a0, $a0, -0x4ca0
    func_0055f750();  // 55f750                                 // 0x00563aa8: jal 0x55f750
    a2 = -1;                                                    // 0x00563aac: addiu $a2, $zero, -1
label_0x563ab0:
    a2 = 0x57 << 16;                                            // 0x00563ab0: lui $a2, 0x57
    a1 = sp + 0x70;                                             // 0x00563ab4: addiu $a1, $sp, 0x70
    a2 = 0x0056b384;  // a2 + -0x4c7c                           // 0x00563ab8: addiu $a2, $a2, -0x4c7c
    a0 = 3;                                                     // 0x00563abc: addiu $a0, $zero, 3
label_0x563ac0:
    v1 = *(int16_t*)(a2);                                       // 0x00563ac0: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00563ac4: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x00563ac8: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x00563acc: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00563ad0: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00563ad4: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x563ac0;                            // 0x00563ad8: bgtz $a0, 0x563ac0
    a1 = a1 + 4;                                                // 0x00563adc: addiu $a1, $a1, 4
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00563ae0: lw $a0, -0x6064($gp)
    FPU_F0 = *(float*)((a0) + 0x178);  // Load float            // 0x00563ae4: lwc1 $f0, 0x178($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00563ae8: cvt.w.s $f0, $f0
    s3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00563aec: mfc1 $s3, $f0
    /* nop */                                                   // 0x00563af0: nop 
    if (s3 < 0) goto label_0x563bf0;                            // 0x00563af4: bltz $s3, 0x563bf0
    /* nop */                                                   // 0x00563af8: nop 
    v1 = *(uint16_t*)((a0) + 6);                                // 0x00563afc: lhu $v1, 6($a0)
    v0 = 2;                                                     // 0x00563b00: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x563b44;                          // 0x00563b04: bne $v1, $v0, 0x563b44
    /* nop */                                                   // 0x00563b08: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00563b0c: lwc1 $f1, 0x1e4($a0)
    s0 = sp + 0x76;                                             // 0x00563b10: addiu $s0, $sp, 0x76
    FPU_F0 = *(float*)((a0) + 0x17c);  // Load float            // 0x00563b14: lwc1 $f0, 0x17c($a0)
    v0 = *(int16_t*)(s0);                                       // 0x00563b18: lh $v0, 0($s0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00563b1c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00563b20: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00563b24: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00563b28: mfc1 $v1, $f0
    /* nop */                                                   // 0x00563b2c: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x00563b30: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00563b34: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x00563b38: addu $v0, $v0, $v1
    goto label_0x563ba0;                                        // 0x00563b3c: b 0x563ba0
    *(uint16_t*)(s0) = v0;                                      // 0x00563b40: sh $v0, 0($s0)
label_0x563b44:
    v0 = *(uint16_t*)((a0) + 8);                                // 0x00563b44: lhu $v0, 8($a0)
    if (v0 < 0) goto label_0x563b5c;                            // 0x00563b48: bltz $v0, 0x563b5c
    s0 = sp + 0x76;                                             // 0x00563b4c: addiu $s0, $sp, 0x76
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00563b50: mtc1 $v0, $f0
    goto label_0x563b78;                                        // 0x00563b54: b 0x563b78
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00563b58: cvt.s.w $f1, $f0
label_0x563b5c:
    v1 = (unsigned)v0 >> 1;                                     // 0x00563b5c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00563b60: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00563b64: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00563b68: mtc1 $v1, $f0
    /* nop */                                                   // 0x00563b6c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00563b70: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00563b74: add.s $f1, $f1, $f1
label_0x563b78:
    FPU_F0 = *(float*)((a0) + 0x17c);  // Load float            // 0x00563b78: lwc1 $f0, 0x17c($a0)
    v0 = *(int16_t*)(s0);                                       // 0x00563b7c: lh $v0, 0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00563b80: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00563b84: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00563b88: mfc1 $v1, $f0
    /* nop */                                                   // 0x00563b8c: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x00563b90: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00563b94: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x00563b98: addu $v0, $v0, $v1
    *(uint16_t*)(s0) = v0;                                      // 0x00563b9c: sh $v0, 0($s0)
label_0x563ba0:
    s1 = sp + 0x7a;                                             // 0x00563ba0: addiu $s1, $sp, 0x7a
    v0 = 0x10;                                                  // 0x00563ba4: addiu $v0, $zero, 0x10
    *(uint16_t*)(s1) = v0;                                      // 0x00563ba8: sh $v0, 0($s1)
label_0x563bac:
    a0 = sp + 0x70;                                             // 0x00563bac: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x00563bb0: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00563bb4: jal 0x55f750
    a2 = -1;                                                    // 0x00563bb8: addiu $a2, $zero, -1
    v0 = s3 + -0x10;                                            // 0x00563bbc: addiu $v0, $s3, -0x10
    if (v0 > 0) goto label_0x563bdc;                            // 0x00563bc0: bgtz $v0, 0x563bdc
    /* nop */                                                   // 0x00563bc4: nop 
    if (s3 <= 0) goto label_0x563bf0;                           // 0x00563bc8: blez $s3, 0x563bf0
    /* nop */                                                   // 0x00563bcc: nop 
    *(uint16_t*)(s1) = s3;                                      // 0x00563bd0: sh $s3, 0($s1)
    goto label_0x563be0;                                        // 0x00563bd4: b 0x563be0
    s3 = 0;                                                     // 0x00563bd8: move $s3, $zero
label_0x563bdc:
    s3 = s3 + -0x10;                                            // 0x00563bdc: addiu $s3, $s3, -0x10
label_0x563be0:
    v0 = *(int16_t*)(s0);                                       // 0x00563be0: lh $v0, 0($s0)
    v0 = v0 + 0x10;                                             // 0x00563be4: addiu $v0, $v0, 0x10
    goto label_0x563bac;                                        // 0x00563be8: b 0x563bac
    *(uint16_t*)(s0) = v0;                                      // 0x00563bec: sh $v0, 0($s0)
label_0x563bf0:
    func_001c1e80();  // 1c1e80                                 // 0x00563bf0: jal 0x1c1e80
    /* nop */                                                   // 0x00563bf4: nop 
    s1 = v0;                                                    // 0x00563bf8: move $s1, $v0
    func_001b5010();  // 1b5010                                 // 0x00563bfc: jal 0x1b5010
    a0 = -2;                                                    // 0x00563c00: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x00563c04: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x00563c08: addiu $a0, $zero, 0x18
    func_001b5040();  // 1b5040                                 // 0x00563c0c: jal 0x1b5040
    a0 = 0;                                                     // 0x00563c10: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x00563c14: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00563c18: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00563c1c: ori $a0, $v0, 0x8080
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00563c20: lw $v0, -0x6064($gp)
    v0 = *(uint16_t*)((v0) + 4);                                // 0x00563c24: lhu $v0, 4($v0)
    s3 = v0 << 2;                                               // 0x00563c28: sll $s3, $v0, 2
    v0 = s3 + s1;                                               // 0x00563c2c: addu $v0, $s3, $s1
    a0 = *(int32_t*)((v0) + 4);                                 // 0x00563c30: lw $a0, 4($v0)
    func_001b6150();  // 1b6150                                 // 0x00563c34: jal 0x1b6150
    s0 = v0 + 4;                                                // 0x00563c38: addiu $s0, $v0, 4
    v1 = v0 << 1;                                               // 0x00563c3c: sll $v1, $v0, 1
    a0 = 0x280;                                                 // 0x00563c40: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x00563c44: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x00563c48: sll $v0, $v0, 2
    v0 = a0 - v0;                                               // 0x00563c4c: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x563c60;                           // 0x00563c50: bgez $v0, 0x563c60
    a0 = v0 >> 1;                                               // 0x00563c54: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x00563c58: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x00563c5c: sra $a0, $v0, 1
label_0x563c60:
    v0 = 0x57 << 16;                                            // 0x00563c60: lui $v0, 0x57
    v0 = 0x0056b162;  // v0 + -0x4e9e                           // 0x00563c64: addiu $v0, $v0, -0x4e9e
    v0 = v0 + s3;                                               // 0x00563c68: addu $v0, $v0, $s3
    func_001b4ff0();  // 1b4ff0                                 // 0x00563c6c: jal 0x1b4ff0
    a1 = *(int16_t*)(v0);                                       // 0x00563c70: lh $a1, 0($v0)
    func_001b5090();  // 1b5090                                 // 0x00563c74: jal 0x1b5090
    a0 = *(int32_t*)(s0);                                       // 0x00563c78: lw $a0, 0($s0)
    func_001b4fd0();  // 1b4fd0                                 // 0x00563c7c: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x00563c80: addiu $a0, $zero, 0x12
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00563c84: lw $v0, -0x6064($gp)
    v1 = *(uint16_t*)((v0) + 6);                                // 0x00563c88: lhu $v1, 6($v0)
    at = (v1 < 3) ? 1 : 0;                                      // 0x00563c8c: slti $at, $v1, 3
    if (at == 0) goto label_0x563cdc;                           // 0x00563c90: beqz $at, 0x563cdc
    a2 = 3;                                                     // 0x00563c94: addiu $a2, $zero, 3
    s0 = 4;                                                     // 0x00563c98: addiu $s0, $zero, 4
label_0x563c9c:
    v0 = 0x57 << 16;                                            // 0x00563c9c: lui $v0, 0x57
    s3 = s0 << 2;                                               // 0x00563ca0: sll $s3, $s0, 2
    v0 = 0x0056b130;  // v0 + -0x4ed0                           // 0x00563ca4: addiu $v0, $v0, -0x4ed0
    v0 = v0 + s3;                                               // 0x00563ca8: addu $v0, $v0, $s3
    a1 = *(int16_t*)((v0) + 2);                                 // 0x00563cac: lh $a1, 2($v0)
    func_001b4ff0();  // 1b4ff0                                 // 0x00563cb0: jal 0x1b4ff0
    a0 = *(int16_t*)(v0);                                       // 0x00563cb4: lh $a0, 0($v0)
    v0 = s1 + s3;                                               // 0x00563cb8: addu $v0, $s1, $s3
    func_001b5090();  // 1b5090                                 // 0x00563cbc: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x00563cc0: lw $a0, 0($v0)
    s0 = s0 + 1;                                                // 0x00563cc4: addiu $s0, $s0, 1
    v0 = (s0 < 6) ? 1 : 0;                                      // 0x00563cc8: slti $v0, $s0, 6
    if (v0 != 0) goto label_0x563c9c;                           // 0x00563ccc: bnez $v0, 0x563c9c
    /* nop */                                                   // 0x00563cd0: nop 
    goto label_0x563f58;                                        // 0x00563cd4: b 0x563f58
    a0 = 0x18;                                                  // 0x00563cd8: addiu $a0, $zero, 0x18
label_0x563cdc:
    if (v1 != a2) goto label_0x563e4c;                          // 0x00563cdc: bne $v1, $a2, 0x563e4c
    v0 = 4;                                                     // 0x00563ce0: addiu $v0, $zero, 4
    at = 0x57 << 16;                                            // 0x00563ce4: lui $at, 0x57
    a1 = 0x57 << 16;                                            // 0x00563ce8: lui $a1, 0x57
    s4 = g_0056b150;  // Global at 0x0056b150                   // 0x00563cec: lh $s4, -0x4eb0($at)
    a1 = 0x0056b560;  // a1 + -0x4aa0                           // 0x00563cf0: addiu $a1, $a1, -0x4aa0
    a0 = sp + 0x70;                                             // 0x00563cf4: addiu $a0, $sp, 0x70
    at = 0x57 << 16;                                            // 0x00563cf8: lui $at, 0x57
    s3 = g_0056b152;  // Global at 0x0056b152                   // 0x00563cfc: lh $s3, -0x4eae($at)
label_0x563d00:
    v1 = *(int16_t*)(a1);                                       // 0x00563d00: lh $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x00563d04: addiu $a2, $a2, -1
    v0 = *(int16_t*)((a1) + 2);                                 // 0x00563d08: lh $v0, 2($a1)
    *(uint16_t*)(a0) = v1;                                      // 0x00563d0c: sh $v1, 0($a0)
    a1 = a1 + 4;                                                // 0x00563d10: addiu $a1, $a1, 4
    *(uint16_t*)((a0) + 2) = v0;                                // 0x00563d14: sh $v0, 2($a0)
    if (a2 > 0) goto label_0x563d00;                            // 0x00563d18: bgtz $a2, 0x563d00
    a0 = a0 + 4;                                                // 0x00563d1c: addiu $a0, $a0, 4
    s0 = sp + 0x74;                                             // 0x00563d20: addiu $s0, $sp, 0x74
    v0 = s4 + -0x14;                                            // 0x00563d24: addiu $v0, $s4, -0x14
    *(uint16_t*)(s0) = v0;                                      // 0x00563d28: sh $v0, 0($s0)
    s5 = sp + 0x76;                                             // 0x00563d2c: addiu $s5, $sp, 0x76
    v0 = s3 + 1;                                                // 0x00563d30: addiu $v0, $s3, 1
    a0 = sp + 0x70;                                             // 0x00563d34: addiu $a0, $sp, 0x70
    *(uint16_t*)(s5) = v0;                                      // 0x00563d38: sh $v0, 0($s5)
    a1 = 1;                                                     // 0x00563d3c: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00563d40: jal 0x55f750
    a2 = -1;                                                    // 0x00563d44: addiu $a2, $zero, -1
    a0 = s4;                                                    // 0x00563d48: move $a0, $s4
    func_001b4ff0();  // 1b4ff0                                 // 0x00563d4c: jal 0x1b4ff0
    a1 = s3;                                                    // 0x00563d50: move $a1, $s3
    func_001b5090();  // 1b5090                                 // 0x00563d54: jal 0x1b5090
    a0 = *(int32_t*)((s1) + 0x20);                              // 0x00563d58: lw $a0, 0x20($s1)
    at = 0x57 << 16;                                            // 0x00563d5c: lui $at, 0x57
    a2 = 0x57 << 16;                                            // 0x00563d60: lui $a2, 0x57
    s4 = g_0056b154;  // Global at 0x0056b154                   // 0x00563d64: lh $s4, -0x4eac($at)
    a2 = 0x0056b348;  // a2 + -0x4cb8                           // 0x00563d68: addiu $a2, $a2, -0x4cb8
    a1 = sp + 0x70;                                             // 0x00563d6c: addiu $a1, $sp, 0x70
    a0 = 3;                                                     // 0x00563d70: addiu $a0, $zero, 3
    at = 0x57 << 16;                                            // 0x00563d74: lui $at, 0x57
    s3 = g_0056b156;  // Global at 0x0056b156                   // 0x00563d78: lh $s3, -0x4eaa($at)
label_0x563d7c:
    v1 = *(int16_t*)(a2);                                       // 0x00563d7c: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00563d80: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x00563d84: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x00563d88: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00563d8c: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00563d90: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x563d7c;                            // 0x00563d94: bgtz $a0, 0x563d7c
    a1 = a1 + 4;                                                // 0x00563d98: addiu $a1, $a1, 4
    v1 = s4 + -0x26;                                            // 0x00563d9c: addiu $v1, $s4, -0x26
    v0 = s3 + 1;                                                // 0x00563da0: addiu $v0, $s3, 1
    *(uint16_t*)(s0) = v1;                                      // 0x00563da4: sh $v1, 0($s0)
    a0 = sp + 0x70;                                             // 0x00563da8: addiu $a0, $sp, 0x70
    *(uint16_t*)(s5) = v0;                                      // 0x00563dac: sh $v0, 0($s5)
    a1 = 1;                                                     // 0x00563db0: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00563db4: jal 0x55f750
    a2 = -1;                                                    // 0x00563db8: addiu $a2, $zero, -1
    a0 = s4;                                                    // 0x00563dbc: move $a0, $s4
    func_001b4ff0();  // 1b4ff0                                 // 0x00563dc0: jal 0x1b4ff0
    a1 = s3;                                                    // 0x00563dc4: move $a1, $s3
    func_001b5090();  // 1b5090                                 // 0x00563dc8: jal 0x1b5090
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x00563dcc: lw $a0, 0x1c($s1)
    at = 0x57 << 16;                                            // 0x00563dd0: lui $at, 0x57
    a2 = 0x57 << 16;                                            // 0x00563dd4: lui $a2, 0x57
    s4 = g_0056b158;  // Global at 0x0056b158                   // 0x00563dd8: lh $s4, -0x4ea8($at)
    a2 = 0x0056b354;  // a2 + -0x4cac                           // 0x00563ddc: addiu $a2, $a2, -0x4cac
    a1 = sp + 0x70;                                             // 0x00563de0: addiu $a1, $sp, 0x70
    a0 = 3;                                                     // 0x00563de4: addiu $a0, $zero, 3
    at = 0x57 << 16;                                            // 0x00563de8: lui $at, 0x57
    s3 = g_0056b15a;  // Global at 0x0056b15a                   // 0x00563dec: lh $s3, -0x4ea6($at)
label_0x563df0:
    v1 = *(int16_t*)(a2);                                       // 0x00563df0: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00563df4: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x00563df8: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x00563dfc: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00563e00: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00563e04: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x563df0;                            // 0x00563e08: bgtz $a0, 0x563df0
    a1 = a1 + 4;                                                // 0x00563e0c: addiu $a1, $a1, 4
    v1 = s4 + -0x14;                                            // 0x00563e10: addiu $v1, $s4, -0x14
    v0 = s3 + 1;                                                // 0x00563e14: addiu $v0, $s3, 1
    *(uint16_t*)(s0) = v1;                                      // 0x00563e18: sh $v1, 0($s0)
    a0 = sp + 0x70;                                             // 0x00563e1c: addiu $a0, $sp, 0x70
    *(uint16_t*)(s5) = v0;                                      // 0x00563e20: sh $v0, 0($s5)
    a1 = 1;                                                     // 0x00563e24: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00563e28: jal 0x55f750
    a2 = -1;                                                    // 0x00563e2c: addiu $a2, $zero, -1
    a0 = s4;                                                    // 0x00563e30: move $a0, $s4
    func_001b4ff0();  // 1b4ff0                                 // 0x00563e34: jal 0x1b4ff0
    a1 = s3;                                                    // 0x00563e38: move $a1, $s3
    func_001b5090();  // 1b5090                                 // 0x00563e3c: jal 0x1b5090
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x00563e40: lw $a0, 0x14($s1)
    goto label_0x563f54;                                        // 0x00563e44: b 0x563f54
    /* nop */                                                   // 0x00563e48: nop 
label_0x563e4c:
    if (v1 != v0) goto label_0x563f54;                          // 0x00563e4c: bne $v1, $v0, 0x563f54
    /* nop */                                                   // 0x00563e50: nop 
    s4 = g_002496c8;  // Global at 0x002496c8 (gp-0x7a28)       // 0x00563e54: lh $s4, -0x7a28($gp)
    a1 = 0x57 << 16;                                            // 0x00563e58: lui $a1, 0x57
    s3 = g_002496ca;  // Global at 0x002496ca (gp-0x7a26)       // 0x00563e5c: lh $s3, -0x7a26($gp)
    a1 = 0x0056b560;  // a1 + -0x4aa0                           // 0x00563e60: addiu $a1, $a1, -0x4aa0
    a0 = sp + 0x70;                                             // 0x00563e64: addiu $a0, $sp, 0x70
label_0x563e68:
    v1 = *(int16_t*)(a1);                                       // 0x00563e68: lh $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x00563e6c: addiu $a2, $a2, -1
    v0 = *(int16_t*)((a1) + 2);                                 // 0x00563e70: lh $v0, 2($a1)
    *(uint16_t*)(a0) = v1;                                      // 0x00563e74: sh $v1, 0($a0)
    a1 = a1 + 4;                                                // 0x00563e78: addiu $a1, $a1, 4
    *(uint16_t*)((a0) + 2) = v0;                                // 0x00563e7c: sh $v0, 2($a0)
    if (a2 > 0) goto label_0x563e68;                            // 0x00563e80: bgtz $a2, 0x563e68
    a0 = a0 + 4;                                                // 0x00563e84: addiu $a0, $a0, 4
    s0 = sp + 0x74;                                             // 0x00563e88: addiu $s0, $sp, 0x74
    v0 = s4 + -0x14;                                            // 0x00563e8c: addiu $v0, $s4, -0x14
    *(uint16_t*)(s0) = v0;                                      // 0x00563e90: sh $v0, 0($s0)
    s5 = sp + 0x76;                                             // 0x00563e94: addiu $s5, $sp, 0x76
    v0 = s3 + 1;                                                // 0x00563e98: addiu $v0, $s3, 1
    a0 = sp + 0x70;                                             // 0x00563e9c: addiu $a0, $sp, 0x70
    *(uint16_t*)(s5) = v0;                                      // 0x00563ea0: sh $v0, 0($s5)
    a1 = 1;                                                     // 0x00563ea4: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00563ea8: jal 0x55f750
    a2 = -1;                                                    // 0x00563eac: addiu $a2, $zero, -1
    a0 = s4;                                                    // 0x00563eb0: move $a0, $s4
    func_001b4ff0();  // 1b4ff0                                 // 0x00563eb4: jal 0x1b4ff0
    a1 = s3;                                                    // 0x00563eb8: move $a1, $s3
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00563ebc: lw $v0, -0x6064($gp)
    v0 = *(int32_t*)((v0) + 0x1a8);                             // 0x00563ec0: lw $v0, 0x1a8($v0)
    at = (v0 < 6) ? 1 : 0;                                      // 0x00563ec4: slti $at, $v0, 6
    if (at != 0) goto label_0x563ee0;                           // 0x00563ec8: bnez $at, 0x563ee0
    /* nop */                                                   // 0x00563ecc: nop 
    func_001b5090();  // 1b5090                                 // 0x00563ed0: jal 0x1b5090
    a0 = *(int32_t*)((s1) + 0x28);                              // 0x00563ed4: lw $a0, 0x28($s1)
    goto label_0x563eec;                                        // 0x00563ed8: b 0x563eec
    s4 = g_002496cc;  // Global at 0x002496cc (gp-0x7a24)       // 0x00563edc: lh $s4, -0x7a24($gp)
label_0x563ee0:
    func_001b5090();  // 1b5090                                 // 0x00563ee0: jal 0x1b5090
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x00563ee4: lw $a0, 0x24($s1)
    s4 = g_002496cc;  // Global at 0x002496cc (gp-0x7a24)       // 0x00563ee8: lh $s4, -0x7a24($gp)
label_0x563eec:
    a2 = 0x57 << 16;                                            // 0x00563eec: lui $a2, 0x57
    s3 = g_002496ce;  // Global at 0x002496ce (gp-0x7a22)       // 0x00563ef0: lh $s3, -0x7a22($gp)
    a2 = 0x0056b354;  // a2 + -0x4cac                           // 0x00563ef4: addiu $a2, $a2, -0x4cac
    a1 = sp + 0x70;                                             // 0x00563ef8: addiu $a1, $sp, 0x70
    a0 = 3;                                                     // 0x00563efc: addiu $a0, $zero, 3
label_0x563f00:
    v1 = *(int16_t*)(a2);                                       // 0x00563f00: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00563f04: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x00563f08: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x00563f0c: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00563f10: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00563f14: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x563f00;                            // 0x00563f18: bgtz $a0, 0x563f00
    a1 = a1 + 4;                                                // 0x00563f1c: addiu $a1, $a1, 4
    v1 = s4 + -0x14;                                            // 0x00563f20: addiu $v1, $s4, -0x14
    v0 = s3 + 1;                                                // 0x00563f24: addiu $v0, $s3, 1
    *(uint16_t*)(s0) = v1;                                      // 0x00563f28: sh $v1, 0($s0)
    a0 = sp + 0x70;                                             // 0x00563f2c: addiu $a0, $sp, 0x70
    *(uint16_t*)(s5) = v0;                                      // 0x00563f30: sh $v0, 0($s5)
    a1 = 1;                                                     // 0x00563f34: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00563f38: jal 0x55f750
    a2 = -1;                                                    // 0x00563f3c: addiu $a2, $zero, -1
    a0 = s4;                                                    // 0x00563f40: move $a0, $s4
    func_001b4ff0();  // 1b4ff0                                 // 0x00563f44: jal 0x1b4ff0
    a1 = s3;                                                    // 0x00563f48: move $a1, $s3
    func_001b5090();  // 1b5090                                 // 0x00563f4c: jal 0x1b5090
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x00563f50: lw $a0, 0x14($s1)
label_0x563f54:
    a0 = 0x18;                                                  // 0x00563f54: addiu $a0, $zero, 0x18
label_0x563f58:
    func_001b4fd0();  // 1b4fd0                                 // 0x00563f58: jal 0x1b4fd0
    /* nop */                                                   // 0x00563f5c: nop 
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00563f60: lw $a1, -0x6064($gp)
    v1 = 2;                                                     // 0x00563f64: addiu $v1, $zero, 2
    a0 = *(uint16_t*)((a1) + 6);                                // 0x00563f68: lhu $a0, 6($a1)
    if (a0 != v1) goto label_0x56404c;                          // 0x00563f6c: bne $a0, $v1, 0x56404c
    a0 = 0x14;                                                  // 0x00563f70: addiu $a0, $zero, 0x14
    goto label_0x56402c;                                        // 0x00563f74: b 0x56402c
    s0 = *(int32_t*)((a1) + 0x1e4);                             // 0x00563f78: lw $s0, 0x1e4($a1)
label_0x563f7c:
    a1 = s0 << 2;                                               // 0x00563f7c: sll $a1, $s0, 2
    a0 = -1;                                                    // 0x00563f80: addiu $a0, $zero, -1
    a1 = a2 + a1;                                               // 0x00563f84: addu $a1, $a2, $a1
    t0 = a1 + 0x1b0;                                            // 0x00563f88: addiu $t0, $a1, 0x1b0
    a1 = *(int32_t*)((a1) + 0x1b0);                             // 0x00563f8c: lw $a1, 0x1b0($a1)
    if (a1 == a0) goto label_0x5641ac;                          // 0x00563f90: beq $a1, $a0, 0x5641ac
    a1 = s0 - a3;                                               // 0x00563f94: subu $a1, $s0, $a3
    v0 = 0x57 << 16;                                            // 0x00563f98: lui $v0, 0x57
    a0 = a1 << 1;                                               // 0x00563f9c: sll $a0, $a1, 1
    v0 = 0x0056b1e0;  // v0 + -0x4e20                           // 0x00563fa0: addiu $v0, $v0, -0x4e20
    a0 = a0 + a1;                                               // 0x00563fa4: addu $a0, $a0, $a1
    a2 = sp + 0x70;                                             // 0x00563fa8: addiu $a2, $sp, 0x70
    a0 = a0 << 2;                                               // 0x00563fac: sll $a0, $a0, 2
    a1 = 3;                                                     // 0x00563fb0: addiu $a1, $zero, 3
    v0 = v0 + a0;                                               // 0x00563fb4: addu $v0, $v0, $a0
    a3 = v0 + 0x1b0;                                            // 0x00563fb8: addiu $a3, $v0, 0x1b0
label_0x563fbc:
    a0 = *(int16_t*)(a3);                                       // 0x00563fbc: lh $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x00563fc0: addiu $a1, $a1, -1
    v0 = *(int16_t*)((a3) + 2);                                 // 0x00563fc4: lh $v0, 2($a3)
    *(uint16_t*)(a2) = a0;                                      // 0x00563fc8: sh $a0, 0($a2)
    a3 = a3 + 4;                                                // 0x00563fcc: addiu $a3, $a3, 4
    *(uint16_t*)((a2) + 2) = v0;                                // 0x00563fd0: sh $v0, 2($a2)
    if (a1 > 0) goto label_0x563fbc;                            // 0x00563fd4: bgtz $a1, 0x563fbc
    a2 = a2 + 4;                                                // 0x00563fd8: addiu $a2, $a2, 4
    v0 = *(int32_t*)(t0);                                       // 0x00563fdc: lw $v0, 0($t0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00563fe0: lw $a0, -0x6064($gp)
    v0 = v0 + 0x3b;                                             // 0x00563fe4: addiu $v0, $v0, 0x3b
    *(uint16_t*)((sp) + 0x70) = v0;                             // 0x00563fe8: sh $v0, 0x70($sp)
    v0 = *(int32_t*)(v1);                                       // 0x00563fec: lw $v0, 0($v1)
    a0 = *(int32_t*)((a0) + 0x1e0);                             // 0x00563ff0: lw $a0, 0x1e0($a0)
    v0 = s0 - v0;                                               // 0x00563ff4: subu $v0, $s0, $v0
    if (a0 != v0) goto label_0x564018;                          // 0x00563ff8: bne $a0, $v0, 0x564018
    v0 = 0xff40 << 16;                                          // 0x00563ffc: lui $v0, 0xff40
    a0 = sp + 0x70;                                             // 0x00564000: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x00564004: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00564008: jal 0x55f750
    a2 = -1;                                                    // 0x0056400c: addiu $a2, $zero, -1
    goto label_0x56402c;                                        // 0x00564010: b 0x56402c
    s0 = s0 + 1;                                                // 0x00564014: addiu $s0, $s0, 1
label_0x564018:
    a0 = sp + 0x70;                                             // 0x00564018: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x0056401c: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00564020: jal 0x55f750
    a2 = 0xff404040;  // v0 | 0x4040                            // 0x00564024: ori $a2, $v0, 0x4040
    s0 = s0 + 1;                                                // 0x00564028: addiu $s0, $s0, 1
label_0x56402c:
    a2 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056402c: lw $a2, -0x6064($gp)
    a3 = *(int32_t*)((a2) + 0x1e4);                             // 0x00564030: lw $a3, 0x1e4($a2)
    a0 = a3 + 5;                                                // 0x00564034: addiu $a0, $a3, 5
    a0 = (s0 < a0) ? 1 : 0;                                     // 0x00564038: slt $a0, $s0, $a0
    if (a0 != 0) goto label_0x563f7c;                           // 0x0056403c: bnez $a0, 0x563f7c
    v1 = a2 + 0x1e4;                                            // 0x00564040: addiu $v1, $a2, 0x1e4
    goto label_0x5641b0;                                        // 0x00564044: b 0x5641b0
    a0 = *(uint8_t*)((s2) + 1);                                 // 0x00564048: lbu $a0, 1($s2)
label_0x56404c:
    func_001b4fd0();  // 1b4fd0                                 // 0x0056404c: jal 0x1b4fd0
    /* nop */                                                   // 0x00564050: nop 
    s0 = 0x86;                                                  // 0x00564054: addiu $s0, $zero, 0x86
    a0 = 0x28;                                                  // 0x00564058: addiu $a0, $zero, 0x28
    func_001b4ff0();  // 1b4ff0                                 // 0x0056405c: jal 0x1b4ff0
    a1 = s0;                                                    // 0x00564060: move $a1, $s0
    v0 = 0x8080 << 16;                                          // 0x00564064: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00564068: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0056406c: ori $a0, $v0, 0x8080
    a0 = 0x57 << 16;                                            // 0x00564070: lui $a0, 0x57
    a1 = 0x28;                                                  // 0x00564074: addiu $a1, $zero, 0x28
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00564078: addiu $a0, $a0, -0x3570
    a2 = s0;                                                    // 0x0056407c: move $a2, $s0
    func_005631e0();  // 5631e0                                 // 0x00564080: jal 0x5631e0
    a3 = 0x14;                                                  // 0x00564084: addiu $a3, $zero, 0x14
    a0 = *(uint16_t*)((s2) + 6);                                // 0x00564088: lhu $a0, 6($s2)
    v1 = 3;                                                     // 0x0056408c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5640a4;                          // 0x00564090: beq $a0, $v1, 0x5640a4
    s0 = s0 + 0x14;                                             // 0x00564094: addiu $s0, $s0, 0x14
    v1 = 4;                                                     // 0x00564098: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x564140;                          // 0x0056409c: bne $a0, $v1, 0x564140
    /* nop */                                                   // 0x005640a0: nop 
label_0x5640a4:
    a0 = 0x28;                                                  // 0x005640a4: addiu $a0, $zero, 0x28
    func_001b4ff0();  // 1b4ff0                                 // 0x005640a8: jal 0x1b4ff0
    a1 = s0;                                                    // 0x005640ac: move $a1, $s0
    a0 = 0x57 << 16;                                            // 0x005640b0: lui $a0, 0x57
    a1 = 0x28;                                                  // 0x005640b4: addiu $a1, $zero, 0x28
    a0 = 0x0056cb90;  // a0 + -0x3470                           // 0x005640b8: addiu $a0, $a0, -0x3470
    a2 = s0;                                                    // 0x005640bc: move $a2, $s0
    func_005631e0();  // 5631e0                                 // 0x005640c0: jal 0x5631e0
    a3 = 0x14;                                                  // 0x005640c4: addiu $a3, $zero, 0x14
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005640c8: lw $v1, -0x6064($gp)
    s0 = s0 + 0x14;                                             // 0x005640cc: addiu $s0, $s0, 0x14
    s1 = *(uint16_t*)((v1) + 8);                                // 0x005640d0: lhu $s1, 8($v1)
    goto label_0x56412c;                                        // 0x005640d4: b 0x56412c
    s3 = 2;                                                     // 0x005640d8: addiu $s3, $zero, 2
label_0x5640dc:
    v1 = *(int32_t*)((s2) + 0x160);                             // 0x005640dc: lw $v1, 0x160($s2)
    s4 = s1 + s3;                                               // 0x005640e0: addu $s4, $s1, $s3
    at = (s4 < v1) ? 1 : 0;                                     // 0x005640e4: slt $at, $s4, $v1
    if (at == 0) goto label_0x5641ac;                           // 0x005640e8: beqz $at, 0x5641ac
    a0 = 0x28;                                                  // 0x005640ec: addiu $a0, $zero, 0x28
    func_001b4ff0();  // 1b4ff0                                 // 0x005640f0: jal 0x1b4ff0
    a1 = s0;                                                    // 0x005640f4: move $a1, $s0
    v0 = 0x8080 << 16;                                          // 0x005640f8: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005640fc: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00564100: ori $a0, $v0, 0x8080
    v0 = 0x57 << 16;                                            // 0x00564104: lui $v0, 0x57
    v1 = s4 << 8;                                               // 0x00564108: sll $v1, $s4, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x0056410c: addiu $v0, $v0, -0x3570
    a1 = 0x28;                                                  // 0x00564110: addiu $a1, $zero, 0x28
    a0 = v0 + v1;                                               // 0x00564114: addu $a0, $v0, $v1
    a2 = s0;                                                    // 0x00564118: move $a2, $s0
    func_005631e0();  // 5631e0                                 // 0x0056411c: jal 0x5631e0
    a3 = 0x14;                                                  // 0x00564120: addiu $a3, $zero, 0x14
    s0 = s0 + 0x14;                                             // 0x00564124: addiu $s0, $s0, 0x14
    s3 = s3 + 1;                                                // 0x00564128: addiu $s3, $s3, 1
label_0x56412c:
    v1 = (s3 < 0xd) ? 1 : 0;                                    // 0x0056412c: slti $v1, $s3, 0xd
    if (v1 != 0) goto label_0x5640dc;                           // 0x00564130: bnez $v1, 0x5640dc
    /* nop */                                                   // 0x00564134: nop 
    goto label_0x5641ac;                                        // 0x00564138: b 0x5641ac
    /* nop */                                                   // 0x0056413c: nop 
label_0x564140:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00564140: lw $v1, -0x6064($gp)
    s1 = *(uint16_t*)((v1) + 8);                                // 0x00564144: lhu $s1, 8($v1)
    goto label_0x5641a0;                                        // 0x00564148: b 0x5641a0
    s3 = 1;                                                     // 0x0056414c: addiu $s3, $zero, 1
label_0x564150:
    v1 = *(int32_t*)((s2) + 0x160);                             // 0x00564150: lw $v1, 0x160($s2)
    s4 = s1 + s3;                                               // 0x00564154: addu $s4, $s1, $s3
    at = (s4 < v1) ? 1 : 0;                                     // 0x00564158: slt $at, $s4, $v1
    if (at == 0) goto label_0x5641ac;                           // 0x0056415c: beqz $at, 0x5641ac
    a0 = 0x28;                                                  // 0x00564160: addiu $a0, $zero, 0x28
    func_001b4ff0();  // 1b4ff0                                 // 0x00564164: jal 0x1b4ff0
    a1 = s0;                                                    // 0x00564168: move $a1, $s0
    v0 = 0x8080 << 16;                                          // 0x0056416c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00564170: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00564174: ori $a0, $v0, 0x8080
    v0 = 0x57 << 16;                                            // 0x00564178: lui $v0, 0x57
    v1 = s4 << 8;                                               // 0x0056417c: sll $v1, $s4, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00564180: addiu $v0, $v0, -0x3570
    a1 = 0x28;                                                  // 0x00564184: addiu $a1, $zero, 0x28
    a0 = v0 + v1;                                               // 0x00564188: addu $a0, $v0, $v1
    a2 = s0;                                                    // 0x0056418c: move $a2, $s0
    func_005631e0();  // 5631e0                                 // 0x00564190: jal 0x5631e0
    a3 = 0x14;                                                  // 0x00564194: addiu $a3, $zero, 0x14
    s0 = s0 + 0x14;                                             // 0x00564198: addiu $s0, $s0, 0x14
    s3 = s3 + 1;                                                // 0x0056419c: addiu $s3, $s3, 1
label_0x5641a0:
    v1 = (s3 < 0xd) ? 1 : 0;                                    // 0x005641a0: slti $v1, $s3, 0xd
    if (v1 != 0) goto label_0x564150;                           // 0x005641a4: bnez $v1, 0x564150
    /* nop */                                                   // 0x005641a8: nop 
label_0x5641ac:
    a0 = *(uint8_t*)((s2) + 1);                                 // 0x005641ac: lbu $a0, 1($s2)
label_0x5641b0:
    v1 = 2;                                                     // 0x005641b0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5641c4;                          // 0x005641b4: beq $a0, $v1, 0x5641c4
    v1 = 3;                                                     // 0x005641b8: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x5641d4;                          // 0x005641bc: bne $a0, $v1, 0x5641d4
    /* nop */                                                   // 0x005641c0: nop 
label_0x5641c4:
    v1 = *(uint16_t*)((s2) + 6);                                // 0x005641c4: lhu $v1, 6($s2)
    at = (v1 < 4) ? 1 : 0;                                      // 0x005641c8: slti $at, $v1, 4
    if (at == 0) goto label_0x564318;                           // 0x005641cc: beqz $at, 0x564318
    /* nop */                                                   // 0x005641d0: nop 
label_0x5641d4:
    v0 = 2;                                                     // 0x005641d4: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x5641e8;                          // 0x005641d8: beq $a0, $v0, 0x5641e8
    v0 = 3;                                                     // 0x005641dc: addiu $v0, $zero, 3
    if (a0 != v0) goto label_0x56428c;                          // 0x005641e0: bne $a0, $v0, 0x56428c
    /* nop */                                                   // 0x005641e4: nop 
label_0x5641e8:
    v1 = *(uint16_t*)((s2) + 6);                                // 0x005641e8: lhu $v1, 6($s2)
    v0 = 3;                                                     // 0x005641ec: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x56428c;                          // 0x005641f0: bne $v1, $v0, 0x56428c
    /* nop */                                                   // 0x005641f4: nop 
    func_001c1d00();  // 1c1d00                                 // 0x005641f8: jal 0x1c1d00
    /* nop */                                                   // 0x005641fc: nop 
    s2 = v0;                                                    // 0x00564200: move $s2, $v0
    func_001b4fd0();  // 1b4fd0                                 // 0x00564204: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x00564208: addiu $a0, $zero, 0x12
    v0 = 0x8080 << 16;                                          // 0x0056420c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00564210: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00564214: ori $a0, $v0, 0x8080
    s3 = 0;                                                     // 0x00564218: move $s3, $zero
label_0x56421c:
    v0 = 0x57 << 16;                                            // 0x0056421c: lui $v0, 0x57
    v1 = s3 << 2;                                               // 0x00564220: sll $v1, $s3, 2
    v0 = 0x0056b120;  // v0 + -0x4ee0                           // 0x00564224: addiu $v0, $v0, -0x4ee0
    s4 = s2 + v1;                                               // 0x00564228: addu $s4, $s2, $v1
    v0 = v0 + v1;                                               // 0x0056422c: addu $v0, $v0, $v1
    s1 = *(int16_t*)(v0);                                       // 0x00564230: lh $s1, 0($v0)
    s0 = *(int16_t*)((v0) + 2);                                 // 0x00564234: lh $s0, 2($v0)
    func_001b6150();  // 1b6150                                 // 0x00564238: jal 0x1b6150
    a0 = *(int32_t*)(s4);                                       // 0x0056423c: lw $a0, 0($s4)
    a0 = v0 << 3;                                               // 0x00564240: sll $a0, $v0, 3
    v1 = 0x68;                                                  // 0x00564244: addiu $v1, $zero, 0x68
    v0 = a0 + v0;                                               // 0x00564248: addu $v0, $a0, $v0
    v0 = v1 - v0;                                               // 0x0056424c: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x564260;                           // 0x00564250: bgez $v0, 0x564260
    v1 = v0 >> 1;                                               // 0x00564254: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00564258: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0056425c: sra $v1, $v0, 1
label_0x564260:
    a0 = s1 + v1;                                               // 0x00564260: addu $a0, $s1, $v1
    func_001b4ff0();  // 1b4ff0                                 // 0x00564264: jal 0x1b4ff0
    a1 = s0;                                                    // 0x00564268: move $a1, $s0
    func_001b5090();  // 1b5090                                 // 0x0056426c: jal 0x1b5090
    a0 = *(int32_t*)(s4);                                       // 0x00564270: lw $a0, 0($s4)
    s3 = s3 + 1;                                                // 0x00564274: addiu $s3, $s3, 1
    v1 = (s3 < 4) ? 1 : 0;                                      // 0x00564278: slti $v1, $s3, 4
    if (v1 != 0) goto label_0x56421c;                           // 0x0056427c: bnez $v1, 0x56421c
    /* nop */                                                   // 0x00564280: nop 
    goto label_0x564318;                                        // 0x00564284: b 0x564318
    /* nop */                                                   // 0x00564288: nop 
label_0x56428c:
    func_001c1ea0();  // 1c1ea0                                 // 0x0056428c: jal 0x1c1ea0
    /* nop */                                                   // 0x00564290: nop 
    s2 = v0;                                                    // 0x00564294: move $s2, $v0
    func_001b4fd0();  // 1b4fd0                                 // 0x00564298: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x0056429c: addiu $a0, $zero, 0x12
    v0 = 0x8080 << 16;                                          // 0x005642a0: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005642a4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005642a8: ori $a0, $v0, 0x8080
    s3 = 0;                                                     // 0x005642ac: move $s3, $zero
label_0x5642b0:
    v0 = 0x57 << 16;                                            // 0x005642b0: lui $v0, 0x57
    v1 = s3 << 2;                                               // 0x005642b4: sll $v1, $s3, 2
    v0 = 0x0056b108;  // v0 + -0x4ef8                           // 0x005642b8: addiu $v0, $v0, -0x4ef8
    s4 = s2 + v1;                                               // 0x005642bc: addu $s4, $s2, $v1
    v0 = v0 + v1;                                               // 0x005642c0: addu $v0, $v0, $v1
    s1 = *(int16_t*)(v0);                                       // 0x005642c4: lh $s1, 0($v0)
    s0 = *(int16_t*)((v0) + 2);                                 // 0x005642c8: lh $s0, 2($v0)
    func_001b6150();  // 1b6150                                 // 0x005642cc: jal 0x1b6150
    a0 = *(int32_t*)(s4);                                       // 0x005642d0: lw $a0, 0($s4)
    a0 = v0 << 3;                                               // 0x005642d4: sll $a0, $v0, 3
    v1 = 0x68;                                                  // 0x005642d8: addiu $v1, $zero, 0x68
    v0 = a0 + v0;                                               // 0x005642dc: addu $v0, $a0, $v0
    v0 = v1 - v0;                                               // 0x005642e0: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x5642f4;                           // 0x005642e4: bgez $v0, 0x5642f4
    v1 = v0 >> 1;                                               // 0x005642e8: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x005642ec: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x005642f0: sra $v1, $v0, 1
label_0x5642f4:
    a0 = s1 + v1;                                               // 0x005642f4: addu $a0, $s1, $v1
    func_001b4ff0();  // 1b4ff0                                 // 0x005642f8: jal 0x1b4ff0
    a1 = s0;                                                    // 0x005642fc: move $a1, $s0
    func_001b5090();  // 1b5090                                 // 0x00564300: jal 0x1b5090
    a0 = *(int32_t*)(s4);                                       // 0x00564304: lw $a0, 0($s4)
    s3 = s3 + 1;                                                // 0x00564308: addiu $s3, $s3, 1
    v1 = (s3 < 3) ? 1 : 0;                                      // 0x0056430c: slti $v1, $s3, 3
    if (v1 != 0) goto label_0x5642b0;                           // 0x00564310: bnez $v1, 0x5642b0
    /* nop */                                                   // 0x00564314: nop 
label_0x564318:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00564318: ld $ra, 0x60($sp)
label_0x56431c:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0056431c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00564320: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00564324: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00564328: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056432c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00564330: lq $s0, 0($sp)
    return;                                                     // 0x00564334: jr $ra
    sp = sp + 0x80;                                             // 0x00564338: addiu $sp, $sp, 0x80
}
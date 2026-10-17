void func_0062c8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062c8b0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0062c8b4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062c8b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062c8bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062c8c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62caa0;                          // 0x0062c8c4: beq $a1, $v1, 0x62caa0
    s0 = a0;                                                    // 0x0062c8c8: move $s0, $a0
    v1 = 1;                                                     // 0x0062c8cc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62c968;                          // 0x0062c8d0: beq $a1, $v1, 0x62c968
    /* nop */                                                   // 0x0062c8d4: nop 
    if (a1 == 0) goto label_0x62c8e8;                           // 0x0062c8d8: beqz $a1, 0x62c8e8
    /* nop */                                                   // 0x0062c8dc: nop 
    goto label_0x62cb08;                                        // 0x0062c8e0: b 0x62cb08
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062c8e4: ld $ra, 0x10($sp)
label_0x62c8e8:
    v0 = a1 + 1;                                                // 0x0062c8e8: addiu $v0, $a1, 1
    a1 = 0x22;                                                  // 0x0062c8ec: addiu $a1, $zero, 0x22
    func_00630a40();  // 630a40                                 // 0x0062c8f0: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062c8f4: sb $v0, 0xa($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062c8f8: lbu $a0, -0x5f20($gp)
    v1 = 0x14;                                                  // 0x0062c8fc: addiu $v1, $zero, 0x14
    v0 = 0x40e0 << 16;                                          // 0x0062c900: lui $v0, 0x40e0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062c904: mtc1 $v0, $f1
    lo = v1 / a0; hi = v1 % a0;                                 // 0x0062c908: div $zero, $v1, $a0
    /* nop */                                                   // 0x0062c90c: nop 
    /* nop */                                                   // 0x0062c910: nop 
    v0 = lo;                                                    // 0x0062c914: mflo $v0
    if (a0 < 0) goto label_0x62c92c;                            // 0x0062c918: bltz $a0, 0x62c92c
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062c91c: sh $v0, 0xc($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0062c920: mtc1 $a0, $f0
    goto label_0x62c948;                                        // 0x0062c924: b 0x62c948
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062c928: cvt.s.w $f0, $f0
label_0x62c92c:
    v1 = (unsigned)a0 >> 1;                                     // 0x0062c92c: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0062c930: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0062c934: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062c938: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062c93c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062c940: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0062c944: add.s $f0, $f0, $f0
label_0x62c948:
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x0062c948: mul.s $f12, $f1, $f0
    a0 = s0 + 0xa8;                                             // 0x0062c94c: addiu $a0, $s0, 0xa8
    func_003435d0();  // 3435d0                                 // 0x0062c950: jal 0x3435d0
    a1 = s0 + 0xd18;                                            // 0x0062c954: addiu $a1, $s0, 0xd18
    v1 = 0x3f80 << 16;                                          // 0x0062c958: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x0062c95c: sw $v1, 0xd0($s0)
    goto label_0x62cb04;                                        // 0x0062c960: b 0x62cb04
    *(uint32_t*)((s0) + 0xac) = 0;                              // 0x0062c964: sw $zero, 0xac($s0)
label_0x62c968:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x0062c968: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x0062c96c: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x0062c970: lwc1 $f0, 0xac($s0)
    a1 = a0;                                                    // 0x0062c974: move $a1, $a0
    a2 = s0 + 0xa8;                                             // 0x0062c978: addiu $a2, $s0, 0xa8
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0062c97c: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x0062c980: jal 0x3434f0
    *(float*)((s0) + 0xac) = FPU_F0;  // Store float            // 0x0062c984: swc1 $f0, 0xac($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0062c988: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x0062c98c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062c990: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062c994: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062c998: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x62c9d4;                           // 0x0062c99c: blez $v0, 0x62c9d4
    /* nop */                                                   // 0x0062c9a0: nop 
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0062c9a4: lwc1 $f1, 0xd1c($s0)
    a0 = s0 + 0xd18;                                            // 0x0062c9a8: addiu $a0, $s0, 0xd18
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x0062c9ac: lwc1 $f0, -0x7f40($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0062c9b0: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0062c9b4: jal 0x191b30
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x0062c9b8: swc1 $f0, 0xd1c($s0)
    a0 = s0 + 0xd30;                                            // 0x0062c9bc: addiu $a0, $s0, 0xd30
    a1 = s0 + 0xd18;                                            // 0x0062c9c0: addiu $a1, $s0, 0xd18
    func_0057c820();  // 57c820                                 // 0x0062c9c4: jal 0x57c820
    a2 = 1;                                                     // 0x0062c9c8: addiu $a2, $zero, 1
    goto label_0x62ca0c;                                        // 0x0062c9cc: b 0x62ca0c
    v0 = 0x3f80 << 16;                                          // 0x0062c9d0: lui $v0, 0x3f80
label_0x62c9d4:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0062c9d4: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x62ca08;                           // 0x0062c9d8: bnez $v0, 0x62ca08
    /* nop */                                                   // 0x0062c9dc: nop 
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x0062c9e0: sw $zero, 0xb0($s0)
    v0 = 0xc000 << 16;                                          // 0x0062c9e4: lui $v0, 0xc000
    *(uint32_t*)((s0) + 0xa8) = 0;                              // 0x0062c9e8: sw $zero, 0xa8($s0)
    a0 = s0 + 0xd18;                                            // 0x0062c9ec: addiu $a0, $s0, 0xd18
    func_00191b30();  // 191b30                                 // 0x0062c9f0: jal 0x191b30
    *(uint32_t*)((s0) + 0xd1c) = v0;                            // 0x0062c9f4: sw $v0, 0xd1c($s0)
    a0 = s0 + 0xd30;                                            // 0x0062c9f8: addiu $a0, $s0, 0xd30
    a1 = s0 + 0xd18;                                            // 0x0062c9fc: addiu $a1, $s0, 0xd18
    func_0057c820();  // 57c820                                 // 0x0062ca00: jal 0x57c820
    a2 = 1;                                                     // 0x0062ca04: addiu $a2, $zero, 1
label_0x62ca08:
    v0 = 0x3f80 << 16;                                          // 0x0062ca08: lui $v0, 0x3f80
label_0x62ca0c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062ca0c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062ca10: jal 0x55eb00
    a0 = s0;                                                    // 0x0062ca14: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062ca18: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062ca1c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62cb04;                           // 0x0062ca20: blez $v1, 0x62cb04
    /* nop */                                                   // 0x0062ca24: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062ca28: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x0062ca2c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0062ca30: move $a0, $s0
    a1 = 0x23;                                                  // 0x0062ca34: addiu $a1, $zero, 0x23
    v1 = v1 + 1;                                                // 0x0062ca38: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062ca3c: sb $v1, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062ca40: jal 0x630a40
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x0062ca44: sb $v0, 0xbbd($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062ca48: jal 0x55efb0
    a0 = s0;                                                    // 0x0062ca4c: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062ca50: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062ca54: lwc1 $f1, 0xd40($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0062ca58: mtc1 $zero, $f0
    /* nop */                                                   // 0x0062ca5c: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0062ca60: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0062ca64: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x62ca78;                         // 0x0062ca68: bc1f 0x62ca78
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x0062ca6c: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x0062ca70: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0062ca74: swc1 $f0, 0xc5c($s0)
label_0x62ca78:
    a0 = s0;                                                    // 0x0062ca78: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x0062ca7c: addiu $a1, $s0, 0xd18
    func_0057c980();  // 57c980                                 // 0x0062ca80: jal 0x57c980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0062ca84: sb $zero, 0xbbb($s0)
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x0062ca88: lwc1 $f12, 0xc5c($s0)
    FPU_F13 = *(float*)((s0) + 0xac);  // Load float            // 0x0062ca8c: lwc1 $f13, 0xac($s0)
    func_00630990();  // 630990                                 // 0x0062ca90: jal 0x630990
    a0 = s0;                                                    // 0x0062ca94: move $a0, $s0
    goto label_0x62cb04;                                        // 0x0062ca98: b 0x62cb04
    /* nop */                                                   // 0x0062ca9c: nop 
label_0x62caa0:
    v0 = 1;                                                     // 0x0062caa0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x0062caa4: sb $v0, 0xbbd($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x0062caa8: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x0062caac: lwc1 $f0, 0xac($s0)
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x0062cab0: sub.s $f1, $f0, $f1
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x0062cab4: swc1 $f1, 0xac($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062cab8: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062cabc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062cac0: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062cac4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062cac8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062cacc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062cad0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062cad4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62caf8;                           // 0x0062cad8: bgez $v0, 0x62caf8
    v0 = 0x3f80 << 16;                                          // 0x0062cadc: lui $v0, 0x3f80
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062cae0: lwc1 $f0, 0xd40($s0)
    a1 = 4;                                                     // 0x0062cae4: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x0062cae8: move $a2, $zero
    func_0062e320();  // 62e320                                 // 0x0062caec: jal 0x62e320
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062caf0: swc1 $f0, 0x3c($s0)
    v0 = 0x3f80 << 16;                                          // 0x0062caf4: lui $v0, 0x3f80
label_0x62caf8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062caf8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062cafc: jal 0x55eb00
    a0 = s0;                                                    // 0x0062cb00: move $a0, $s0
label_0x62cb04:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062cb04: ld $ra, 0x10($sp)
label_0x62cb08:
    s0 = *(vec128_t*)(sp);                                      // 0x0062cb08: lq $s0, 0($sp)
    return;                                                     // 0x0062cb0c: jr $ra
    sp = sp + 0x20;                                             // 0x0062cb10: addiu $sp, $sp, 0x20
}
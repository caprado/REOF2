void func_0058c9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058c9f0: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x0058c9f4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058c9f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0058c9fc: sq $s0, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0058ca00: swc1 $f23, 0xc($sp)
    s0 = a0;                                                    // 0x0058ca04: move $s0, $a0
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0058ca08: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0058ca0c: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0058ca10: swc1 $f20, 0($sp)
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x0058ca14: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x58cb38;                          // 0x0058ca18: beq $a0, $v1, 0x58cb38
    /* nop */                                                   // 0x0058ca1c: nop 
    if (a0 == 0) goto label_0x58ca30;                           // 0x0058ca20: beqz $a0, 0x58ca30
    /* nop */                                                   // 0x0058ca24: nop 
    goto label_0x58cca0;                                        // 0x0058ca28: b 0x58cca0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058ca2c: ld $ra, 0x20($sp)
label_0x58ca30:
    v0 = 0x14de;                                                // 0x0058ca30: addiu $v0, $zero, 0x14de
    v1 = a0 + 1;                                                // 0x0058ca34: addiu $v1, $a0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058ca38: mtc1 $v0, $f0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058ca3c: sb $v1, 0xa($s0)
    a0 = 0x108e;                                                // 0x0058ca40: addiu $a0, $zero, 0x108e
    v1 = 0x193c;                                                // 0x0058ca44: addiu $v1, $zero, 0x193c
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x0058ca48: lwc1 $f3, 0x38($s0)
    v0 = 0xe8e;                                                 // 0x0058ca4c: addiu $v0, $zero, 0xe8e
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0058ca50: cvt.s.w $f0, $f0
    FPU_F20 = FPU_F0 - FPU_F3;                                  // 0x0058ca54: sub.s $f20, $f0, $f3
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0058ca58: mtc1 $v1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0058ca5c: mtc1 $a0, $f1
    /* nop */                                                   // 0x0058ca60: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0058ca64: cvt.s.w $f0, $f0
    FPU_F23 = FPU_F0 - FPU_F3;                                  // 0x0058ca68: sub.s $f23, $f0, $f3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058ca6c: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0x40);  // Load float             // 0x0058ca70: lwc1 $f2, 0x40($s0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0058ca74: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0058ca78: cvt.s.w $f0, $f0
    FPU_F22 = FPU_F1 - FPU_F2;                                  // 0x0058ca7c: sub.s $f22, $f1, $f2
    FPU_ACC = FPU_F20 * FPU_F20;                                // 0x0058ca80: mula.s $f20, $f20
    FPU_F21 = FPU_F0 - FPU_F2;                                  // 0x0058ca84: sub.s $f21, $f0, $f2
    func_003449c0();  // 3449c0                                 // 0x0058ca88: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F22 * FPU_F22;                      // 0x0058ca8c: madd.s $f12, $f22, $f22
    v0 = 0x43c8 << 16;                                          // 0x0058ca90: lui $v0, 0x43c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058ca94: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058ca98: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0058ca9c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x58cab8;                         // 0x0058caa0: bc1f 0x58cab8
    /* nop */                                                   // 0x0058caa4: nop 
    *(float*)((s0) + 0xd18) = FPU_F20;  // Store float          // 0x0058caa8: swc1 $f20, 0xd18($s0)
    *(float*)((s0) + 0xd20) = FPU_F22;  // Store float          // 0x0058caac: swc1 $f22, 0xd20($s0)
    goto label_0x58cb00;                                        // 0x0058cab0: b 0x58cb00
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0058cab4: sb $zero, 0xb($s0)
label_0x58cab8:
    FPU_ACC = FPU_F23 * FPU_F23;                                // 0x0058cab8: mula.s $f23, $f23
    func_003449c0();  // 3449c0                                 // 0x0058cabc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F21 * FPU_F21;                      // 0x0058cac0: madd.s $f12, $f21, $f21
    v0 = 0x43c8 << 16;                                          // 0x0058cac4: lui $v0, 0x43c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058cac8: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058cacc: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0058cad0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x58caf0;                         // 0x0058cad4: bc1f 0x58caf0
    a0 = s0;                                                    // 0x0058cad8: move $a0, $s0
    *(float*)((s0) + 0xd18) = FPU_F23;  // Store float          // 0x0058cadc: swc1 $f23, 0xd18($s0)
    v0 = 1;                                                     // 0x0058cae0: addiu $v0, $zero, 1
    *(float*)((s0) + 0xd20) = FPU_F21;  // Store float          // 0x0058cae4: swc1 $f21, 0xd20($s0)
    goto label_0x58cb00;                                        // 0x0058cae8: b 0x58cb00
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0058caec: sb $v0, 0xb($s0)
label_0x58caf0:
    func_0058d2d0();  // 58d2d0                                 // 0x0058caf0: jal 0x58d2d0
    /* nop */                                                   // 0x0058caf4: nop 
    goto label_0x58cc9c;                                        // 0x0058caf8: b 0x58cc9c
    /* nop */                                                   // 0x0058cafc: nop 
label_0x58cb00:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058cb00: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0058cb04: move $a0, $s0
    func_0058d9d0();  // 58d9d0                                 // 0x0058cb08: jal 0x58d9d0
    a1 = 0xa;                                                   // 0x0058cb0c: addiu $a1, $zero, 0xa
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0058cb10: sb $zero, 0xb36($s0)
    a0 = s0;                                                    // 0x0058cb14: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0058cb18: lbu $v0, 0x115($s0)
    a1 = 0x3c;                                                  // 0x0058cb1c: addiu $a1, $zero, 0x3c
    a2 = 1;                                                     // 0x0058cb20: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0058cb24: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0058cb28: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0058cb2c: sb $v0, 0x115($s0)
    goto label_0x58cc9c;                                        // 0x0058cb30: b 0x58cc9c
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0058cb34: sb $zero, 0xbbb($s0)
label_0x58cb38:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0058cb38: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4248 << 16;                                          // 0x0058cb3c: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058cb40: mtc1 $v0, $f0
    /* nop */                                                   // 0x0058cb44: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0058cb48: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x58cc00;                         // 0x0058cb4c: bc1f 0x58cc00
    v0 = 0x3f80 << 16;                                          // 0x0058cb50: lui $v0, 0x3f80
    v0 = g_002497b0;  // Global at 0x002497b0 (gp-0x7940)       // 0x0058cb54: ld $v0, -0x7940($gp)
    v1 = sp + 0x38;                                             // 0x0058cb58: addiu $v1, $sp, 0x38
    *(uint64_t*)(v1) = v0;                                      // 0x0058cb5c: sd $v0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0xd18);  // Load float            // 0x0058cb60: lwc1 $f1, 0xd18($s0)
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x0058cb64: lw $v0, 0x24($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0058cb68: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0058cb6c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0058cb70: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xd20);  // Load float            // 0x0058cb74: lwc1 $f1, 0xd20($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0058cb78: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0058cb7c: add.s $f0, $f0, $f1
    if (v0 == 0) goto label_0x58cbe8;                           // 0x0058cb80: beqz $v0, 0x58cbe8
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0058cb84: swc1 $f0, 0x40($s0)
    a1 = v0 + 0x38;                                             // 0x0058cb88: addiu $a1, $v0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0058cb8c: jal 0x349ed0
    a0 = s0 + 0x38;                                             // 0x0058cb90: addiu $a0, $s0, 0x38
    v1 = (int64_t)v0 << 0x30;                                   // 0x0058cb94: dsll32 $v1, $v0, 0x10
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0058cb98: lbu $v0, 0xb($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058cb9c: dsra32 $v1, $v1, 0x10
    v1 = v1 + -0x400;                                           // 0x0058cba0: addiu $v1, $v1, -0x400
    a0 = (int64_t)v1 << 0x30;                                   // 0x0058cba4: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0058cba8: dsra32 $a0, $a0, 0x10
    v0 = v0 << 2;                                               // 0x0058cbac: sll $v0, $v0, 2
    v1 = v0 + sp;                                               // 0x0058cbb0: addu $v1, $v0, $sp
    v0 = *(int16_t*)((v1) + 0x38);                              // 0x0058cbb4: lh $v0, 0x38($v1)
    at = (a0 < v0) ? 1 : 0;                                     // 0x0058cbb8: slt $at, $a0, $v0
    if (at == 0) goto label_0x58cbcc;                           // 0x0058cbbc: beqz $at, 0x58cbcc
    /* nop */                                                   // 0x0058cbc0: nop 
    goto label_0x58cbe0;                                        // 0x0058cbc4: b 0x58cbe0
    a0 = v0;                                                    // 0x0058cbc8: move $a0, $v0
label_0x58cbcc:
    v0 = *(int16_t*)((v1) + 0x3a);                              // 0x0058cbcc: lh $v0, 0x3a($v1)
    at = (v0 < a0) ? 1 : 0;                                     // 0x0058cbd0: slt $at, $v0, $a0
    if (at == 0) goto label_0x58cbe0;                           // 0x0058cbd4: beqz $at, 0x58cbe0
    /* nop */                                                   // 0x0058cbd8: nop 
    a0 = v0;                                                    // 0x0058cbdc: move $a0, $v0
label_0x58cbe0:
    goto label_0x58cbfc;                                        // 0x0058cbe0: b 0x58cbfc
    *(uint16_t*)((s0) + 0x92) = a0;                             // 0x0058cbe4: sh $a0, 0x92($s0)
label_0x58cbe8:
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x0058cbe8: lbu $a0, 0xb($s0)
    v1 = 0 | 0xce3a;                                            // 0x0058cbec: ori $v1, $zero, 0xce3a
    v0 = 0x6b61;                                                // 0x0058cbf0: addiu $v0, $zero, 0x6b61
    if (a0 != 0) v1 = v0;                                       // 0x0058cbf4: movn $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0058cbf8: sh $v1, 0x92($s0)
label_0x58cbfc:
    v0 = 0x3f80 << 16;                                          // 0x0058cbfc: lui $v0, 0x3f80
label_0x58cc00:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058cc00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058cc04: jal 0x55eb00
    a0 = s0;                                                    // 0x0058cc08: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058cc0c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058cc10: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58cc60;                           // 0x0058cc14: blez $v1, 0x58cc60
    /* nop */                                                   // 0x0058cc18: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0058cc1c: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0058cc20: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0058cc24: sb $v0, 0x115($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0058cc28: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x58cc4c;                           // 0x0058cc2c: blez $v0, 0x58cc4c
    a0 = s0;                                                    // 0x0058cc30: move $a0, $s0
    a0 = s0;                                                    // 0x0058cc34: move $a0, $s0
    a1 = 1;                                                     // 0x0058cc38: addiu $a1, $zero, 1
    func_0058d5f0();  // 58d5f0                                 // 0x0058cc3c: jal 0x58d5f0
    a2 = 2;                                                     // 0x0058cc40: addiu $a2, $zero, 2
    goto label_0x58cc9c;                                        // 0x0058cc44: b 0x58cc9c
    /* nop */                                                   // 0x0058cc48: nop 
label_0x58cc4c:
    a1 = 3;                                                     // 0x0058cc4c: addiu $a1, $zero, 3
    func_0058d5f0();  // 58d5f0                                 // 0x0058cc50: jal 0x58d5f0
    a2 = 1;                                                     // 0x0058cc54: addiu $a2, $zero, 1
    goto label_0x58cc9c;                                        // 0x0058cc58: b 0x58cc9c
    /* nop */                                                   // 0x0058cc5c: nop 
label_0x58cc60:
    a0 = *(uint8_t*)((s0) + 0xb36);                             // 0x0058cc60: lbu $a0, 0xb36($s0)
    v1 = 1;                                                     // 0x0058cc64: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x58cc9c;                          // 0x0058cc68: bne $a0, $v1, 0x58cc9c
    a0 = s0;                                                    // 0x0058cc6c: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x0058cc70: jal 0x57e600
    /* nop */                                                   // 0x0058cc74: nop 
    if (v0 == 0) goto label_0x58cc9c;                           // 0x0058cc78: beqz $v0, 0x58cc9c
    /* nop */                                                   // 0x0058cc7c: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0058cc80: lw $v0, 0xcb0($s0)
    a0 = s0;                                                    // 0x0058cc84: move $a0, $s0
    a1 = 2;                                                     // 0x0058cc88: addiu $a1, $zero, 2
    a2 = 4;                                                     // 0x0058cc8c: addiu $a2, $zero, 4
    v0 = v0 | 0x2000;                                           // 0x0058cc90: ori $v0, $v0, 0x2000
    func_0058d5f0();  // 58d5f0                                 // 0x0058cc94: jal 0x58d5f0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0058cc98: sw $v0, 0xcb0($s0)
label_0x58cc9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058cc9c: ld $ra, 0x20($sp)
label_0x58cca0:
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0058cca0: lwc1 $f23, 0xc($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0058cca4: lq $s0, 0x10($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0058cca8: lwc1 $f22, 8($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0058ccac: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0058ccb0: lwc1 $f20, 0($sp)
    return;                                                     // 0x0058ccb4: jr $ra
    sp = sp + 0x40;                                             // 0x0058ccb8: addiu $sp, $sp, 0x40
}
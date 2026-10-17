void func_0060ca90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060ca90: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060ca94: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060ca98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060ca9c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060caa0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060caa4: move $s0, $a0
    v1 = v1 | 0xd;                                              // 0x0060caa8: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060caac: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060cab0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060cab4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60cac4;                           // 0x0060cab8: beqz $v0, 0x60cac4
    /* nop */                                                   // 0x0060cabc: nop 
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060cac0: sb $zero, 0xb($s0)
label_0x60cac4:
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x0060cac4: lbu $a0, 0xb($s0)
    v1 = 4;                                                     // 0x0060cac8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x60cc58;                          // 0x0060cacc: beq $a0, $v1, 0x60cc58
    v1 = 3;                                                     // 0x0060cad0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60cc24;                          // 0x0060cad4: beq $a0, $v1, 0x60cc24
    /* nop */                                                   // 0x0060cad8: nop 
    v1 = 2;                                                     // 0x0060cadc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60cb78;                          // 0x0060cae0: beq $a0, $v1, 0x60cb78
    v1 = 0x40;                                                  // 0x0060cae4: addiu $v1, $zero, 0x40
    a1 = 1;                                                     // 0x0060cae8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x60cb54;                          // 0x0060caec: beq $a0, $a1, 0x60cb54
    /* nop */                                                   // 0x0060caf0: nop 
    if (a0 == 0) goto label_0x60cb04;                           // 0x0060caf4: beqz $a0, 0x60cb04
    v1 = a0 + 1;                                                // 0x0060caf8: addiu $v1, $a0, 1
    goto label_0x60ccd4;                                        // 0x0060cafc: b 0x60ccd4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060cb00: ld $ra, 0x10($sp)
label_0x60cb04:
    v0 = 0x38;                                                  // 0x0060cb04: addiu $v0, $zero, 0x38
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0060cb08: sb $v1, 0xb($s0)
    a0 = s0;                                                    // 0x0060cb0c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060cb10: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060cb14: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0060cb18: sb $a1, 0xd14($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0060cb1c: lwc1 $f0, 0xabc($s0)
    a0 = s0;                                                    // 0x0060cb20: move $a0, $s0
    a1 = 0;                                                     // 0x0060cb24: move $a1, $zero
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0060cb28: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0060cb2c: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0060cb30: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060cb34: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0060cb38: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0060cb3c: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0060cb40: sh $v0, 0xc5c($s0)
    func_00642cf0();  // 642cf0                                 // 0x0060cb44: jal 0x642cf0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060cb48: sb $zero, 0xa($s0)
    goto label_0x60ccd0;                                        // 0x0060cb4c: b 0x60ccd0
    /* nop */                                                   // 0x0060cb50: nop 
label_0x60cb54:
    a0 = s0;                                                    // 0x0060cb54: move $a0, $s0
    func_00642cf0();  // 642cf0                                 // 0x0060cb58: jal 0x642cf0
    a1 = 0;                                                     // 0x0060cb5c: move $a1, $zero
    if (v0 == 0) goto label_0x60ccd0;                           // 0x0060cb60: beqz $v0, 0x60ccd0
    a0 = 2;                                                     // 0x0060cb64: addiu $a0, $zero, 2
    v1 = 0x40;                                                  // 0x0060cb68: addiu $v1, $zero, 0x40
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x0060cb6c: sb $a0, 0xb($s0)
    goto label_0x60ccd0;                                        // 0x0060cb70: b 0x60ccd0
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060cb74: sb $v1, 0x54b($s0)
label_0x60cb78:
    v0 = 0x3f80 << 16;                                          // 0x0060cb78: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060cb7c: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0060cb80: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0060cb84: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0060cb88: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0060cb8c: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0060cb90: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0060cb94: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0060cb98: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x0060cb9c: lh $v1, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0060cba0: sh $v1, 0x92($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060cba4: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0060cba8: sw $v0, 0xbc0($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060cbac: sb $zero, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0xacc);  // Load float            // 0x0060cbb0: lwc1 $f0, 0xacc($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0060cbb4: swc1 $f0, 0xc58($s0)
    v1 = *(int16_t*)((s0) + 0xaea);                             // 0x0060cbb8: lh $v1, 0xaea($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0060cbbc: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0060cbc0: lh $v1, 0xc($s0)
    if (v1 != 0) goto label_0x60cbd4;                           // 0x0060cbc4: bnez $v1, 0x60cbd4
    v1 = 4;                                                     // 0x0060cbc8: addiu $v1, $zero, 4
    goto label_0x60ccd0;                                        // 0x0060cbcc: b 0x60ccd0
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0060cbd0: sb $v1, 0xb($s0)
label_0x60cbd4:
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0060cbd4: lbu $v1, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060cbd8: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0060cbdc: addiu $v0, $zero, 2
    v1 = v1 + 1;                                                // 0x0060cbe0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0060cbe4: sb $v1, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0060cbe8: lbu $v1, 0xbb2($s0)
    if (v1 != v0) goto label_0x60cc04;                          // 0x0060cbec: bne $v1, $v0, 0x60cc04
    v0 = 0xc100 << 16;                                          // 0x0060cbf0: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0060cbf4: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060cbf8: mtc1 $v0, $f13
    goto label_0x60cc0c;                                        // 0x0060cbfc: b 0x60cc0c
    a0 = s0;                                                    // 0x0060cc00: move $a0, $s0
label_0x60cc04:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060cc04: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060cc08: move $a0, $s0
label_0x60cc0c:
    func_005a4bf0();  // 5a4bf0                                 // 0x0060cc0c: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0060cc10: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x0060cc14: jal 0x55efb0
    a0 = s0;                                                    // 0x0060cc18: move $a0, $s0
    goto label_0x60ccd0;                                        // 0x0060cc1c: b 0x60ccd0
    /* nop */                                                   // 0x0060cc20: nop 
label_0x60cc24:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0060cc24: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x60cc3c;                           // 0x0060cc28: bnez $v0, 0x60cc3c
    /* nop */                                                   // 0x0060cc2c: nop 
    v0 = a0 + 1;                                                // 0x0060cc30: addiu $v0, $a0, 1
    goto label_0x60cc44;                                        // 0x0060cc34: b 0x60cc44
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0060cc38: sb $v0, 0xb($s0)
label_0x60cc3c:
    v0 = v0 + -1;                                               // 0x0060cc3c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0060cc40: sh $v0, 0xc($s0)
label_0x60cc44:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0060cc44: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060cc48: jal 0x55eb00
    a0 = s0;                                                    // 0x0060cc4c: move $a0, $s0
    goto label_0x60ccd0;                                        // 0x0060cc50: b 0x60ccd0
    /* nop */                                                   // 0x0060cc54: nop 
label_0x60cc58:
    func_00641080();  // 641080                                 // 0x0060cc58: jal 0x641080
    a0 = s0;                                                    // 0x0060cc5c: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0x4ec);  // Load float            // 0x0060cc60: lwc1 $f2, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0060cc64: lwc1 $f1, 0xc58($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0060cc68: mtc1 $zero, $f0
    /* nop */                                                   // 0x0060cc6c: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0060cc70: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0060cc74: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x60ccd0;                         // 0x0060cc78: bc1f 0x60ccd0
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x0060cc7c: swc1 $f1, 0xc58($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060cc80: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060cc84: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060cc88: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060cc8c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060cc90: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060cc94: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060cc98: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060cc9c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060cca0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060cca4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060cca8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060ccac: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060ccb0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060ccb4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ccb8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ccbc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060ccc0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060ccc4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060ccc8: jal 0x55efb0
    a0 = s0;                                                    // 0x0060cccc: move $a0, $s0
label_0x60ccd0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060ccd0: ld $ra, 0x10($sp)
label_0x60ccd4:
    s0 = *(vec128_t*)(sp);                                      // 0x0060ccd4: lq $s0, 0($sp)
    return;                                                     // 0x0060ccd8: jr $ra
    sp = sp + 0x20;                                             // 0x0060ccdc: addiu $sp, $sp, 0x20
}
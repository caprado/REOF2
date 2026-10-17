void func_0055bf00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0055bf00: addiu $sp, $sp, -0x50
    v0 = 0xff;                                                  // 0x0055bf04: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055bf08: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055bf0c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055bf10: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0055bf14: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055bf18: lhu $v1, 0x546($a0)
    v1 = v1 | 0x1f;                                             // 0x0055bf1c: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055bf20: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0055bf24: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055bf28: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x55bf8c;                           // 0x0055bf2c: beqz $v0, 0x55bf8c
    /* nop */                                                   // 0x0055bf30: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055bf34: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055bf38: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055bf3c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055bf40: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055bf44: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055bf48: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055bf4c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055bf50: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055bf54: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055bf58: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055bf5c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055bf60: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055bf64: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055bf68: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055bf6c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055bf70: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055bf74: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055bf78: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055bf7c: jal 0x55efb0
    a0 = s0;                                                    // 0x0055bf80: move $a0, $s0
    goto label_0x55c508;                                        // 0x0055bf84: b 0x55c508
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055bf88: ld $ra, 0x20($sp)
label_0x55bf8c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055bf8c: lbu $a0, 0xa($s0)
    v0 = 4;                                                     // 0x0055bf90: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x55c3f8;                          // 0x0055bf94: beq $a0, $v0, 0x55c3f8
    v0 = 3;                                                     // 0x0055bf98: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x55c2e4;                          // 0x0055bf9c: beq $a0, $v0, 0x55c2e4
    /* nop */                                                   // 0x0055bfa0: nop 
    v0 = 2;                                                     // 0x0055bfa4: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x55c1e0;                          // 0x0055bfa8: beq $a0, $v0, 0x55c1e0
    v1 = 1;                                                     // 0x0055bfac: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55c0dc;                          // 0x0055bfb0: beq $a0, $v1, 0x55c0dc
    v0 = a0 + 1;                                                // 0x0055bfb4: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x55bfc8;                           // 0x0055bfb8: beqz $a0, 0x55bfc8
    v0 = 0x30;                                                  // 0x0055bfbc: addiu $v0, $zero, 0x30
    goto label_0x55c0bc;                                        // 0x0055bfc0: b 0x55c0bc
    a0 = s0;                                                    // 0x0055bfc4: move $a0, $s0
label_0x55bfc8:
    a0 = s0;                                                    // 0x0055bfc8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055bfcc: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055bfd0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055bfd4: sb $v1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055bfd8: sw $zero, 0x4e4($s0)
    v0 = 0x4780 << 16;                                          // 0x0055bfdc: lui $v0, 0x4780
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055bfe0: sw $zero, 0x4e8($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055bfe4: mtc1 $v0, $f0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055bfe8: sw $zero, 0x4ec($s0)
    v1 = 0x4120 << 16;                                          // 0x0055bfec: lui $v1, 0x4120
    FPU_F1 = *(float*)((s0) + 0xabc);  // Load float            // 0x0055bff0: lwc1 $f1, 0xabc($s0)
    a0 = sp + 0x40;                                             // 0x0055bff4: addiu $a0, $sp, 0x40
    *(float*)((s0) + 0xc44) = FPU_F1;  // Store float           // 0x0055bff8: swc1 $f1, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xac4);  // Load float            // 0x0055bffc: lwc1 $f1, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F1;  // Store float           // 0x0055c000: swc1 $f1, 0xc4c($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0055c004: lwc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F1;  // Store float           // 0x0055c008: swc1 $f1, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0055c00c: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0055c010: sh $v0, 0xc5c($s0)
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x0055c014: sw $v1, 0x40($sp)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0055c018: lwc1 $f1, -0x7f3c($gp)
    *(uint32_t*)((sp) + 0x48) = 0;                              // 0x0055c01c: sw $zero, 0x48($sp)
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x0055c020: sw $zero, 0x44($sp)
    v0 = *(uint16_t*)((s0) + 0xc5c);                            // 0x0055c024: lhu $v0, 0xc5c($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0055c028: mtc1 $v0, $f2
    /* nop */                                                   // 0x0055c02c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0055c030: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055c034: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0055c038: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055c03c: nop 
    /* nop */                                                   // 0x0055c040: nop 
    func_00191970();  // 191970                                 // 0x0055c044: jal 0x191970
    /* nop */                                                   // 0x0055c048: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055c04c: lwc1 $f1, 0xc44($s0)
    a0 = s0 + 0xc44;                                            // 0x0055c050: addiu $a0, $s0, 0xc44
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0055c054: lwc1 $f0, 0x40($sp)
    a1 = s0 + 0x38;                                             // 0x0055c058: addiu $a1, $s0, 0x38
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055c05c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0055c060: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0055c064: lwc1 $f1, 0x44($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055c068: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055c06c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0055c070: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x48);  // Load float             // 0x0055c074: lwc1 $f1, 0x48($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055c078: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055c07c: add.s $f0, $f0, $f1
    func_00191ac0();  // 191ac0                                 // 0x0055c080: jal 0x191ac0
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0055c084: swc1 $f0, 0xc4c($s0)
    v1 = 0x4220 << 16;                                          // 0x0055c088: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055c08c: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055c090: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0055c094: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x55c0ac;                         // 0x0055c098: bc1f 0x55c0ac
    a0 = s0;                                                    // 0x0055c09c: move $a0, $s0
    v1 = 1;                                                     // 0x0055c0a0: addiu $v1, $zero, 1
    goto label_0x55c504;                                        // 0x0055c0a4: b 0x55c504
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055c0a8: sb $v1, 0xa($s0)
label_0x55c0ac:
    func_00642cf0();  // 642cf0                                 // 0x0055c0ac: jal 0x642cf0
    a1 = 0;                                                     // 0x0055c0b0: move $a1, $zero
    goto label_0x55c504;                                        // 0x0055c0b4: b 0x55c504
    /* nop */                                                   // 0x0055c0b8: nop 
label_0x55c0bc:
    func_00642cf0();  // 642cf0                                 // 0x0055c0bc: jal 0x642cf0
    a1 = 0;                                                     // 0x0055c0c0: move $a1, $zero
    if (v0 == 0) goto label_0x55c504;                           // 0x0055c0c4: beqz $v0, 0x55c504
    a0 = 1;                                                     // 0x0055c0c8: addiu $a0, $zero, 1
    v1 = 0x12c;                                                 // 0x0055c0cc: addiu $v1, $zero, 0x12c
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0055c0d0: sb $a0, 0xa($s0)
    goto label_0x55c504;                                        // 0x0055c0d4: b 0x55c504
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0055c0d8: sh $v1, 0xc($s0)
label_0x55c0dc:
    a0 = s0;                                                    // 0x0055c0dc: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0055c0e0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c0e4: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0055c0e8: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055c0ec: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0055c0f0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x55c10c;                          // 0x0055c0f4: bne $v1, $v0, 0x55c10c
    v0 = 0xc100 << 16;                                          // 0x0055c0f8: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0055c0fc: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c100: mtc1 $v0, $f13
    goto label_0x55c110;                                        // 0x0055c104: b 0x55c110
    /* nop */                                                   // 0x0055c108: nop 
label_0x55c10c:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c10c: mtc1 $v0, $f13
label_0x55c110:
    a1 = 0x71 << 16;                                            // 0x0055c110: lui $a1, 0x71
    a0 = s0;                                                    // 0x0055c114: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x0055c118: jal 0x5a4ff0
    a1 = 0x00717950;  // a1 + 0x7950                            // 0x0055c11c: addiu $a1, $a1, 0x7950
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0055c120: lwc1 $f2, 0x38($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055c124: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0055c128: lwc1 $f1, 0x3c($s0)
    at = 0x31 << 16;                                            // 0x0055c12c: lui $at, 0x31
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0055c130: lwc1 $f0, 0x40($s0)
    a1 = 0xa;                                                   // 0x0055c134: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c138: mtc1 $v0, $f13
    v1 = 0x14;                                                  // 0x0055c13c: addiu $v1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055c140: mtc1 $zero, $f12
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x0055c144: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x0055c148: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0055c14c: swc1 $f0, 0xc58($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0055c150: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x0055c154: sh $v0, 0xc5e($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055c158: lbu $v0, 0x37ac($at)
    if (v0 == 0) a1 = v1;                                       // 0x0055c15c: movz $a1, $v1, $v0
    *(uint16_t*)((s0) + 0x12) = a1;                             // 0x0055c160: sh $a1, 0x12($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0055c164: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x824);                             // 0x0055c168: lw $a1, 0x824($v0)
    func_00192370();  // 192370                                 // 0x0055c16c: jal 0x192370
    a0 = sp + 0x30;                                             // 0x0055c170: addiu $a0, $sp, 0x30
    v1 = *(uint16_t*)((s0) + 0xc5c);                            // 0x0055c174: lhu $v1, 0xc5c($s0)
    v0 = 0x4780 << 16;                                          // 0x0055c178: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0055c17c: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x30;                                             // 0x0055c180: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c184: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0055c188: mtc1 $v1, $f2
    /* nop */                                                   // 0x0055c18c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0055c190: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055c194: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0055c198: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055c19c: nop 
    /* nop */                                                   // 0x0055c1a0: nop 
    func_00191970();  // 191970                                 // 0x0055c1a4: jal 0x191970
    /* nop */                                                   // 0x0055c1a8: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055c1ac: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0055c1b0: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055c1b4: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0055c1b8: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x0055c1bc: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055c1c0: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055c1c4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0055c1c8: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0055c1cc: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055c1d0: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055c1d4: add.s $f0, $f0, $f1
    goto label_0x55c504;                                        // 0x0055c1d8: b 0x55c504
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0055c1dc: swc1 $f0, 0xc4c($s0)
label_0x55c1e0:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c1e0: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x55c290;                           // 0x0055c1e4: beqz $v0, 0x55c290
    at = 0x31 << 16;                                            // 0x0055c1e8: lui $at, 0x31
    a3 = 0xa;                                                   // 0x0055c1ec: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055c1f0: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x0055c1f4: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x0055c1f8: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x0055c1fc: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x0055c200: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0055c204: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x0055c208: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0055c20c: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0055c210: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c214: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0055c218: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c21c: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x0055c220: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055c224: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0055c228: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055c22c: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c230: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x0055c234: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x0055c238: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x0055c23c: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0055c240: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c244: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055c248: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055c24c: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0055c250: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055c254: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055c258: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055c25c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055c260: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c264: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x55c290;                           // 0x0055c268: bnez $v0, 0x55c290
    /* nop */                                                   // 0x0055c26c: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055c270: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055c274: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055c278: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0055c27c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0055c280: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0055c284: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0055c288: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0055c28c: sh $v0, 0x92($s0)
label_0x55c290:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0055c290: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4302 << 16;                                          // 0x0055c294: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c298: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055c29c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055c2a0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x55c2d0;                          // 0x0055c2a4: bc1t 0x55c2d0
    v0 = 0x3f80 << 16;                                          // 0x0055c2a8: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x0055c2ac: addiu $v1, $zero, 1
    v0 = 0xc1;                                                  // 0x0055c2b0: addiu $v0, $zero, 0xc1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055c2b4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055c2b8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055c2bc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055c2c0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055c2c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055c2c8: sb $zero, 0xb($s0)
    v0 = 0x3f80 << 16;                                          // 0x0055c2cc: lui $v0, 0x3f80
label_0x55c2d0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055c2d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055c2d4: jal 0x55eb00
    a0 = s0;                                                    // 0x0055c2d8: move $a0, $s0
    goto label_0x55c504;                                        // 0x0055c2dc: b 0x55c504
    /* nop */                                                   // 0x0055c2e0: nop 
label_0x55c2e4:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c2e4: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x55c394;                           // 0x0055c2e8: beqz $v0, 0x55c394
    at = 0x31 << 16;                                            // 0x0055c2ec: lui $at, 0x31
    a3 = 0xa;                                                   // 0x0055c2f0: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055c2f4: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x0055c2f8: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x0055c2fc: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x0055c300: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x0055c304: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0055c308: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x0055c30c: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0055c310: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0055c314: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c318: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0055c31c: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c320: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x0055c324: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055c328: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0055c32c: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055c330: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c334: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x0055c338: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x0055c33c: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x0055c340: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0055c344: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c348: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055c34c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055c350: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0055c354: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055c358: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055c35c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055c360: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055c364: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c368: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x55c394;                           // 0x0055c36c: bnez $v0, 0x55c394
    /* nop */                                                   // 0x0055c370: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055c374: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055c378: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055c37c: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0055c380: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0055c384: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0055c388: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0055c38c: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0055c390: sh $v0, 0x92($s0)
label_0x55c394:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0055c394: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4302 << 16;                                          // 0x0055c398: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c39c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055c3a0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055c3a4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x55c3e4;                          // 0x0055c3a8: bc1t 0x55c3e4
    v0 = 0x3f80 << 16;                                          // 0x0055c3ac: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x0055c3b0: addiu $v1, $zero, 1
    v0 = 0xbf;                                                  // 0x0055c3b4: addiu $v0, $zero, 0xbf
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055c3b8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055c3bc: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055c3c0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055c3c4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055c3c8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055c3cc: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x0055c3d0: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0055c3d4: jal 0x65d140
    a1 = 1;                                                     // 0x0055c3d8: addiu $a1, $zero, 1
    goto label_0x55c504;                                        // 0x0055c3dc: b 0x55c504
    /* nop */                                                   // 0x0055c3e0: nop 
label_0x55c3e4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055c3e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055c3e8: jal 0x55eb00
    a0 = s0;                                                    // 0x0055c3ec: move $a0, $s0
    goto label_0x55c504;                                        // 0x0055c3f0: b 0x55c504
    /* nop */                                                   // 0x0055c3f4: nop 
label_0x55c3f8:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c3f8: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x55c4a8;                           // 0x0055c3fc: beqz $v0, 0x55c4a8
    at = 0x31 << 16;                                            // 0x0055c400: lui $at, 0x31
    a3 = 0xa;                                                   // 0x0055c404: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055c408: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x0055c40c: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x0055c410: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x0055c414: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x0055c418: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0055c41c: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x0055c420: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0055c424: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0055c428: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c42c: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0055c430: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c434: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x0055c438: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055c43c: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0055c440: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055c444: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c448: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x0055c44c: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x0055c450: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x0055c454: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0055c458: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c45c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055c460: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055c464: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0055c468: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055c46c: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055c470: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055c474: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055c478: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055c47c: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x55c4a8;                           // 0x0055c480: bnez $v0, 0x55c4a8
    /* nop */                                                   // 0x0055c484: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055c488: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055c48c: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055c490: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0055c494: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0055c498: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0055c49c: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0055c4a0: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0055c4a4: sh $v0, 0x92($s0)
label_0x55c4a8:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0055c4a8: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4302 << 16;                                          // 0x0055c4ac: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055c4b0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055c4b4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055c4b8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x55c4f8;                          // 0x0055c4bc: bc1t 0x55c4f8
    v0 = 0x3f80 << 16;                                          // 0x0055c4c0: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x0055c4c4: addiu $v1, $zero, 1
    v0 = 0xc0;                                                  // 0x0055c4c8: addiu $v0, $zero, 0xc0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055c4cc: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055c4d0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055c4d4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055c4d8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055c4dc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055c4e0: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x0055c4e4: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0055c4e8: jal 0x65d140
    a1 = 1;                                                     // 0x0055c4ec: addiu $a1, $zero, 1
    goto label_0x55c504;                                        // 0x0055c4f0: b 0x55c504
    /* nop */                                                   // 0x0055c4f4: nop 
label_0x55c4f8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055c4f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055c4fc: jal 0x55eb00
    a0 = s0;                                                    // 0x0055c500: move $a0, $s0
label_0x55c504:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055c504: ld $ra, 0x20($sp)
label_0x55c508:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055c508: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055c50c: lq $s0, 0x10($sp)
    return;                                                     // 0x0055c510: jr $ra
    sp = sp + 0x50;                                             // 0x0055c514: addiu $sp, $sp, 0x50
}
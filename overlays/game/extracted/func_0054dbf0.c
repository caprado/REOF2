void func_0054dbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054dbf0: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x0054dbf4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054dbf8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054dbfc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054dc00: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0054dc04: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0054dc08: lhu $v1, 0x546($a0)
    v1 = v1 | 0x1f;                                             // 0x0054dc0c: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0054dc10: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0054dc14: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0054dc18: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x54dc28;                           // 0x0054dc1c: beqz $v0, 0x54dc28
    /* nop */                                                   // 0x0054dc20: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0054dc24: sb $zero, 0xa($s0)
label_0x54dc28:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054dc28: lbu $a0, 0xa($s0)
    v0 = 3;                                                     // 0x0054dc2c: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x54df1c;                          // 0x0054dc30: beq $a0, $v0, 0x54df1c
    v0 = 2;                                                     // 0x0054dc34: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x54de40;                          // 0x0054dc38: beq $a0, $v0, 0x54de40
    v1 = 1;                                                     // 0x0054dc3c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54dcec;                          // 0x0054dc40: beq $a0, $v1, 0x54dcec
    v0 = a0 + 1;                                                // 0x0054dc44: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x54dc58;                           // 0x0054dc48: beqz $a0, 0x54dc58
    v0 = 0x25;                                                  // 0x0054dc4c: addiu $v0, $zero, 0x25
    goto label_0x54dcd4;                                        // 0x0054dc50: b 0x54dcd4
    a0 = s0;                                                    // 0x0054dc54: move $a0, $s0
label_0x54dc58:
    a0 = s0;                                                    // 0x0054dc58: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0054dc5c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0054dc60: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0054dc64: sb $v1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0054dc68: sw $zero, 0x4e4($s0)
    a0 = s0 + 0xc44;                                            // 0x0054dc6c: addiu $a0, $s0, 0xc44
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0054dc70: sw $zero, 0x4e8($s0)
    a1 = s0 + 0x38;                                             // 0x0054dc74: addiu $a1, $s0, 0x38
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054dc78: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0054dc7c: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0054dc80: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0054dc84: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0054dc88: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0054dc8c: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0054dc90: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0054dc94: lw $v0, 0xac8($s0)
    func_00191ac0();  // 191ac0                                 // 0x0054dc98: jal 0x191ac0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0054dc9c: sh $v0, 0xc5c($s0)
    v1 = 0x4220 << 16;                                          // 0x0054dca0: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054dca4: mtc1 $v1, $f1
    /* nop */                                                   // 0x0054dca8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0054dcac: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x54dcc4;                         // 0x0054dcb0: bc1f 0x54dcc4
    a0 = s0;                                                    // 0x0054dcb4: move $a0, $s0
    v1 = 1;                                                     // 0x0054dcb8: addiu $v1, $zero, 1
    goto label_0x54df6c;                                        // 0x0054dcbc: b 0x54df6c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054dcc0: sb $v1, 0xa($s0)
label_0x54dcc4:
    func_00642cf0();  // 642cf0                                 // 0x0054dcc4: jal 0x642cf0
    a1 = 0;                                                     // 0x0054dcc8: move $a1, $zero
    goto label_0x54df70;                                        // 0x0054dccc: b 0x54df70
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054dcd0: ld $ra, 0x20($sp)
label_0x54dcd4:
    func_00642cf0();  // 642cf0                                 // 0x0054dcd4: jal 0x642cf0
    a1 = 0;                                                     // 0x0054dcd8: move $a1, $zero
    if (v0 == 0) goto label_0x54df6c;                           // 0x0054dcdc: beqz $v0, 0x54df6c
    v1 = 1;                                                     // 0x0054dce0: addiu $v1, $zero, 1
    goto label_0x54df6c;                                        // 0x0054dce4: b 0x54df6c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054dce8: sb $v1, 0xa($s0)
label_0x54dcec:
    v1 = 0x10;                                                  // 0x0054dcec: addiu $v1, $zero, 0x10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054dcf0: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0054dcf4: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x0054dcf8: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0054dcfc: sb $v1, 0x54b($s0)
    func_0055eff0();  // 55eff0                                 // 0x0054dd00: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0054dd04: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0054dd08: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054dd0c: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0054dd10: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x54dd2c;                          // 0x0054dd14: bne $v1, $v0, 0x54dd2c
    v0 = 0xc100 << 16;                                          // 0x0054dd18: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0054dd1c: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054dd20: mtc1 $v0, $f13
    goto label_0x54dd30;                                        // 0x0054dd24: b 0x54dd30
    /* nop */                                                   // 0x0054dd28: nop 
label_0x54dd2c:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054dd2c: mtc1 $v0, $f13
label_0x54dd30:
    a1 = 0x71 << 16;                                            // 0x0054dd30: lui $a1, 0x71
    a0 = s0;                                                    // 0x0054dd34: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x0054dd38: jal 0x5a4ff0
    a1 = 0x007173a8;  // a1 + 0x73a8                            // 0x0054dd3c: addiu $a1, $a1, 0x73a8
    v0 = *(uint16_t*)((s0) + 0xad6);                            // 0x0054dd40: lhu $v0, 0xad6($s0)
    at = (v0 < 0x200) ? 1 : 0;                                  // 0x0054dd44: slti $at, $v0, 0x200
    if (at == 0) goto label_0x54dd80;                           // 0x0054dd48: beqz $at, 0x54dd80
    at = 0x49 << 16;                                            // 0x0054dd4c: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0054dd50: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0054dd54: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x54dd74;                          // 0x0054dd58: beq $v1, $v0, 0x54dd74
    /* nop */                                                   // 0x0054dd5c: nop 
    func_001afb10();  // 1afb10                                 // 0x0054dd60: jal 0x1afb10
    /* nop */                                                   // 0x0054dd64: nop 
    v1 = 1;                                                     // 0x0054dd68: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x54dd80;                          // 0x0054dd6c: bne $v0, $v1, 0x54dd80
    /* nop */                                                   // 0x0054dd70: nop 
label_0x54dd74:
    a0 = *(uint16_t*)((s0) + 0xad6);                            // 0x0054dd74: lhu $a0, 0xad6($s0)
    func_005433f0();  // 5433f0                                 // 0x0054dd78: jal 0x5433f0
    a1 = 1;                                                     // 0x0054dd7c: addiu $a1, $zero, 1
label_0x54dd80:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0054dd80: lwc1 $f2, 0x38($s0)
    v0 = 0x41a0 << 16;                                          // 0x0054dd84: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0054dd88: lwc1 $f1, 0x3c($s0)
    at = 0x31 << 16;                                            // 0x0054dd8c: lui $at, 0x31
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0054dd90: lwc1 $f0, 0x40($s0)
    a1 = 0xa;                                                   // 0x0054dd94: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054dd98: mtc1 $v0, $f13
    v1 = 0x14;                                                  // 0x0054dd9c: addiu $v1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054dda0: mtc1 $zero, $f12
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x0054dda4: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x0054dda8: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0054ddac: swc1 $f0, 0xc58($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0054ddb0: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x0054ddb4: sh $v0, 0xc5e($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0054ddb8: lbu $v0, 0x37ac($at)
    if (v0 == 0) a1 = v1;                                       // 0x0054ddbc: movz $a1, $v1, $v0
    *(uint16_t*)((s0) + 0x12) = a1;                             // 0x0054ddc0: sh $a1, 0x12($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0054ddc4: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x824);                             // 0x0054ddc8: lw $a1, 0x824($v0)
    func_00192370();  // 192370                                 // 0x0054ddcc: jal 0x192370
    a0 = sp + 0x30;                                             // 0x0054ddd0: addiu $a0, $sp, 0x30
    v1 = *(uint16_t*)((s0) + 0xc5c);                            // 0x0054ddd4: lhu $v1, 0xc5c($s0)
    v0 = 0x4780 << 16;                                          // 0x0054ddd8: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0054dddc: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x30;                                             // 0x0054dde0: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054dde4: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054dde8: mtc1 $v1, $f2
    /* nop */                                                   // 0x0054ddec: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0054ddf0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0054ddf4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0054ddf8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0054ddfc: nop 
    /* nop */                                                   // 0x0054de00: nop 
    func_00191970();  // 191970                                 // 0x0054de04: jal 0x191970
    /* nop */                                                   // 0x0054de08: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x0054de0c: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0054de10: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054de14: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0054de18: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x0054de1c: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x0054de20: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054de24: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0054de28: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0054de2c: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0054de30: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054de34: add.s $f0, $f0, $f1
    goto label_0x54df6c;                                        // 0x0054de38: b 0x54df6c
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0054de3c: swc1 $f0, 0xc4c($s0)
label_0x54de40:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0054de40: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x54def0;                           // 0x0054de44: beqz $v0, 0x54def0
    at = 0x31 << 16;                                            // 0x0054de48: lui $at, 0x31
    a3 = 0xa;                                                   // 0x0054de4c: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0054de50: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x0054de54: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x0054de58: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x0054de5c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x0054de60: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0054de64: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x0054de68: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0054de6c: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0054de70: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0054de74: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0054de78: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054de7c: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x0054de80: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054de84: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0054de88: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0054de8c: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0054de90: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x0054de94: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x0054de98: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x0054de9c: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0054dea0: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054dea4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054dea8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054deac: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0054deb0: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0054deb4: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0054deb8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0054debc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054dec0: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0054dec4: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x54def0;                           // 0x0054dec8: bnez $v0, 0x54def0
    /* nop */                                                   // 0x0054decc: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0054ded0: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0054ded4: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0054ded8: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0054dedc: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0054dee0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0054dee4: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0054dee8: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0054deec: sh $v0, 0x92($s0)
label_0x54def0:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0054def0: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0054def4: jal 0x55eb00
    a0 = s0;                                                    // 0x0054def8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0054defc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0054df00: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x54df6c;                           // 0x0054df04: blez $v1, 0x54df6c
    /* nop */                                                   // 0x0054df08: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0054df0c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0054df10: addiu $v1, $v1, 1
    goto label_0x54df6c;                                        // 0x0054df14: b 0x54df6c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054df18: sb $v1, 0xa($s0)
label_0x54df1c:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0054df1c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0054df20: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0054df24: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0054df28: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0054df2c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0054df30: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0054df34: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0054df38: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0054df3c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054df40: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0054df44: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0054df48: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0054df4c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0054df50: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054df54: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054df58: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0054df5c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0054df60: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0054df64: jal 0x55efb0
    a0 = s0;                                                    // 0x0054df68: move $a0, $s0
label_0x54df6c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054df6c: ld $ra, 0x20($sp)
label_0x54df70:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054df70: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054df74: lq $s0, 0x10($sp)
    return;                                                     // 0x0054df78: jr $ra
    sp = sp + 0x40;                                             // 0x0054df7c: addiu $sp, $sp, 0x40
}
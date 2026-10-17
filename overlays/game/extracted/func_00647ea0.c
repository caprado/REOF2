void func_00647ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00647ea0: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x00647ea4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00647ea8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00647eac: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00647eb0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00647eb4: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00647eb8: lhu $v1, 0x546($a0)
    v1 = v1 | 0xf;                                              // 0x00647ebc: ori $v1, $v1, 0xf
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00647ec0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00647ec4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00647ec8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x647ed8;                           // 0x00647ecc: beqz $v0, 0x647ed8
    /* nop */                                                   // 0x00647ed0: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00647ed4: sb $zero, 0xa($s0)
label_0x647ed8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00647ed8: lbu $a0, 0xa($s0)
    v0 = 3;                                                     // 0x00647edc: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x64817c;                          // 0x00647ee0: beq $a0, $v0, 0x64817c
    v0 = 2;                                                     // 0x00647ee4: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x64806c;                          // 0x00647ee8: beq $a0, $v0, 0x64806c
    v1 = 1;                                                     // 0x00647eec: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x647f88;                          // 0x00647ef0: beq $a0, $v1, 0x647f88
    /* nop */                                                   // 0x00647ef4: nop 
    if (a0 == 0) goto label_0x647f08;                           // 0x00647ef8: beqz $a0, 0x647f08
    v0 = 0x1a;                                                  // 0x00647efc: addiu $v0, $zero, 0x1a
    goto label_0x647f70;                                        // 0x00647f00: b 0x647f70
    a0 = s0;                                                    // 0x00647f04: move $a0, $s0
label_0x647f08:
    a0 = s0;                                                    // 0x00647f08: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00647f0c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00647f10: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00647f14: sb $v1, 0xd14($s0)
    a0 = 0x3f80 << 16;                                          // 0x00647f18: lui $a0, 0x3f80
    v1 = 0x33;                                                  // 0x00647f1c: addiu $v1, $zero, 0x33
    *(uint32_t*)((s0) + 0xbc0) = a0;                            // 0x00647f20: sw $a0, 0xbc0($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00647f24: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00647f28: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00647f2c: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x00647f30: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00647f34: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00647f38: swc1 $f0, 0xc48($s0)
    a0 = *(int32_t*)((s0) + 0xac8);                             // 0x00647f3c: lw $a0, 0xac8($s0)
    *(uint16_t*)((s0) + 0xc5c) = a0;                            // 0x00647f40: sh $a0, 0xc5c($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00647f44: lbu $a0, 9($s0)
    if (a0 == v1) goto label_0x647f58;                          // 0x00647f48: beq $a0, $v1, 0x647f58
    v1 = 1;                                                     // 0x00647f4c: addiu $v1, $zero, 1
    goto label_0x647f60;                                        // 0x00647f50: b 0x647f60
    a0 = s0;                                                    // 0x00647f54: move $a0, $s0
label_0x647f58:
    goto label_0x6481dc;                                        // 0x00647f58: b 0x6481dc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647f5c: sb $v1, 0xa($s0)
label_0x647f60:
    func_00642cf0();  // 642cf0                                 // 0x00647f60: jal 0x642cf0
    a1 = 0;                                                     // 0x00647f64: move $a1, $zero
    goto label_0x6481e0;                                        // 0x00647f68: b 0x6481e0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00647f6c: ld $ra, 0x20($sp)
label_0x647f70:
    func_00642cf0();  // 642cf0                                 // 0x00647f70: jal 0x642cf0
    a1 = 0;                                                     // 0x00647f74: move $a1, $zero
    if (v0 == 0) goto label_0x6481dc;                           // 0x00647f78: beqz $v0, 0x6481dc
    v1 = 1;                                                     // 0x00647f7c: addiu $v1, $zero, 1
    goto label_0x6481dc;                                        // 0x00647f80: b 0x6481dc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647f84: sb $v1, 0xa($s0)
label_0x647f88:
    v1 = a0 + 1;                                                // 0x00647f88: addiu $v1, $a0, 1
    v0 = 0x3f80 << 16;                                          // 0x00647f8c: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647f90: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00647f94: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00647f98: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00647f9c: sw $v0, 0xbc0($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00647fa0: lbu $a0, 9($s0)
    v1 = 0x5d;                                                  // 0x00647fa4: addiu $v1, $zero, 0x5d
    if (a0 == v1) goto label_0x648030;                          // 0x00647fa8: beq $a0, $v1, 0x648030
    v1 = 0x33;                                                  // 0x00647fac: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x647fc0;                          // 0x00647fb0: beq $a0, $v1, 0x647fc0
    /* nop */                                                   // 0x00647fb4: nop 
    goto label_0x6481dc;                                        // 0x00647fb8: b 0x6481dc
    /* nop */                                                   // 0x00647fbc: nop 
label_0x647fc0:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00647fc0: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647fc4: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x00647fc8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x647fe4;                          // 0x00647fcc: bne $v1, $v0, 0x647fe4
    v0 = 0xc100 << 16;                                          // 0x00647fd0: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00647fd4: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647fd8: mtc1 $v0, $f13
    goto label_0x647fec;                                        // 0x00647fdc: b 0x647fec
    a0 = s0;                                                    // 0x00647fe0: move $a0, $s0
label_0x647fe4:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647fe4: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00647fe8: move $a0, $s0
label_0x647fec:
    func_005a4bf0();  // 5a4bf0                                 // 0x00647fec: jal 0x5a4bf0
    a1 = 0x205b;                                                // 0x00647ff0: addiu $a1, $zero, 0x205b
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00647ff4: lwc1 $f2, 0x38($s0)
    at = 0x31 << 16;                                            // 0x00647ff8: lui $at, 0x31
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00647ffc: lwc1 $f1, 0x3c($s0)
    a0 = 0xa;                                                   // 0x00648000: addiu $a0, $zero, 0xa
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00648004: lwc1 $f0, 0x40($s0)
    v1 = 0x14;                                                  // 0x00648008: addiu $v1, $zero, 0x14
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x0064800c: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x00648010: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x00648014: swc1 $f0, 0xc58($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00648018: lh $a1, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = a1;                            // 0x0064801c: sh $a1, 0xc5e($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00648020: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x00648024: movz $a0, $v1, $a1
    goto label_0x6481dc;                                        // 0x00648028: b 0x6481dc
    *(uint16_t*)((s0) + 0x12) = a0;                             // 0x0064802c: sh $a0, 0x12($s0)
label_0x648030:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00648030: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648034: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x00648038: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x648054;                          // 0x0064803c: bne $v1, $v0, 0x648054
    v0 = 0xc100 << 16;                                          // 0x00648040: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00648044: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648048: mtc1 $v0, $f13
    goto label_0x64805c;                                        // 0x0064804c: b 0x64805c
    a0 = s0;                                                    // 0x00648050: move $a0, $s0
label_0x648054:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648054: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00648058: move $a0, $s0
label_0x64805c:
    func_005a4bf0();  // 5a4bf0                                 // 0x0064805c: jal 0x5a4bf0
    a1 = 0x205c;                                                // 0x00648060: addiu $a1, $zero, 0x205c
    goto label_0x6481dc;                                        // 0x00648064: b 0x6481dc
    /* nop */                                                   // 0x00648068: nop 
label_0x64806c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0064806c: lbu $v1, 9($s0)
    v0 = 0x33;                                                  // 0x00648070: addiu $v0, $zero, 0x33
    if (v1 == v0) goto label_0x648084;                          // 0x00648074: beq $v1, $v0, 0x648084
    /* nop */                                                   // 0x00648078: nop 
    goto label_0x64815c;                                        // 0x0064807c: b 0x64815c
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00648080: lwc1 $f12, 0xbc0($s0)
label_0x648084:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00648084: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x648134;                           // 0x00648088: beqz $v0, 0x648134
    at = 0x31 << 16;                                            // 0x0064808c: lui $at, 0x31
    a3 = 0xa;                                                   // 0x00648090: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x00648094: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x00648098: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x0064809c: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x006480a0: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x006480a4: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x006480a8: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x006480ac: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006480b0: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x006480b4: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006480b8: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006480bc: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006480c0: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x006480c4: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006480c8: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x006480cc: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x006480d0: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006480d4: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x006480d8: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x006480dc: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x006480e0: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x006480e4: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006480e8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006480ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006480f0: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x006480f4: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x006480f8: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006480fc: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00648100: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00648104: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00648108: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x648138;                           // 0x0064810c: bnez $v0, 0x648138
    v0 = 0x3f80 << 16;                                          // 0x00648110: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x00648114: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x00648118: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0064811c: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00648120: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00648124: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00648128: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0064812c: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00648130: sh $v0, 0x92($s0)
label_0x648134:
    v0 = 0x3f80 << 16;                                          // 0x00648134: lui $v0, 0x3f80
label_0x648138:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00648138: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064813c: jal 0x55eb00
    a0 = s0;                                                    // 0x00648140: move $a0, $s0
    if (v0 == 0) goto label_0x6481dc;                           // 0x00648144: beqz $v0, 0x6481dc
    /* nop */                                                   // 0x00648148: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064814c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00648150: addiu $v1, $v1, 1
    goto label_0x6481dc;                                        // 0x00648154: b 0x6481dc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00648158: sb $v1, 0xa($s0)
label_0x64815c:
    func_0055eb00();  // 55eb00                                 // 0x0064815c: jal 0x55eb00
    a0 = s0;                                                    // 0x00648160: move $a0, $s0
    if (v0 == 0) goto label_0x6481dc;                           // 0x00648164: beqz $v0, 0x6481dc
    /* nop */                                                   // 0x00648168: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064816c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00648170: addiu $v1, $v1, 1
    goto label_0x6481dc;                                        // 0x00648174: b 0x6481dc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00648178: sb $v1, 0xa($s0)
label_0x64817c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0064817c: lbu $v1, 9($s0)
    v0 = 0x5d;                                                  // 0x00648180: addiu $v0, $zero, 0x5d
    if (v1 == v0) goto label_0x648194;                          // 0x00648184: beq $v1, $v0, 0x648194
    /* nop */                                                   // 0x00648188: nop 
    goto label_0x6481c0;                                        // 0x0064818c: b 0x6481c0
    v1 = 1;                                                     // 0x00648190: addiu $v1, $zero, 1
label_0x648194:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00648194: lh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x00648198: move $a0, $s0
    v0 = v0 + -0x8000;                                          // 0x0064819c: addiu $v0, $v0, -0x8000
    func_0055eff0();  // 55eff0                                 // 0x006481a0: jal 0x55eff0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006481a4: sh $v0, 0x92($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006481a8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006481ac: move $a0, $s0
    a1 = 0x205f;                                                // 0x006481b0: addiu $a1, $zero, 0x205f
    func_005a4bf0();  // 5a4bf0                                 // 0x006481b4: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x006481b8: mov.s $f13, $f12
    v1 = 1;                                                     // 0x006481bc: addiu $v1, $zero, 1
label_0x6481c0:
    v0 = 0x34;                                                  // 0x006481c0: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006481c4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006481c8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006481cc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006481d0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006481d4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006481d8: sb $zero, 0xb($s0)
label_0x6481dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006481dc: ld $ra, 0x20($sp)
label_0x6481e0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006481e0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006481e4: lq $s0, 0x10($sp)
    return;                                                     // 0x006481e8: jr $ra
    sp = sp + 0x30;                                             // 0x006481ec: addiu $sp, $sp, 0x30
}
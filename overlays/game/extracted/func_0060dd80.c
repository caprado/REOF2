void func_0060dd80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060dd80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060dd84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060dd88: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0060dd8c: jal 0x63b190
    s0 = a0;                                                    // 0x0060dd90: move $s0, $a0
    if (v0 == 0) goto label_0x60ddf4;                           // 0x0060dd94: beqz $v0, 0x60ddf4
    /* nop */                                                   // 0x0060dd98: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060dd9c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060dda0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060dda4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060dda8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060ddac: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060ddb0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060ddb4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060ddb8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060ddbc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060ddc0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060ddc4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060ddc8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060ddcc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060ddd0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ddd4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ddd8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060dddc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060dde0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060dde4: jal 0x55efb0
    a0 = s0;                                                    // 0x0060dde8: move $a0, $s0
    goto label_0x60e16c;                                        // 0x0060ddec: b 0x60e16c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060ddf0: ld $ra, 0x10($sp)
label_0x60ddf4:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060ddf4: lbu $a1, 0xa($s0)
    v1 = 6;                                                     // 0x0060ddf8: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x60e118;                          // 0x0060ddfc: beq $a1, $v1, 0x60e118
    a0 = 5;                                                     // 0x0060de00: addiu $a0, $zero, 5
    if (a1 == a0) goto label_0x60e0e4;                          // 0x0060de04: beq $a1, $a0, 0x60e0e4
    v1 = 0xff;                                                  // 0x0060de08: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x60e014;                          // 0x0060de0c: beq $a1, $v1, 0x60e014
    /* nop */                                                   // 0x0060de10: nop 
    v1 = 4;                                                     // 0x0060de14: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x60dfdc;                          // 0x0060de18: beq $a1, $v1, 0x60dfdc
    v1 = 3;                                                     // 0x0060de1c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x60df94;                          // 0x0060de20: beq $a1, $v1, 0x60df94
    /* nop */                                                   // 0x0060de24: nop 
    v1 = 2;                                                     // 0x0060de28: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x60df34;                          // 0x0060de2c: beq $a1, $v1, 0x60df34
    v1 = 1;                                                     // 0x0060de30: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x60de7c;                          // 0x0060de34: beq $a1, $v1, 0x60de7c
    /* nop */                                                   // 0x0060de38: nop 
    if (a1 == 0) goto label_0x60de4c;                           // 0x0060de3c: beqz $a1, 0x60de4c
    /* nop */                                                   // 0x0060de40: nop 
    goto label_0x60e168;                                        // 0x0060de44: b 0x60e168
    /* nop */                                                   // 0x0060de48: nop 
label_0x60de4c:
    v0 = 0x41;                                                  // 0x0060de4c: addiu $v0, $zero, 0x41
    a0 = s0;                                                    // 0x0060de50: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060de54: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060de58: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060de5c: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060de60: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060de64: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060de68: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060de6c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060de70: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060de74: sw $zero, 0x4ec($s0)
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0060de78: sh $zero, 0xbe0($s0)
label_0x60de7c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060de7c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060de80: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060de84: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060de88: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060de8c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0060de90: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x60dea8;                           // 0x0060de94: beqz $v0, 0x60dea8
    v0 = 0x4140 << 16;                                          // 0x0060de98: lui $v0, 0x4140
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060de9c: mtc1 $v0, $f12
    goto label_0x60deb0;                                        // 0x0060dea0: b 0x60deb0
    v0 = 0x4120 << 16;                                          // 0x0060dea4: lui $v0, 0x4120
label_0x60dea8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060dea8: mtc1 $zero, $f12
    v0 = 0x4120 << 16;                                          // 0x0060deac: lui $v0, 0x4120
label_0x60deb0:
    a1 = 0x72 << 16;                                            // 0x0060deb0: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060deb4: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060deb8: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x0060debc: jal 0x5a4ff0
    a1 = 0x0071e070;  // a1 + -0x1f90                           // 0x0060dec0: addiu $a1, $a1, -0x1f90
    func_0055efb0();  // 55efb0                                 // 0x0060dec4: jal 0x55efb0
    a0 = s0;                                                    // 0x0060dec8: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0060decc: lh $v1, 0x544($s0)
    at = 0x31 << 16;                                            // 0x0060ded0: lui $at, 0x31
    v1 = v1 | 1;                                                // 0x0060ded4: ori $v1, $v1, 1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060ded8: sh $v1, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x0060dedc: sw $zero, 0xba8($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060dee0: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x60df10;                           // 0x0060dee4: beqz $v1, 0x60df10
    /* nop */                                                   // 0x0060dee8: nop 
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0060deec: lwc1 $f0, 0x1e8($s0)
    v1 = 0x4000 << 16;                                          // 0x0060def0: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060def4: mtc1 $v1, $f1
    /* nop */                                                   // 0x0060def8: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0060defc: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x0060df00: nop 
    /* nop */                                                   // 0x0060df04: nop 
    goto label_0x60df14;                                        // 0x0060df08: b 0x60df14
    /* nop */                                                   // 0x0060df0c: nop 
label_0x60df10:
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0060df10: lwc1 $f1, 0x1e8($s0)
label_0x60df14:
    v1 = 0x3f80 << 16;                                          // 0x0060df14: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060df18: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060df1c: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0060df20: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0060df24: nop 
    /* nop */                                                   // 0x0060df28: nop 
    goto label_0x60e168;                                        // 0x0060df2c: b 0x60e168
    *(float*)((s0) + 0xbac) = FPU_F0;  // Store float           // 0x0060df30: swc1 $f0, 0xbac($s0)
label_0x60df34:
    v0 = 0x3f80 << 16;                                          // 0x0060df34: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060df38: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060df3c: jal 0x55eb00
    a0 = s0;                                                    // 0x0060df40: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060df44: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060df48: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060df4c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60df64;                          // 0x0060df50: bne $a0, $v1, 0x60df64
    /* nop */                                                   // 0x0060df54: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060df58: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060df5c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060df60: sb $v1, 0xa($s0)
label_0x60df64:
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0060df64: lwc1 $f0, 0x1e8($s0)
    v1 = 0x4000 << 16;                                          // 0x0060df68: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060df6c: mtc1 $v1, $f1
    FPU_F2 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0060df70: lwc1 $f2, 0x1e4($s0)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0060df74: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0060df78: nop 
    /* nop */                                                   // 0x0060df7c: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0060df80: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x60e168;                          // 0x0060df84: bc1t 0x60e168
    v1 = 0xff;                                                  // 0x0060df88: addiu $v1, $zero, 0xff
    goto label_0x60e168;                                        // 0x0060df8c: b 0x60e168
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060df90: sb $v1, 0x32($s0)
label_0x60df94:
    v0 = a1 + 1;                                                // 0x0060df94: addiu $v0, $a1, 1
    a0 = s0;                                                    // 0x0060df98: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060df9c: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0060dfa0: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x0060dfa4: addiu $v0, $v0, -0x8000
    func_0055eff0();  // 55eff0                                 // 0x0060dfa8: jal 0x55eff0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0060dfac: sh $v0, 0x92($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060dfb0: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x0060dfb4: lui $a1, 0x72
    a0 = s0;                                                    // 0x0060dfb8: move $a0, $s0
    a1 = 0x0071e078;  // a1 + -0x1f88                           // 0x0060dfbc: addiu $a1, $a1, -0x1f88
    func_005a4ff0();  // 5a4ff0                                 // 0x0060dfc0: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0060dfc4: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0060dfc8: jal 0x55efb0
    a0 = s0;                                                    // 0x0060dfcc: move $a0, $s0
    v1 = 0xff;                                                  // 0x0060dfd0: addiu $v1, $zero, 0xff
    goto label_0x60e168;                                        // 0x0060dfd4: b 0x60e168
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060dfd8: sb $v1, 0x32($s0)
label_0x60dfdc:
    v0 = 0x3f80 << 16;                                          // 0x0060dfdc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060dfe0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060dfe4: jal 0x55eb00
    a0 = s0;                                                    // 0x0060dfe8: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060dfec: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060dff0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060dff4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60e00c;                          // 0x0060dff8: bne $a0, $v1, 0x60e00c
    v1 = 0xff;                                                  // 0x0060dffc: addiu $v1, $zero, 0xff
    v1 = 0xff;                                                  // 0x0060e000: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e004: sb $v1, 0xa($s0)
    v1 = 0xff;                                                  // 0x0060e008: addiu $v1, $zero, 0xff
label_0x60e00c:
    goto label_0x60e168;                                        // 0x0060e00c: b 0x60e168
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060e010: sb $v1, 0x32($s0)
label_0x60e014:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0060e014: sb $a0, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060e018: jal 0x55eff0
    a0 = s0;                                                    // 0x0060e01c: move $a0, $s0
    at = 0x49 << 16;                                            // 0x0060e020: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0060e024: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0060e028: lbu $v0, 0x12bd($at)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e02c: mtc1 $zero, $f12
    if (v1 != v0) goto label_0x60e040;                          // 0x0060e030: bne $v1, $v0, 0x60e040
    FPU_F13 = FPU_F12;                                          // 0x0060e034: mov.s $f13, $f12
    v0 = 0x4120 << 16;                                          // 0x0060e038: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e03c: mtc1 $v0, $f13
label_0x60e040:
    a1 = 0x72 << 16;                                            // 0x0060e040: lui $a1, 0x72
    a0 = s0;                                                    // 0x0060e044: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x0060e048: jal 0x5a4ff0
    a1 = 0x0071e080;  // a1 + -0x1f80                           // 0x0060e04c: addiu $a1, $a1, -0x1f80
    func_0055efb0();  // 55efb0                                 // 0x0060e050: jal 0x55efb0
    a0 = s0;                                                    // 0x0060e054: move $a0, $s0
    at = 0x31 << 16;                                            // 0x0060e058: lui $at, 0x31
    a1 = 0xf;                                                   // 0x0060e05c: addiu $a1, $zero, 0xf
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x0060e060: lbu $a2, 0x37ac($at)
    a0 = 0x1e;                                                  // 0x0060e064: addiu $a0, $zero, 0x1e
    v1 = 0x3f80 << 16;                                          // 0x0060e068: lui $v1, 0x3f80
    if (a2 == 0) a1 = a0;                                       // 0x0060e06c: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x0060e070: lui $at, 0x31
    *(uint8_t*)((s0) + 0x32) = a1;                              // 0x0060e074: sb $a1, 0x32($s0)
    a0 = *(int16_t*)((s0) + 0x544);                             // 0x0060e078: lh $a0, 0x544($s0)
    a0 = a0 | 1;                                                // 0x0060e07c: ori $a0, $a0, 1
    *(uint16_t*)((s0) + 0x544) = a0;                            // 0x0060e080: sh $a0, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = v1;                            // 0x0060e084: sw $v1, 0xba8($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060e088: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x60e0b8;                           // 0x0060e08c: beqz $v1, 0x60e0b8
    /* nop */                                                   // 0x0060e090: nop 
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0060e094: lwc1 $f0, 0x1e8($s0)
    v1 = 0x4000 << 16;                                          // 0x0060e098: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060e09c: mtc1 $v1, $f1
    /* nop */                                                   // 0x0060e0a0: nop 
    FPU_F2 = FPU_F0 / FPU_F1;                                   // 0x0060e0a4: div.s $f2, $f0, $f1
    /* nop */                                                   // 0x0060e0a8: nop 
    /* nop */                                                   // 0x0060e0ac: nop 
    goto label_0x60e0bc;                                        // 0x0060e0b0: b 0x60e0bc
    /* nop */                                                   // 0x0060e0b4: nop 
label_0x60e0b8:
    FPU_F2 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0060e0b8: lwc1 $f2, 0x1e8($s0)
label_0x60e0bc:
    a0 = 0x3f80 << 16;                                          // 0x0060e0bc: lui $a0, 0x3f80
    v1 = 0xbf80 << 16;                                          // 0x0060e0c0: lui $v1, 0xbf80
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0060e0c4: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060e0c8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060e0cc: nop 
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0060e0d0: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x0060e0d4: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0060e0d8: mul.s $f0, $f0, $f1
    goto label_0x60e168;                                        // 0x0060e0dc: b 0x60e168
    *(float*)((s0) + 0xbac) = FPU_F0;  // Store float           // 0x0060e0e0: swc1 $f0, 0xbac($s0)
label_0x60e0e4:
    v0 = 0x3f80 << 16;                                          // 0x0060e0e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060e0e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060e0ec: jal 0x55eb00
    a0 = s0;                                                    // 0x0060e0f0: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060e0f4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060e0f8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060e0fc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60e168;                          // 0x0060e100: bne $a0, $v1, 0x60e168
    /* nop */                                                   // 0x0060e104: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e108: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060e10c: addiu $v1, $v1, 1
    goto label_0x60e168;                                        // 0x0060e110: b 0x60e168
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e114: sb $v1, 0xa($s0)
label_0x60e118:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060e118: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060e11c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060e120: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060e124: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060e128: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060e12c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060e130: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060e134: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060e138: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060e13c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060e140: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060e144: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060e148: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060e14c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e150: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e154: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060e158: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060e15c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060e160: jal 0x55efb0
    a0 = s0;                                                    // 0x0060e164: move $a0, $s0
label_0x60e168:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060e168: ld $ra, 0x10($sp)
label_0x60e16c:
    s0 = *(vec128_t*)(sp);                                      // 0x0060e16c: lq $s0, 0($sp)
    return;                                                     // 0x0060e170: jr $ra
    sp = sp + 0x20;                                             // 0x0060e174: addiu $sp, $sp, 0x20
}
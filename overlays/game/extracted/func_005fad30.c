void func_005fad30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fad30: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005fad34: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fad38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fad3c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fad40: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fafa4;                          // 0x005fad44: beq $a1, $v1, 0x5fafa4
    s0 = a0;                                                    // 0x005fad48: move $s0, $a0
    v1 = 2;                                                     // 0x005fad4c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5fae60;                          // 0x005fad50: beq $a1, $v1, 0x5fae60
    v1 = 1;                                                     // 0x005fad54: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5fad8c;                          // 0x005fad58: beq $a1, $v1, 0x5fad8c
    /* nop */                                                   // 0x005fad5c: nop 
    if (a1 == 0) goto label_0x5fad70;                           // 0x005fad60: beqz $a1, 0x5fad70
    /* nop */                                                   // 0x005fad64: nop 
    goto label_0x5fb020;                                        // 0x005fad68: b 0x5fb020
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fad6c: ld $ra, 0x10($sp)
label_0x5fad70:
    v0 = a1 + 1;                                                // 0x005fad70: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fad74: mtc1 $zero, $f12
    a1 = 0x24;                                                  // 0x005fad78: addiu $a1, $zero, 0x24
    func_005fea40();  // 5fea40                                 // 0x005fad7c: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fad80: sb $v0, 0xa($s0)
    goto label_0x5fb01c;                                        // 0x005fad84: b 0x5fb01c
    /* nop */                                                   // 0x005fad88: nop 
label_0x5fad8c:
    v0 = 0x3f80 << 16;                                          // 0x005fad8c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fad90: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fad94: jal 0x55eb00
    /* nop */                                                   // 0x005fad98: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005fad9c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4100 << 16;                                          // 0x005fada0: lui $v1, 0x4100
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fada4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fada8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005fadac: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5fb01c;                          // 0x005fadb0: bc1t 0x5fb01c
    /* nop */                                                   // 0x005fadb4: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005fadb8: lbu $a0, 0xa($s0)
    v0 = 0x40a0 << 16;                                          // 0x005fadbc: lui $v0, 0x40a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fadc0: mtc1 $v0, $f1
    v1 = 0x10;                                                  // 0x005fadc4: addiu $v1, $zero, 0x10
    v0 = a0 + 1;                                                // 0x005fadc8: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fadcc: sb $v0, 0xa($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fadd0: lbu $a0, -0x5f20($gp)
    lo = v1 / a0; hi = v1 % a0;                                 // 0x005fadd4: div $zero, $v1, $a0
    /* nop */                                                   // 0x005fadd8: nop 
    /* nop */                                                   // 0x005faddc: nop 
    v0 = lo;                                                    // 0x005fade0: mflo $v0
    if (a0 < 0) goto label_0x5fadf8;                            // 0x005fade4: bltz $a0, 0x5fadf8
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005fade8: sh $v0, 0xc($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005fadec: mtc1 $a0, $f0
    goto label_0x5fae14;                                        // 0x005fadf0: b 0x5fae14
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005fadf4: cvt.s.w $f0, $f0
label_0x5fadf8:
    v1 = (unsigned)a0 >> 1;                                     // 0x005fadf8: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x005fadfc: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x005fae00: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fae04: mtc1 $v1, $f0
    /* nop */                                                   // 0x005fae08: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005fae0c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005fae10: add.s $f0, $f0, $f0
label_0x5fae14:
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x005fae14: mul.s $f12, $f1, $f0
    a0 = s0 + 0xa8;                                             // 0x005fae18: addiu $a0, $s0, 0xa8
    func_003435d0();  // 3435d0                                 // 0x005fae1c: jal 0x3435d0
    a1 = s0 + 0xd18;                                            // 0x005fae20: addiu $a1, $s0, 0xd18
    *(uint32_t*)((s0) + 0xac) = 0;                              // 0x005fae24: sw $zero, 0xac($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fae28: lbu $v1, -0x5f20($gp)
    if (v1 < 0) goto label_0x5fae40;                            // 0x005fae2c: bltz $v1, 0x5fae40
    a0 = (unsigned)v1 >> 1;                                     // 0x005fae30: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005fae34: mtc1 $v1, $f0
    goto label_0x5fae58;                                        // 0x005fae38: b 0x5fae58
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005fae3c: cvt.s.w $f0, $f0
label_0x5fae40:
    v1 = v1 & 1;                                                // 0x005fae40: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005fae44: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005fae48: mtc1 $a0, $f0
    /* nop */                                                   // 0x005fae4c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005fae50: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005fae54: add.s $f0, $f0, $f0
label_0x5fae58:
    goto label_0x5fb01c;                                        // 0x005fae58: b 0x5fb01c
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005fae5c: swc1 $f0, 0xd0($s0)
label_0x5fae60:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005fae60: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x005fae64: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x005fae68: lwc1 $f0, 0xac($s0)
    a1 = a0;                                                    // 0x005fae6c: move $a1, $a0
    a2 = s0 + 0xa8;                                             // 0x005fae70: addiu $a2, $s0, 0xa8
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005fae74: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005fae78: jal 0x3434f0
    *(float*)((s0) + 0xac) = FPU_F0;  // Store float            // 0x005fae7c: swc1 $f0, 0xac($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005fae80: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005fae84: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005fae88: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fae8c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fae90: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x5faecc;                           // 0x005fae94: blez $v0, 0x5faecc
    /* nop */                                                   // 0x005fae98: nop 
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005fae9c: lwc1 $f1, 0xd1c($s0)
    a0 = s0 + 0xd18;                                            // 0x005faea0: addiu $a0, $s0, 0xd18
    FPU_F0 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x005faea4: lwc1 $f0, -0x7f9c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005faea8: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x005faeac: jal 0x191b30
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x005faeb0: swc1 $f0, 0xd1c($s0)
    a0 = s0 + 0xd30;                                            // 0x005faeb4: addiu $a0, $s0, 0xd30
    a1 = s0 + 0xd18;                                            // 0x005faeb8: addiu $a1, $s0, 0xd18
    func_0057c820();  // 57c820                                 // 0x005faebc: jal 0x57c820
    a2 = 1;                                                     // 0x005faec0: addiu $a2, $zero, 1
    goto label_0x5faf04;                                        // 0x005faec4: b 0x5faf04
    v0 = 0x3f80 << 16;                                          // 0x005faec8: lui $v0, 0x3f80
label_0x5faecc:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005faecc: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5faf00;                           // 0x005faed0: bnez $v0, 0x5faf00
    /* nop */                                                   // 0x005faed4: nop 
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x005faed8: sw $zero, 0xb0($s0)
    v0 = 0xc000 << 16;                                          // 0x005faedc: lui $v0, 0xc000
    *(uint32_t*)((s0) + 0xa8) = 0;                              // 0x005faee0: sw $zero, 0xa8($s0)
    a0 = s0 + 0xd18;                                            // 0x005faee4: addiu $a0, $s0, 0xd18
    func_00191b30();  // 191b30                                 // 0x005faee8: jal 0x191b30
    *(uint32_t*)((s0) + 0xd1c) = v0;                            // 0x005faeec: sw $v0, 0xd1c($s0)
    a0 = s0 + 0xd30;                                            // 0x005faef0: addiu $a0, $s0, 0xd30
    a1 = s0 + 0xd18;                                            // 0x005faef4: addiu $a1, $s0, 0xd18
    func_0057c820();  // 57c820                                 // 0x005faef8: jal 0x57c820
    a2 = 1;                                                     // 0x005faefc: addiu $a2, $zero, 1
label_0x5faf00:
    v0 = 0x3f80 << 16;                                          // 0x005faf00: lui $v0, 0x3f80
label_0x5faf04:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005faf04: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005faf08: jal 0x55eb00
    a0 = s0;                                                    // 0x005faf0c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005faf10: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005faf14: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fb01c;                           // 0x005faf18: blez $v1, 0x5fb01c
    /* nop */                                                   // 0x005faf1c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005faf20: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x005faf24: addiu $v0, $zero, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005faf28: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005faf2c: move $a0, $s0
    a1 = 0x25;                                                  // 0x005faf30: addiu $a1, $zero, 0x25
    v1 = v1 + 1;                                                // 0x005faf34: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005faf38: sb $v1, 0xa($s0)
    func_005fea40();  // 5fea40                                 // 0x005faf3c: jal 0x5fea40
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005faf40: sb $v0, 0xbbd($s0)
    func_0055efb0();  // 55efb0                                 // 0x005faf44: jal 0x55efb0
    a0 = s0;                                                    // 0x005faf48: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0xd44);  // Load float            // 0x005faf4c: lwc1 $f2, 0xd44($s0)
    FPU_F1 = *(float*)((gp) + -0x7dd8);  // Load float          // 0x005faf50: lwc1 $f1, -0x7dd8($gp)
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x005faf54: lwc1 $f3, 0x3c($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005faf58: mtc1 $zero, $f0
    /* nop */                                                   // 0x005faf5c: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005faf60: add.s $f1, $f1, $f2
    FPU_F1 = FPU_F3 - FPU_F1;                                   // 0x005faf64: sub.s $f1, $f3, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005faf68: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5faf7c;                         // 0x005faf6c: bc1f 0x5faf7c
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x005faf70: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005faf74: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005faf78: swc1 $f0, 0xc5c($s0)
label_0x5faf7c:
    a0 = s0;                                                    // 0x005faf7c: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x005faf80: addiu $a1, $s0, 0xd18
    func_0057c980();  // 57c980                                 // 0x005faf84: jal 0x57c980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005faf88: sb $zero, 0xbbb($s0)
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005faf8c: lwc1 $f12, 0xc5c($s0)
    FPU_F13 = *(float*)((s0) + 0xac);  // Load float            // 0x005faf90: lwc1 $f13, 0xac($s0)
    func_005fe980();  // 5fe980                                 // 0x005faf94: jal 0x5fe980
    a0 = s0;                                                    // 0x005faf98: move $a0, $s0
    goto label_0x5fb01c;                                        // 0x005faf9c: b 0x5fb01c
    /* nop */                                                   // 0x005fafa0: nop 
label_0x5fafa4:
    v0 = 1;                                                     // 0x005fafa4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005fafa8: sb $v0, 0xbbd($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005fafac: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x005fafb0: lwc1 $f0, 0xac($s0)
    FPU_F1 = FPU_F0 - FPU_F1;                                   // 0x005fafb4: sub.s $f1, $f0, $f1
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x005fafb8: swc1 $f1, 0xac($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fafbc: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005fafc0: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005fafc4: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005fafc8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005fafcc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fafd0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fafd4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fafd8: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5fb000;                            // 0x005fafdc: bltz $v0, 0x5fb000
    a0 = s0;                                                    // 0x005fafe0: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xd44);  // Load float            // 0x005fafe4: lwc1 $f1, 0xd44($s0)
    FPU_F0 = *(float*)((gp) + -0x7dd8);  // Load float          // 0x005fafe8: lwc1 $f0, -0x7dd8($gp)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fafec: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005faff0: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x005faff4: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x5fb010;                         // 0x005faff8: bc1f 0x5fb010
    v0 = 0x3f80 << 16;                                          // 0x005faffc: lui $v0, 0x3f80
label_0x5fb000:
    a1 = 4;                                                     // 0x005fb000: addiu $a1, $zero, 4
    func_005fc950();  // 5fc950                                 // 0x005fb004: jal 0x5fc950
    a2 = 0;                                                     // 0x005fb008: move $a2, $zero
    v0 = 0x3f80 << 16;                                          // 0x005fb00c: lui $v0, 0x3f80
label_0x5fb010:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb010: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb014: jal 0x55eb00
    a0 = s0;                                                    // 0x005fb018: move $a0, $s0
label_0x5fb01c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb01c: ld $ra, 0x10($sp)
label_0x5fb020:
    s0 = *(vec128_t*)(sp);                                      // 0x005fb020: lq $s0, 0($sp)
    return;                                                     // 0x005fb024: jr $ra
    sp = sp + 0x20;                                             // 0x005fb028: addiu $sp, $sp, 0x20
}
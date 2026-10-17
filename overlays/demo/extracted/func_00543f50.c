void func_00543f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00543f50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00543f54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00543f58: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 2);                                  // 0x00543f5c: lb $v1, 2($a0)
    if (v1 == 0) goto label_0x543fc4;                           // 0x00543f60: beqz $v1, 0x543fc4
    s0 = a0;                                                    // 0x00543f64: move $s0, $a0
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00543f68: lw $a0, -0x607c($gp)
    v1 = 0x4400 << 16;                                          // 0x00543f6c: lui $v1, 0x4400
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00543f70: mtc1 $v1, $f0
    *(uint32_t*)((a0) + 0x22b0) = s0;                           // 0x00543f74: sw $s0, 0x22b0($a0)
    FPU_F2 = *(float*)((gp) + -0x6058);  // Load float          // 0x00543f78: lwc1 $f2, -0x6058($gp)
    FPU_F1 = *(float*)((gp) + -0x7f58);  // Load float          // 0x00543f7c: lwc1 $f1, -0x7f58($gp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00543f80: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00543f84: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x543f98;                          // 0x00543f88: bc1t 0x543f98
    *(float*)((gp) + -0x6058) = FPU_F1;  // Store float         // 0x00543f8c: swc1 $f1, -0x6058($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00543f90: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6058) = FPU_F0;  // Store float         // 0x00543f94: swc1 $f0, -0x6058($gp)
label_0x543f98:
    FPU_F2 = *(float*)((gp) + -0x6054);  // Load float          // 0x00543f98: lwc1 $f2, -0x6054($gp)
    v1 = 0x4400 << 16;                                          // 0x00543f9c: lui $v1, 0x4400
    FPU_F1 = *(float*)((gp) + -0x7f04);  // Load float          // 0x00543fa0: lwc1 $f1, -0x7f04($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00543fa4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00543fa8: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00543fac: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00543fb0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x543fc4;                          // 0x00543fb4: bc1t 0x543fc4
    *(float*)((gp) + -0x6054) = FPU_F1;  // Store float         // 0x00543fb8: swc1 $f1, -0x6054($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00543fbc: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6054) = FPU_F0;  // Store float         // 0x00543fc0: swc1 $f0, -0x6054($gp)
label_0x543fc4:
    a1 = *(int8_t*)((s0) + 2);                                  // 0x00543fc4: lb $a1, 2($s0)
    v1 = 0x63;                                                  // 0x00543fc8: addiu $v1, $zero, 0x63
    if (a1 == v1) goto label_0x544220;                          // 0x00543fcc: beq $a1, $v1, 0x544220
    a0 = 5;                                                     // 0x00543fd0: addiu $a0, $zero, 5
    if (a1 == a0) goto label_0x5441f8;                          // 0x00543fd4: beq $a1, $a0, 0x5441f8
    v1 = 4;                                                     // 0x00543fd8: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x544194;                          // 0x00543fdc: beq $a1, $v1, 0x544194
    /* nop */                                                   // 0x00543fe0: nop 
    v1 = 3;                                                     // 0x00543fe4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x54415c;                          // 0x00543fe8: beq $a1, $v1, 0x54415c
    /* nop */                                                   // 0x00543fec: nop 
    a0 = 2;                                                     // 0x00543ff0: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x54409c;                          // 0x00543ff4: beq $a1, $a0, 0x54409c
    v1 = 1;                                                     // 0x00543ff8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x544078;                          // 0x00543ffc: beq $a1, $v1, 0x544078
    /* nop */                                                   // 0x00544000: nop 
    if (a1 == 0) goto label_0x544014;                           // 0x00544004: beqz $a1, 0x544014
    a0 = 7;                                                     // 0x00544008: addiu $a0, $zero, 7
    goto label_0x544240;                                        // 0x0054400c: b 0x544240
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00544010: ld $ra, 0x10($sp)
label_0x544014:
    func_001b45a0();  // 1b45a0                                 // 0x00544014: jal 0x1b45a0
    /* nop */                                                   // 0x00544018: nop 
    v0 = s0 + 0x228;                                            // 0x0054401c: addiu $v0, $s0, 0x228
    a1 = 0;                                                     // 0x00544020: move $a1, $zero
    g_0024b074 = v0;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544024: sw $v0, -0x607c($gp)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544028: lw $a0, -0x607c($gp)
    func_00107c70();  // 107c70                                 // 0x0054402c: jal 0x107c70
    a2 = 0x22e8;                                                // 0x00544030: addiu $a2, $zero, 0x22e8
    a0 = 0x54 << 16;                                            // 0x00544034: lui $a0, 0x54
    func_001af280();  // 1af280                                 // 0x00544038: jal 0x1af280
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x0054403c: addiu $a0, $a0, 0x42b0
    a0 = 0x54 << 16;                                            // 0x00544040: lui $a0, 0x54
    func_001af280();  // 1af280                                 // 0x00544044: jal 0x1af280
    a0 = 0x00543c40;  // a0 + 0x3c40                            // 0x00544048: addiu $a0, $a0, 0x3c40
    func_001bb9e0();  // 1bb9e0                                 // 0x0054404c: jal 0x1bb9e0
    a0 = 8;                                                     // 0x00544050: addiu $a0, $zero, 8
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544054: lw $v1, -0x607c($gp)
    a0 = 0x14;                                                  // 0x00544058: addiu $a0, $zero, 0x14
    *(uint32_t*)((v1) + 0x22b0) = s0;                           // 0x0054405c: sw $s0, 0x22b0($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544060: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x00544064: sw $a0, 0x24($v1)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x00544068: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x0054406c: addiu $v1, $v1, 1
    goto label_0x54423c;                                        // 0x00544070: b 0x54423c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00544074: sb $v1, 2($s0)
label_0x544078:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544078: lw $a0, -0x607c($gp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0054407c: lw $v1, 0x24($a0)
    v1 = v1 + -1;                                               // 0x00544080: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x54423c;                           // 0x00544084: bnez $v1, 0x54423c
    *(uint32_t*)((a0) + 0x24) = v1;                             // 0x00544088: sw $v1, 0x24($a0)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054408c: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x00544090: addiu $v1, $v1, 1
    goto label_0x54423c;                                        // 0x00544094: b 0x54423c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00544098: sb $v1, 2($s0)
label_0x54409c:
    a1 = *(uint16_t*)((s0) + 0x58);                             // 0x0054409c: lhu $a1, 0x58($s0)
    v1 = a1 & 1;                                                // 0x005440a0: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x5440d4;                           // 0x005440a4: beqz $v1, 0x5440d4
    v1 = a1 & 2;                                                // 0x005440a8: andi $v1, $a1, 2
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005440ac: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x005440b0: lw $v1, 0xc($v1)
    if (v1 == 0) goto label_0x5440d0;                           // 0x005440b4: beqz $v1, 0x5440d0
    /* nop */                                                   // 0x005440b8: nop 
    func_001b8000();  // 1b8000                                 // 0x005440bc: jal 0x1b8000
    /* nop */                                                   // 0x005440c0: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005440c4: lw $v1, -0x607c($gp)
    goto label_0x54423c;                                        // 0x005440c8: b 0x54423c
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x005440cc: sw $zero, 0xc($v1)
label_0x5440d0:
    v1 = a1 & 2;                                                // 0x005440d0: andi $v1, $a1, 2
label_0x5440d4:
    if (v1 == 0) goto label_0x544104;                           // 0x005440d4: beqz $v1, 0x544104
    /* nop */                                                   // 0x005440d8: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005440dc: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x005440e0: lw $v1, 0xc($v1)
    if (v1 != 0) goto label_0x544104;                           // 0x005440e4: bnez $v1, 0x544104
    a0 = 2;                                                     // 0x005440e8: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005440ec: jal 0x1b8000
    /* nop */                                                   // 0x005440f0: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005440f4: lw $v1, -0x607c($gp)
    a0 = 1;                                                     // 0x005440f8: addiu $a0, $zero, 1
    goto label_0x54423c;                                        // 0x005440fc: b 0x54423c
    *(uint32_t*)((v1) + 0xc) = a0;                              // 0x00544100: sw $a0, 0xc($v1)
label_0x544104:
    a0 = *(uint16_t*)((s0) + 0x52);                             // 0x00544104: lhu $a0, 0x52($s0)
    v1 = a0 & 0x20;                                             // 0x00544108: andi $v1, $a0, 0x20
    if (v1 == 0) goto label_0x54412c;                           // 0x0054410c: beqz $v1, 0x54412c
    v1 = a0 & 0x10;                                             // 0x00544110: andi $v1, $a0, 0x10
    func_001b8000();  // 1b8000                                 // 0x00544114: jal 0x1b8000
    a0 = 4;                                                     // 0x00544118: addiu $a0, $zero, 4
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054411c: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x00544120: addiu $v1, $v1, 1
    goto label_0x54423c;                                        // 0x00544124: b 0x54423c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00544128: sb $v1, 2($s0)
label_0x54412c:
    if (v1 == 0) goto label_0x54423c;                           // 0x0054412c: beqz $v1, 0x54423c
    a0 = 1;                                                     // 0x00544130: addiu $a0, $zero, 1
    func_001b8000();  // 1b8000                                 // 0x00544134: jal 0x1b8000
    /* nop */                                                   // 0x00544138: nop 
    func_001bb9e0();  // 1bb9e0                                 // 0x0054413c: jal 0x1bb9e0
    a0 = 7;                                                     // 0x00544140: addiu $a0, $zero, 7
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544144: lw $a0, -0x607c($gp)
    a1 = 0x14;                                                  // 0x00544148: addiu $a1, $zero, 0x14
    v1 = 0x63;                                                  // 0x0054414c: addiu $v1, $zero, 0x63
    *(uint32_t*)((a0) + 0x24) = a1;                             // 0x00544150: sw $a1, 0x24($a0)
    goto label_0x54423c;                                        // 0x00544154: b 0x54423c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00544158: sb $v1, 2($s0)
label_0x54415c:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054415c: lw $v0, -0x607c($gp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00544160: lw $v0, 0xc($v0)
    if (v0 != 0) goto label_0x54417c;                           // 0x00544164: bnez $v0, 0x54417c
    a1 = 2;                                                     // 0x00544168: addiu $a1, $zero, 2
    func_001c2a50();  // 1c2a50                                 // 0x0054416c: jal 0x1c2a50
    a1 = 1;                                                     // 0x00544170: addiu $a1, $zero, 1
    goto label_0x544188;                                        // 0x00544174: b 0x544188
    v1 = *(int8_t*)((s0) + 2);                                  // 0x00544178: lb $v1, 2($s0)
label_0x54417c:
    func_001c2a50();  // 1c2a50                                 // 0x0054417c: jal 0x1c2a50
    /* nop */                                                   // 0x00544180: nop 
    v1 = *(int8_t*)((s0) + 2);                                  // 0x00544184: lb $v1, 2($s0)
label_0x544188:
    v1 = v1 + 1;                                                // 0x00544188: addiu $v1, $v1, 1
    goto label_0x54423c;                                        // 0x0054418c: b 0x54423c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x00544190: sb $v1, 2($s0)
label_0x544194:
    func_001c2e20();  // 1c2e20                                 // 0x00544194: jal 0x1c2e20
    /* nop */                                                   // 0x00544198: nop 
    if (v0 != 0) goto label_0x54423c;                           // 0x0054419c: bnez $v0, 0x54423c
    /* nop */                                                   // 0x005441a0: nop 
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005441a4: lw $a0, -0x607c($gp)
    v1 = 1;                                                     // 0x005441a8: addiu $v1, $zero, 1
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x005441ac: lw $a0, 0xc($a0)
    if (a0 != v1) goto label_0x5441e0;                          // 0x005441b0: bne $a0, $v1, 0x5441e0
    /* nop */                                                   // 0x005441b4: nop 
    func_001c0bc0();  // 1c0bc0                                 // 0x005441b8: jal 0x1c0bc0
    /* nop */                                                   // 0x005441bc: nop 
    if (v0 < 0) goto label_0x5441e0;                            // 0x005441c0: bltz $v0, 0x5441e0
    a0 = 1;                                                     // 0x005441c4: addiu $a0, $zero, 1
    func_001c2a50();  // 1c2a50                                 // 0x005441c8: jal 0x1c2a50
    a1 = a0;                                                    // 0x005441cc: move $a1, $a0
    v1 = *(int8_t*)((s0) + 2);                                  // 0x005441d0: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x005441d4: addiu $v1, $v1, 1
    goto label_0x54423c;                                        // 0x005441d8: b 0x54423c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005441dc: sb $v1, 2($s0)
label_0x5441e0:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005441e0: lw $a0, -0x607c($gp)
    a1 = 5;                                                     // 0x005441e4: addiu $a1, $zero, 5
    v1 = 1;                                                     // 0x005441e8: addiu $v1, $zero, 1
    *(uint32_t*)((a0) + 0x24) = a1;                             // 0x005441ec: sw $a1, 0x24($a0)
    goto label_0x54423c;                                        // 0x005441f0: b 0x54423c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005441f4: sb $v1, 2($s0)
label_0x5441f8:
    func_001c2e20();  // 1c2e20                                 // 0x005441f8: jal 0x1c2e20
    /* nop */                                                   // 0x005441fc: nop 
    if (v0 != 0) goto label_0x54423c;                           // 0x00544200: bnez $v0, 0x54423c
    /* nop */                                                   // 0x00544204: nop 
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544208: lw $a0, -0x607c($gp)
    a1 = 5;                                                     // 0x0054420c: addiu $a1, $zero, 5
    v1 = 1;                                                     // 0x00544210: addiu $v1, $zero, 1
    *(uint32_t*)((a0) + 0x24) = a1;                             // 0x00544214: sw $a1, 0x24($a0)
    goto label_0x54423c;                                        // 0x00544218: b 0x54423c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054421c: sb $v1, 2($s0)
label_0x544220:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544220: lw $a0, -0x607c($gp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x00544224: lw $v1, 0x24($a0)
    v1 = v1 + -1;                                               // 0x00544228: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x54423c;                           // 0x0054422c: bnez $v1, 0x54423c
    *(uint32_t*)((a0) + 0x24) = v1;                             // 0x00544230: sw $v1, 0x24($a0)
    func_00544250();  // 544250                                 // 0x00544234: jal 0x544250
    a0 = s0;                                                    // 0x00544238: move $a0, $s0
label_0x54423c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054423c: ld $ra, 0x10($sp)
label_0x544240:
    s0 = *(vec128_t*)(sp);                                      // 0x00544240: lq $s0, 0($sp)
    return;                                                     // 0x00544244: jr $ra
    sp = sp + 0x20;                                             // 0x00544248: addiu $sp, $sp, 0x20
}
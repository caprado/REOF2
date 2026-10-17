void func_005c4fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c4fb0: addiu $sp, $sp, -0x30
    a1 = 0;                                                     // 0x005c4fb4: move $a1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c4fb8: sd $ra, 0x20($sp)
    a2 = 0x100;                                                 // 0x005c4fbc: addiu $a2, $zero, 0x100
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4fc0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c4fc4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c4fc8: move $s1, $a0
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c4fcc: lw $v0, -0x5c20($gp)
    a0 = 0x33 << 16;                                            // 0x005c4fd0: lui $a0, 0x33
    a0 = 0x0032d3b0;  // a0 + -0x2c50                           // 0x005c4fd4: addiu $a0, $a0, -0x2c50
    g_0024ae80 = 0;  // Global at 0x0024ae80 (gp-0x6270)        // 0x005c4fd8: sb $zero, -0x6270($gp)
    func_00107c70();  // 107c70                                 // 0x005c4fdc: jal 0x107c70
    s0 = v0 + 0xed0;                                            // 0x005c4fe0: addiu $s0, $v0, 0xed0
    a0 = 0x33 << 16;                                            // 0x005c4fe4: lui $a0, 0x33
    a1 = 0;                                                     // 0x005c4fe8: move $a1, $zero
    a0 = 0x0032d1b0;  // a0 + -0x2e50                           // 0x005c4fec: addiu $a0, $a0, -0x2e50
    a2 = 0x100;                                                 // 0x005c4ff0: addiu $a2, $zero, 0x100
    g_0024ae7c = 0;  // Global at 0x0024ae7c (gp-0x6274)        // 0x005c4ff4: sw $zero, -0x6274($gp)
    func_00107c70();  // 107c70                                 // 0x005c4ff8: jal 0x107c70
    g_0024ae78 = 0;  // Global at 0x0024ae78 (gp-0x6278)        // 0x005c4ffc: sh $zero, -0x6278($gp)
    a0 = 0x33 << 16;                                            // 0x005c5000: lui $a0, 0x33
    a1 = 0;                                                     // 0x005c5004: move $a1, $zero
    a0 = 0x0032d0b0;  // a0 + -0x2f50                           // 0x005c5008: addiu $a0, $a0, -0x2f50
    func_00107c70();  // 107c70                                 // 0x005c500c: jal 0x107c70
    a2 = 0x100;                                                 // 0x005c5010: addiu $a2, $zero, 0x100
    a0 = 0x33 << 16;                                            // 0x005c5014: lui $a0, 0x33
    a1 = 0;                                                     // 0x005c5018: move $a1, $zero
    a0 = 0x0032cfb0;  // a0 + -0x3050                           // 0x005c501c: addiu $a0, $a0, -0x3050
    func_00107c70();  // 107c70                                 // 0x005c5020: jal 0x107c70
    a2 = 0x100;                                                 // 0x005c5024: addiu $a2, $zero, 0x100
    a0 = 0x33 << 16;                                            // 0x005c5028: lui $a0, 0x33
    a1 = 0;                                                     // 0x005c502c: move $a1, $zero
    a0 = 0x0032d2c0;  // a0 + -0x2d40                           // 0x005c5030: addiu $a0, $a0, -0x2d40
    a2 = 0xf0;                                                  // 0x005c5034: addiu $a2, $zero, 0xf0
    g_0024ae5c = 0;  // Global at 0x0024ae5c (gp-0x6294)        // 0x005c5038: sw $zero, -0x6294($gp)
    g_0024ae58 = 0;  // Global at 0x0024ae58 (gp-0x6298)        // 0x005c503c: sw $zero, -0x6298($gp)
    g_0024ae54 = 0;  // Global at 0x0024ae54 (gp-0x629c)        // 0x005c5040: sw $zero, -0x629c($gp)
    g_0024ae6c = 0;  // Global at 0x0024ae6c (gp-0x6284)        // 0x005c5044: sw $zero, -0x6284($gp)
    func_00107c70();  // 107c70                                 // 0x005c5048: jal 0x107c70
    g_0024ae68 = 0;  // Global at 0x0024ae68 (gp-0x6288)        // 0x005c504c: sw $zero, -0x6288($gp)
    a0 = 0x33 << 16;                                            // 0x005c5050: lui $a0, 0x33
    a1 = 0;                                                     // 0x005c5054: move $a1, $zero
    a0 = 0x0032d2b0;  // a0 + -0x2d50                           // 0x005c5058: addiu $a0, $a0, -0x2d50
    func_00107c70();  // 107c70                                 // 0x005c505c: jal 0x107c70
    a2 = 0x10;                                                  // 0x005c5060: addiu $a2, $zero, 0x10
    v0 = 3;                                                     // 0x005c5064: addiu $v0, $zero, 3
    g_0024ae70 = 0;  // Global at 0x0024ae70 (gp-0x6280)        // 0x005c5068: sb $zero, -0x6280($gp)
    g_0024ae60 = v0;  // Global at 0x0024ae60 (gp-0x6290)       // 0x005c506c: sb $v0, -0x6290($gp)
    v1 = 1;                                                     // 0x005c5070: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s1) + 0x1320);                            // 0x005c5074: lbu $v0, 0x1320($s1)
    if (v0 != v1) goto label_0x5c509c;                          // 0x005c5078: bne $v0, $v1, 0x5c509c
    /* nop */                                                   // 0x005c507c: nop 
    a0 = 0x33 << 16;                                            // 0x005c5080: lui $a0, 0x33
    g_0024ae74 = v1;  // Global at 0x0024ae74 (gp-0x627c)       // 0x005c5084: sb $v1, -0x627c($gp)
    a0 = 0x0032d1b0;  // a0 + -0x2e50                           // 0x005c5088: addiu $a0, $a0, -0x2e50
    func_0010ac68();  // 10ac68                                 // 0x005c508c: jal 0x10ac68
    a1 = s1 + 0x200;                                            // 0x005c5090: addiu $a1, $s1, 0x200
    goto label_0x5c5104;                                        // 0x005c5094: b 0x5c5104
    v0 = *(int8_t*)((s1) + 0x600);                              // 0x005c5098: lb $v0, 0x600($s1)
label_0x5c509c:
    v0 = *(uint8_t*)((s1) + 0x1325);                            // 0x005c509c: lbu $v0, 0x1325($s1)
    if (v0 != v1) goto label_0x5c50dc;                          // 0x005c50a0: bne $v0, $v1, 0x5c50dc
    a0 = s1 + 0x300;                                            // 0x005c50a4: addiu $a0, $s1, 0x300
    v0 = 2;                                                     // 0x005c50a8: addiu $v0, $zero, 2
    a0 = 0x33 << 16;                                            // 0x005c50ac: lui $a0, 0x33
    a0 = 0x0032d0b0;  // a0 + -0x2f50                           // 0x005c50b0: addiu $a0, $a0, -0x2f50
    g_0024ae74 = v0;  // Global at 0x0024ae74 (gp-0x627c)       // 0x005c50b4: sb $v0, -0x627c($gp)
    func_0010ac68();  // 10ac68                                 // 0x005c50b8: jal 0x10ac68
    a1 = s1 + 0xb00;                                            // 0x005c50bc: addiu $a1, $s1, 0xb00
    a0 = 0x33 << 16;                                            // 0x005c50c0: lui $a0, 0x33
    a1 = s1 + 0xc00;                                            // 0x005c50c4: addiu $a1, $s1, 0xc00
    func_0010ac68();  // 10ac68                                 // 0x005c50c8: jal 0x10ac68
    a0 = 0x0032cfb0;  // a0 + -0x3050                           // 0x005c50cc: addiu $a0, $a0, -0x3050
    goto label_0x5c5100;                                        // 0x005c50d0: b 0x5c5100
    /* nop */                                                   // 0x005c50d4: nop 
    a0 = s1 + 0x300;                                            // 0x005c50d8: addiu $a0, $s1, 0x300
label_0x5c50dc:
    func_001d09f0();  // 1d09f0                                 // 0x005c50dc: jal 0x1d09f0
    g_0024ae74 = 0;  // Global at 0x0024ae74 (gp-0x627c)        // 0x005c50e0: sb $zero, -0x627c($gp)
    g_0024ae5c = v0;  // Global at 0x0024ae5c (gp-0x6294)       // 0x005c50e4: sw $v0, -0x6294($gp)
    func_001d09f0();  // 1d09f0                                 // 0x005c50e8: jal 0x1d09f0
    a0 = s1 + 0x400;                                            // 0x005c50ec: addiu $a0, $s1, 0x400
    g_0024ae58 = v0;  // Global at 0x0024ae58 (gp-0x6298)       // 0x005c50f0: sw $v0, -0x6298($gp)
    func_001d09f0();  // 1d09f0                                 // 0x005c50f4: jal 0x1d09f0
    a0 = s1 + 0x500;                                            // 0x005c50f8: addiu $a0, $s1, 0x500
    g_0024ae54 = v0;  // Global at 0x0024ae54 (gp-0x629c)       // 0x005c50fc: sw $v0, -0x629c($gp)
label_0x5c5100:
    v0 = *(int8_t*)((s1) + 0x600);                              // 0x005c5100: lb $v0, 0x600($s1)
label_0x5c5104:
    if (v0 == 0) goto label_0x5c5118;                           // 0x005c5104: beqz $v0, 0x5c5118
    /* nop */                                                   // 0x005c5108: nop 
    func_001d09f0();  // 1d09f0                                 // 0x005c510c: jal 0x1d09f0
    a0 = s1 + 0x600;                                            // 0x005c5110: addiu $a0, $s1, 0x600
    g_0024ae6c = v0;  // Global at 0x0024ae6c (gp-0x6284)       // 0x005c5114: sw $v0, -0x6284($gp)
label_0x5c5118:
    v0 = *(int8_t*)((s1) + 0x700);                              // 0x005c5118: lb $v0, 0x700($s1)
    if (v0 == 0) goto label_0x5c5130;                           // 0x005c511c: beqz $v0, 0x5c5130
    /* nop */                                                   // 0x005c5120: nop 
    func_001d09f0();  // 1d09f0                                 // 0x005c5124: jal 0x1d09f0
    a0 = s1 + 0x700;                                            // 0x005c5128: addiu $a0, $s1, 0x700
    g_0024ae68 = v0;  // Global at 0x0024ae68 (gp-0x6288)       // 0x005c512c: sw $v0, -0x6288($gp)
label_0x5c5130:
    v1 = *(int32_t*)((s1) + 0x1310);                            // 0x005c5130: lw $v1, 0x1310($s1)
    v0 = 6;                                                     // 0x005c5134: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5c5194;                          // 0x005c5138: beq $v1, $v0, 0x5c5194
    v0 = 4;                                                     // 0x005c513c: addiu $v0, $zero, 4
    v0 = 5;                                                     // 0x005c5140: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5c5188;                          // 0x005c5144: beq $v1, $v0, 0x5c5188
    v0 = 3;                                                     // 0x005c5148: addiu $v0, $zero, 3
    v0 = 3;                                                     // 0x005c514c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c517c;                          // 0x005c5150: beq $v1, $v0, 0x5c517c
    /* nop */                                                   // 0x005c5154: nop 
    v0 = 2;                                                     // 0x005c5158: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c5174;                          // 0x005c515c: beq $v1, $v0, 0x5c5174
    v0 = 1;                                                     // 0x005c5160: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x005c5164: addiu $v0, $zero, 1
    goto label_0x5c5198;                                        // 0x005c5168: b 0x5c5198
    g_0024ae64 = 0;  // Global at 0x0024ae64 (gp-0x628c)        // 0x005c516c: sb $zero, -0x628c($gp)
    v0 = 1;                                                     // 0x005c5170: addiu $v0, $zero, 1
label_0x5c5174:
    goto label_0x5c5198;                                        // 0x005c5174: b 0x5c5198
    g_0024ae64 = v0;  // Global at 0x0024ae64 (gp-0x628c)       // 0x005c5178: sb $v0, -0x628c($gp)
label_0x5c517c:
    goto label_0x5c5198;                                        // 0x005c517c: b 0x5c5198
    g_0024ae64 = 0;  // Global at 0x0024ae64 (gp-0x628c)        // 0x005c5180: sb $zero, -0x628c($gp)
    v0 = 3;                                                     // 0x005c5184: addiu $v0, $zero, 3
label_0x5c5188:
    goto label_0x5c5198;                                        // 0x005c5188: b 0x5c5198
    g_0024ae64 = v0;  // Global at 0x0024ae64 (gp-0x628c)       // 0x005c518c: sb $v0, -0x628c($gp)
    v0 = 4;                                                     // 0x005c5190: addiu $v0, $zero, 4
label_0x5c5194:
    g_0024ae64 = v0;  // Global at 0x0024ae64 (gp-0x628c)       // 0x005c5194: sb $v0, -0x628c($gp)
label_0x5c5198:
    a0 = 0x67 << 16;                                            // 0x005c5198: lui $a0, 0x67
    a1 = 0;                                                     // 0x005c519c: move $a1, $zero
    a0 = 0x00672680;  // a0 + 0x2680                            // 0x005c51a0: addiu $a0, $a0, 0x2680
    a2 = 0x100;                                                 // 0x005c51a4: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x005c51a8: jal 0x107c70
    g_0024b388 = 0;  // Global at 0x0024b388 (gp-0x5d68)        // 0x005c51ac: sb $zero, -0x5d68($gp)
    a0 = 0x67 << 16;                                            // 0x005c51b0: lui $a0, 0x67
    a1 = 0;                                                     // 0x005c51b4: move $a1, $zero
    a0 = 0x00672570;  // a0 + 0x2570                            // 0x005c51b8: addiu $a0, $a0, 0x2570
    func_00107c70();  // 107c70                                 // 0x005c51bc: jal 0x107c70
    a2 = 0x100;                                                 // 0x005c51c0: addiu $a2, $zero, 0x100
    a0 = *(int32_t*)(s0);                                       // 0x005c51c4: lw $a0, 0($s0)
    v1 = 1;                                                     // 0x005c51c8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5c5228;                          // 0x005c51cc: bne $a0, $v1, 0x5c5228
    /* nop */                                                   // 0x005c51d0: nop 
    g_0024b388 = v1;  // Global at 0x0024b388 (gp-0x5d68)       // 0x005c51d4: sb $v1, -0x5d68($gp)
    a0 = 0x67 << 16;                                            // 0x005c51d8: lui $a0, 0x67
    a3 = *(uint16_t*)((s0) + 4);                                // 0x005c51dc: lhu $a3, 4($s0)
    a1 = 0x60 << 16;                                            // 0x005c51e0: lui $a1, 0x60
    a0 = 0x00672680;  // a0 + 0x2680                            // 0x005c51e4: addiu $a0, $a0, 0x2680
    a1 = 0x005fc9d0;  // a1 + -0x3630                           // 0x005c51e8: addiu $a1, $a1, -0x3630
    func_0010a4d8();  // 10a4d8                                 // 0x005c51ec: jal 0x10a4d8
    a2 = s0 + 8;                                                // 0x005c51f0: addiu $a2, $s0, 8
    v1 = *(uint8_t*)((s0) + 0x108);                             // 0x005c51f4: lbu $v1, 0x108($s0)
    if (v1 == 0) goto label_0x5c5228;                           // 0x005c51f8: beqz $v1, 0x5c5228
    /* nop */                                                   // 0x005c51fc: nop 
    v0 = g_0024b388;  // Global at 0x0024b388 (gp-0x5d68)       // 0x005c5200: lb $v0, -0x5d68($gp)
    a0 = 0x67 << 16;                                            // 0x005c5204: lui $a0, 0x67
    a1 = 0x60 << 16;                                            // 0x005c5208: lui $a1, 0x60
    a0 = 0x00672570;  // a0 + 0x2570                            // 0x005c520c: addiu $a0, $a0, 0x2570
    a1 = 0x005fc9e0;  // a1 + -0x3620                           // 0x005c5210: addiu $a1, $a1, -0x3620
    v0 = v0 | 2;                                                // 0x005c5214: ori $v0, $v0, 2
    g_0024b388 = v0;  // Global at 0x0024b388 (gp-0x5d68)       // 0x005c5218: sb $v0, -0x5d68($gp)
    a3 = *(uint16_t*)((s0) + 6);                                // 0x005c521c: lhu $a3, 6($s0)
    func_0010a4d8();  // 10a4d8                                 // 0x005c5220: jal 0x10a4d8
    a2 = s0 + 0x108;                                            // 0x005c5224: addiu $a2, $s0, 0x108
label_0x5c5228:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c5228: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c522c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c5230: lq $s0, 0($sp)
    return;                                                     // 0x005c5234: jr $ra
    sp = sp + 0x30;                                             // 0x005c5238: addiu $sp, $sp, 0x30
}
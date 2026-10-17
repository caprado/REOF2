void func_0054dce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x0054dce0: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054dce4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054dce8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054dcec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054dcf0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054dcf4: move $s0, $a0
    func_001b5010();  // 1b5010                                 // 0x0054dcf8: jal 0x1b5010
    a0 = -2;                                                    // 0x0054dcfc: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0054dd00: jal 0x1b5040
    a0 = 0;                                                     // 0x0054dd04: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0054dd08: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0054dd0c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0054dd10: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x0054dd14: jal 0x1b4fd0
    a0 = 0x10;                                                  // 0x0054dd18: addiu $a0, $zero, 0x10
    a0 = *(int32_t*)((s0) + 0x80);                              // 0x0054dd1c: lw $a0, 0x80($s0)
    v1 = 2;                                                     // 0x0054dd20: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54dd60;                          // 0x0054dd24: beq $a0, $v1, 0x54dd60
    v1 = 1;                                                     // 0x0054dd28: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54dd3c;                          // 0x0054dd2c: beq $a0, $v1, 0x54dd3c
    /* nop */                                                   // 0x0054dd30: nop 
    goto label_0x54e2a4;                                        // 0x0054dd34: b 0x54e2a4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054dd38: ld $ra, 0x30($sp)
label_0x54dd3c:
    a0 = 0x56 << 16;                                            // 0x0054dd3c: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054dd40: lui $a1, 0x56
    a0 = 0x00565e2a;  // a0 + 0x5e2a                            // 0x0054dd44: addiu $a0, $a0, 0x5e2a
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054dd48: addiu $a1, $a1, 0x5540
    a2 = 3;                                                     // 0x0054dd4c: addiu $a2, $zero, 3
    func_0054bdb0();  // 54bdb0                                 // 0x0054dd50: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054dd54: addiu $a3, $zero, -1
    goto label_0x54e2a0;                                        // 0x0054dd58: b 0x54e2a0
    /* nop */                                                   // 0x0054dd5c: nop 
label_0x54dd60:
    a0 = 0x56 << 16;                                            // 0x0054dd60: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054dd64: lui $a1, 0x56
    a0 = 0x00565e2a;  // a0 + 0x5e2a                            // 0x0054dd68: addiu $a0, $a0, 0x5e2a
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054dd6c: addiu $a1, $a1, 0x5540
    a2 = 3;                                                     // 0x0054dd70: addiu $a2, $zero, 3
    func_0054bdb0();  // 54bdb0                                 // 0x0054dd74: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054dd78: addiu $a3, $zero, -1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0054dd7c: lw $a0, 8($s0)
    v1 = 3;                                                     // 0x0054dd80: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x54dd94;                          // 0x0054dd84: beq $a0, $v1, 0x54dd94
    v1 = 0xa;                                                   // 0x0054dd88: addiu $v1, $zero, 0xa
    if (a0 != v1) goto label_0x54dfe0;                          // 0x0054dd8c: bne $a0, $v1, 0x54dfe0
    /* nop */                                                   // 0x0054dd90: nop 
label_0x54dd94:
    v0 = *(int32_t*)((s0) + 0x5c);                              // 0x0054dd94: lw $v0, 0x5c($s0)
    v0 = v0 + -4;                                               // 0x0054dd98: addiu $v0, $v0, -4
    if (v0 >= 0) goto label_0x54dda8;                           // 0x0054dd9c: bgez $v0, 0x54dda8
    /* nop */                                                   // 0x0054dda0: nop 
    v0 = 0;                                                     // 0x0054dda4: move $v0, $zero
label_0x54dda8:
    t1 = *(int16_t*)((s0) + 0x54);                              // 0x0054dda8: lh $t1, 0x54($s0)
    t0 = (int64_t)v0 << 0x30;                                   // 0x0054ddac: dsll32 $t0, $v0, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0054ddb0: dsra32 $t0, $t0, 0x10
    a0 = s0;                                                    // 0x0054ddb4: move $a0, $s0
    a1 = 0x204;                                                 // 0x0054ddb8: addiu $a1, $zero, 0x204
    a2 = 0xb8;                                                  // 0x0054ddbc: addiu $a2, $zero, 0xb8
    a3 = 7;                                                     // 0x0054ddc0: addiu $a3, $zero, 7
    func_0054ae10();  // 54ae10                                 // 0x0054ddc4: jal 0x54ae10
    t2 = 0x38;                                                  // 0x0054ddc8: addiu $t2, $zero, 0x38
    s1 = *(int32_t*)((s0) + 0x54);                              // 0x0054ddcc: lw $s1, 0x54($s0)
    goto label_0x54de6c;                                        // 0x0054ddd0: b 0x54de6c
    s2 = 0;                                                     // 0x0054ddd4: move $s2, $zero
label_0x54ddd8:
    v0 = -1;                                                    // 0x0054ddd8: addiu $v0, $zero, -1
    v1 = a0 << 3;                                               // 0x0054dddc: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x0054dde0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054dde4: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054dde8: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0054ddec: sll $v1, $v1, 3
    v1 = s0 + v1;                                               // 0x0054ddf0: addu $v1, $s0, $v1
    v1 = *(int16_t*)((v1) + 0x2c0);                             // 0x0054ddf4: lh $v1, 0x2c0($v1)
    if (v1 == v0) goto label_0x54de78;                          // 0x0054ddf8: beq $v1, $v0, 0x54de78
    /* nop */                                                   // 0x0054ddfc: nop 
    v0 = 0x57 << 16;                                            // 0x0054de00: lui $v0, 0x57
    v1 = v1 << 2;                                               // 0x0054de04: sll $v1, $v1, 2
    v0 = 0x00568510;  // v0 + -0x7af0                           // 0x0054de08: addiu $v0, $v0, -0x7af0
    v0 = v0 + v1;                                               // 0x0054de0c: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x0054de10: lw $a1, 0($v0)
    func_0010ac68();  // 10ac68                                 // 0x0054de14: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054de18: addiu $a0, $sp, 0x40
    func_001b6150();  // 1b6150                                 // 0x0054de1c: jal 0x1b6150
    a0 = sp + 0x40;                                             // 0x0054de20: addiu $a0, $sp, 0x40
    if (v0 == 0) goto label_0x54de68;                           // 0x0054de24: beqz $v0, 0x54de68
    /* nop */                                                   // 0x0054de28: nop 
    v0 = v0 << 3;                                               // 0x0054de2c: sll $v0, $v0, 3
    v1 = 0x280;                                                 // 0x0054de30: addiu $v1, $zero, 0x280
    v0 = v1 - v0;                                               // 0x0054de34: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x54de48;                           // 0x0054de38: bgez $v0, 0x54de48
    v1 = v0 >> 1;                                               // 0x0054de3c: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0054de40: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0054de44: sra $v1, $v0, 1
label_0x54de48:
    v0 = s2 << 1;                                               // 0x0054de48: sll $v0, $s2, 1
    a0 = v1 + -0x14;                                            // 0x0054de4c: addiu $a0, $v1, -0x14
    v0 = v0 + s2;                                               // 0x0054de50: addu $v0, $v0, $s2
    v0 = v0 << 3;                                               // 0x0054de54: sll $v0, $v0, 3
    func_001b4ff0();  // 1b4ff0                                 // 0x0054de58: jal 0x1b4ff0
    a1 = v0 + 0xaa;                                             // 0x0054de5c: addiu $a1, $v0, 0xaa
    func_001b5090();  // 1b5090                                 // 0x0054de60: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054de64: addiu $a0, $sp, 0x40
label_0x54de68:
    s2 = s2 + 1;                                                // 0x0054de68: addiu $s2, $s2, 1
label_0x54de6c:
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x0054de6c: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x54ddd8;                           // 0x0054de70: bnez $v0, 0x54ddd8
    a0 = s1 + s2;                                               // 0x0054de74: addu $a0, $s1, $s2
label_0x54de78:
    a1 = 0x56 << 16;                                            // 0x0054de78: lui $a1, 0x56
    a0 = sp + 0x140;                                            // 0x0054de7c: addiu $a0, $sp, 0x140
    a1 = 0x00565e7e;  // a1 + 0x5e7e                            // 0x0054de80: addiu $a1, $a1, 0x5e7e
    v1 = 7;                                                     // 0x0054de84: addiu $v1, $zero, 7
label_0x54de88:
    v0 = *(int16_t*)(a1);                                       // 0x0054de88: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054de8c: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054de90: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054de94: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054de98: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54de88;                            // 0x0054de9c: bgtz $v1, 0x54de88
    /* nop */                                                   // 0x0054dea0: nop 
    t3 = *(int32_t*)((s0) + 0x4c);                              // 0x0054dea4: lw $t3, 0x4c($s0)
    s1 = sp + 0x148;                                            // 0x0054dea8: addiu $s1, $sp, 0x148
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x0054deac: lw $v1, 0x54($s0)
    a1 = 0x56 << 16;                                            // 0x0054deb0: lui $a1, 0x56
    t0 = 0xffff << 16;                                          // 0x0054deb4: lui $t0, 0xffff
    v0 = *(int16_t*)(s1);                                       // 0x0054deb8: lh $v0, 0($s1)
    a0 = sp + 0x140;                                            // 0x0054debc: addiu $a0, $sp, 0x140
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054dec0: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054dec4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0054dec8: move $a3, $zero
    t1 = 0;                                                     // 0x0054decc: move $t1, $zero
    t2 = t0;                                                    // 0x0054ded0: move $t2, $t0
    t3 = t3 - v1;                                               // 0x0054ded4: subu $t3, $t3, $v1
    v1 = t3 << 1;                                               // 0x0054ded8: sll $v1, $t3, 1
    v1 = v1 + t3;                                               // 0x0054dedc: addu $v1, $v1, $t3
    v1 = v1 << 3;                                               // 0x0054dee0: sll $v1, $v1, 3
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054dee4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054dee8: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0054deec: addu $v0, $v0, $v1
    func_0054e3b0();  // 54e3b0                                 // 0x0054def0: jal 0x54e3b0
    *(uint16_t*)(s1) = v0;                                      // 0x0054def4: sh $v0, 0($s1)
    a1 = 0x56 << 16;                                            // 0x0054def8: lui $a1, 0x56
    a0 = sp + 0x140;                                            // 0x0054defc: addiu $a0, $sp, 0x140
    a1 = 0x00565f96;  // a1 + 0x5f96                            // 0x0054df00: addiu $a1, $a1, 0x5f96
    v1 = 7;                                                     // 0x0054df04: addiu $v1, $zero, 7
label_0x54df08:
    v0 = *(int16_t*)(a1);                                       // 0x0054df08: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054df0c: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054df10: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054df14: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054df18: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54df08;                            // 0x0054df1c: bgtz $v1, 0x54df08
    /* nop */                                                   // 0x0054df20: nop 
    t3 = *(int32_t*)((s0) + 0x4c);                              // 0x0054df24: lw $t3, 0x4c($s0)
    a1 = 0x56 << 16;                                            // 0x0054df28: lui $a1, 0x56
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x0054df2c: lw $v1, 0x54($s0)
    a3 = 0xffff << 16;                                          // 0x0054df30: lui $a3, 0xffff
    v0 = *(int16_t*)(s1);                                       // 0x0054df34: lh $v0, 0($s1)
    a0 = sp + 0x140;                                            // 0x0054df38: addiu $a0, $sp, 0x140
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054df3c: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054df40: addiu $a2, $zero, 1
    t0 = 0;                                                     // 0x0054df44: move $t0, $zero
    t1 = a3;                                                    // 0x0054df48: move $t1, $a3
    t2 = 0;                                                     // 0x0054df4c: move $t2, $zero
    t3 = t3 - v1;                                               // 0x0054df50: subu $t3, $t3, $v1
    v1 = t3 << 1;                                               // 0x0054df54: sll $v1, $t3, 1
    v1 = v1 + t3;                                               // 0x0054df58: addu $v1, $v1, $t3
    v1 = v1 << 3;                                               // 0x0054df5c: sll $v1, $v1, 3
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054df60: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054df64: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0054df68: addu $v0, $v0, $v1
    func_0054e3b0();  // 54e3b0                                 // 0x0054df6c: jal 0x54e3b0
    *(uint16_t*)(s1) = v0;                                      // 0x0054df70: sh $v0, 0($s1)
    a0 = 0x56 << 16;                                            // 0x0054df74: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054df78: lui $a1, 0x56
    a0 = 0x00565e8c;  // a0 + 0x5e8c                            // 0x0054df7c: addiu $a0, $a0, 0x5e8c
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054df80: addiu $a1, $a1, 0x5540
    a2 = 2;                                                     // 0x0054df84: addiu $a2, $zero, 2
    func_0054bdb0();  // 54bdb0                                 // 0x0054df88: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054df8c: addiu $a3, $zero, -1
    at = 0x57 << 16;                                            // 0x0054df90: lui $at, 0x57
    a1 = g_005684ac;  // Global at 0x005684ac                   // 0x0054df94: lw $a1, -0x7b54($at)
    func_0010ac68();  // 10ac68                                 // 0x0054df98: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054df9c: addiu $a0, $sp, 0x40
    a0 = 0xa2;                                                  // 0x0054dfa0: addiu $a0, $zero, 0xa2
    func_001b4ff0();  // 1b4ff0                                 // 0x0054dfa4: jal 0x1b4ff0
    a1 = 0x108;                                                 // 0x0054dfa8: addiu $a1, $zero, 0x108
    func_001b5090();  // 1b5090                                 // 0x0054dfac: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054dfb0: addiu $a0, $sp, 0x40
    at = 0x57 << 16;                                            // 0x0054dfb4: lui $at, 0x57
    a1 = g_005684a0;  // Global at 0x005684a0                   // 0x0054dfb8: lw $a1, -0x7b60($at)
    func_0010ac68();  // 10ac68                                 // 0x0054dfbc: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054dfc0: addiu $a0, $sp, 0x40
    a0 = 0x128;                                                 // 0x0054dfc4: addiu $a0, $zero, 0x128
    func_001b4ff0();  // 1b4ff0                                 // 0x0054dfc8: jal 0x1b4ff0
    a1 = 0x108;                                                 // 0x0054dfcc: addiu $a1, $zero, 0x108
    func_001b5090();  // 1b5090                                 // 0x0054dfd0: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054dfd4: addiu $a0, $sp, 0x40
    goto label_0x54e2a0;                                        // 0x0054dfd8: b 0x54e2a0
    /* nop */                                                   // 0x0054dfdc: nop 
label_0x54dfe0:
    v1 = 8;                                                     // 0x0054dfe0: addiu $v1, $zero, 8
    if (a0 != v1) goto label_0x54e2a0;                          // 0x0054dfe4: bne $a0, $v1, 0x54e2a0
    /* nop */                                                   // 0x0054dfe8: nop 
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054dfec: lw $v1, 0x4c($s0)
    v0 = v1 << 3;                                               // 0x0054dff0: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x0054dff4: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054dff8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054dffc: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0054e000: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x0054e004: addu $v0, $v0, $s0
    v0 = *(int16_t*)((v0) + 0x2c2);                             // 0x0054e008: lh $v0, 0x2c2($v0)
    v0 = v0 + -4;                                               // 0x0054e00c: addiu $v0, $v0, -4
    if (v0 >= 0) goto label_0x54e01c;                           // 0x0054e010: bgez $v0, 0x54e01c
    /* nop */                                                   // 0x0054e014: nop 
    v0 = 0;                                                     // 0x0054e018: move $v0, $zero
label_0x54e01c:
    t1 = *(int16_t*)((s0) + 0x58);                              // 0x0054e01c: lh $t1, 0x58($s0)
    t0 = (int64_t)v0 << 0x30;                                   // 0x0054e020: dsll32 $t0, $v0, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0054e024: dsra32 $t0, $t0, 0x10
    a0 = s0;                                                    // 0x0054e028: move $a0, $s0
    a1 = 0x204;                                                 // 0x0054e02c: addiu $a1, $zero, 0x204
    a2 = 0xb8;                                                  // 0x0054e030: addiu $a2, $zero, 0xb8
    a3 = 7;                                                     // 0x0054e034: addiu $a3, $zero, 7
    func_0054ae10();  // 54ae10                                 // 0x0054e038: jal 0x54ae10
    t2 = 0x38;                                                  // 0x0054e03c: addiu $t2, $zero, 0x38
    s2 = *(int32_t*)((s0) + 0x58);                              // 0x0054e040: lw $s2, 0x58($s0)
    goto label_0x54e0ec;                                        // 0x0054e044: b 0x54e0ec
    s1 = 0;                                                     // 0x0054e048: move $s1, $zero
label_0x54e04c:
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054e04c: lw $v1, 0x4c($s0)
    a0 = s2 + s1;                                               // 0x0054e050: addu $a0, $s2, $s1
    v0 = v1 << 3;                                               // 0x0054e054: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x0054e058: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054e05c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054e060: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0054e064: sll $v0, $v0, 3
    v1 = s0 + v0;                                               // 0x0054e068: addu $v1, $s0, $v0
    v0 = *(int16_t*)((v1) + 0x2c2);                             // 0x0054e06c: lh $v0, 0x2c2($v1)
    at = (a0 < v0) ? 1 : 0;                                     // 0x0054e070: slt $at, $a0, $v0
    if (at == 0) goto label_0x54e0f8;                           // 0x0054e074: beqz $at, 0x54e0f8
    /* nop */                                                   // 0x0054e078: nop 
    v0 = a0 << 1;                                               // 0x0054e07c: sll $v0, $a0, 1
    v0 = v1 + v0;                                               // 0x0054e080: addu $v0, $v1, $v0
    a1 = *(int16_t*)((v0) + 0x2c4);                             // 0x0054e084: lh $a1, 0x2c4($v0)
    func_0054dc70();  // 54dc70                                 // 0x0054e088: jal 0x54dc70
    a0 = s0;                                                    // 0x0054e08c: move $a0, $s0
    a0 = sp + 0x40;                                             // 0x0054e090: addiu $a0, $sp, 0x40
    func_0010ac68();  // 10ac68                                 // 0x0054e094: jal 0x10ac68
    a1 = s0 + 0x1b0;                                            // 0x0054e098: addiu $a1, $s0, 0x1b0
    func_001b6150();  // 1b6150                                 // 0x0054e09c: jal 0x1b6150
    a0 = sp + 0x40;                                             // 0x0054e0a0: addiu $a0, $sp, 0x40
    if (v0 == 0) goto label_0x54e0e8;                           // 0x0054e0a4: beqz $v0, 0x54e0e8
    /* nop */                                                   // 0x0054e0a8: nop 
    v0 = v0 << 3;                                               // 0x0054e0ac: sll $v0, $v0, 3
    v1 = 0x280;                                                 // 0x0054e0b0: addiu $v1, $zero, 0x280
    v0 = v1 - v0;                                               // 0x0054e0b4: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x54e0c8;                           // 0x0054e0b8: bgez $v0, 0x54e0c8
    v1 = v0 >> 1;                                               // 0x0054e0bc: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0054e0c0: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0054e0c4: sra $v1, $v0, 1
label_0x54e0c8:
    v0 = s1 << 1;                                               // 0x0054e0c8: sll $v0, $s1, 1
    a0 = v1 + -0x14;                                            // 0x0054e0cc: addiu $a0, $v1, -0x14
    v0 = v0 + s1;                                               // 0x0054e0d0: addu $v0, $v0, $s1
    v0 = v0 << 3;                                               // 0x0054e0d4: sll $v0, $v0, 3
    func_001b4ff0();  // 1b4ff0                                 // 0x0054e0d8: jal 0x1b4ff0
    a1 = v0 + 0xaa;                                             // 0x0054e0dc: addiu $a1, $v0, 0xaa
    func_001b5090();  // 1b5090                                 // 0x0054e0e0: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054e0e4: addiu $a0, $sp, 0x40
label_0x54e0e8:
    s1 = s1 + 1;                                                // 0x0054e0e8: addiu $s1, $s1, 1
label_0x54e0ec:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054e0ec: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x54e04c;                           // 0x0054e0f0: bnez $v0, 0x54e04c
    /* nop */                                                   // 0x0054e0f4: nop 
label_0x54e0f8:
    a1 = 0x56 << 16;                                            // 0x0054e0f8: lui $a1, 0x56
    a0 = sp + 0x140;                                            // 0x0054e0fc: addiu $a0, $sp, 0x140
    a1 = 0x00565e7e;  // a1 + 0x5e7e                            // 0x0054e100: addiu $a1, $a1, 0x5e7e
    v1 = 7;                                                     // 0x0054e104: addiu $v1, $zero, 7
label_0x54e108:
    v0 = *(int16_t*)(a1);                                       // 0x0054e108: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054e10c: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054e110: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054e114: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054e118: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54e108;                            // 0x0054e11c: bgtz $v1, 0x54e108
    /* nop */                                                   // 0x0054e120: nop 
    t3 = *(int32_t*)((s0) + 0x50);                              // 0x0054e124: lw $t3, 0x50($s0)
    s1 = sp + 0x148;                                            // 0x0054e128: addiu $s1, $sp, 0x148
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0054e12c: lw $v1, 0x58($s0)
    a1 = 0x56 << 16;                                            // 0x0054e130: lui $a1, 0x56
    t0 = 0xffff << 16;                                          // 0x0054e134: lui $t0, 0xffff
    v0 = *(int16_t*)(s1);                                       // 0x0054e138: lh $v0, 0($s1)
    a0 = sp + 0x140;                                            // 0x0054e13c: addiu $a0, $sp, 0x140
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054e140: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054e144: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0054e148: move $a3, $zero
    t1 = 0;                                                     // 0x0054e14c: move $t1, $zero
    t2 = t0;                                                    // 0x0054e150: move $t2, $t0
    t3 = t3 - v1;                                               // 0x0054e154: subu $t3, $t3, $v1
    v1 = t3 << 1;                                               // 0x0054e158: sll $v1, $t3, 1
    v1 = v1 + t3;                                               // 0x0054e15c: addu $v1, $v1, $t3
    v1 = v1 << 3;                                               // 0x0054e160: sll $v1, $v1, 3
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054e164: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054e168: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0054e16c: addu $v0, $v0, $v1
    func_0054e3b0();  // 54e3b0                                 // 0x0054e170: jal 0x54e3b0
    *(uint16_t*)(s1) = v0;                                      // 0x0054e174: sh $v0, 0($s1)
    a1 = 0x56 << 16;                                            // 0x0054e178: lui $a1, 0x56
    a0 = sp + 0x140;                                            // 0x0054e17c: addiu $a0, $sp, 0x140
    a1 = 0x00565f96;  // a1 + 0x5f96                            // 0x0054e180: addiu $a1, $a1, 0x5f96
    v1 = 7;                                                     // 0x0054e184: addiu $v1, $zero, 7
label_0x54e188:
    v0 = *(int16_t*)(a1);                                       // 0x0054e188: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054e18c: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054e190: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054e194: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054e198: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54e188;                            // 0x0054e19c: bgtz $v1, 0x54e188
    /* nop */                                                   // 0x0054e1a0: nop 
    t3 = *(int32_t*)((s0) + 0x50);                              // 0x0054e1a4: lw $t3, 0x50($s0)
    a1 = 0x56 << 16;                                            // 0x0054e1a8: lui $a1, 0x56
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0054e1ac: lw $v1, 0x58($s0)
    a3 = 0xffff << 16;                                          // 0x0054e1b0: lui $a3, 0xffff
    v0 = *(int16_t*)(s1);                                       // 0x0054e1b4: lh $v0, 0($s1)
    a0 = sp + 0x140;                                            // 0x0054e1b8: addiu $a0, $sp, 0x140
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054e1bc: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054e1c0: addiu $a2, $zero, 1
    t0 = 0;                                                     // 0x0054e1c4: move $t0, $zero
    t1 = a3;                                                    // 0x0054e1c8: move $t1, $a3
    t2 = 0;                                                     // 0x0054e1cc: move $t2, $zero
    t3 = t3 - v1;                                               // 0x0054e1d0: subu $t3, $t3, $v1
    v1 = t3 << 1;                                               // 0x0054e1d4: sll $v1, $t3, 1
    v1 = v1 + t3;                                               // 0x0054e1d8: addu $v1, $v1, $t3
    v1 = v1 << 3;                                               // 0x0054e1dc: sll $v1, $v1, 3
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054e1e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054e1e4: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0054e1e8: addu $v0, $v0, $v1
    func_0054e3b0();  // 54e3b0                                 // 0x0054e1ec: jal 0x54e3b0
    *(uint16_t*)(s1) = v0;                                      // 0x0054e1f0: sh $v0, 0($s1)
    a0 = 0x56 << 16;                                            // 0x0054e1f4: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054e1f8: lui $a1, 0x56
    a0 = 0x00565ea8;  // a0 + 0x5ea8                            // 0x0054e1fc: addiu $a0, $a0, 0x5ea8
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054e200: addiu $a1, $a1, 0x5540
    a2 = 4;                                                     // 0x0054e204: addiu $a2, $zero, 4
    func_0054bdb0();  // 54bdb0                                 // 0x0054e208: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054e20c: addiu $a3, $zero, -1
    at = 0x57 << 16;                                            // 0x0054e210: lui $at, 0x57
    a1 = g_0056849c;  // Global at 0x0056849c                   // 0x0054e214: lw $a1, -0x7b64($at)
    func_0010ac68();  // 10ac68                                 // 0x0054e218: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054e21c: addiu $a0, $sp, 0x40
    a0 = 0xa2;                                                  // 0x0054e220: addiu $a0, $zero, 0xa2
    func_001b4ff0();  // 1b4ff0                                 // 0x0054e224: jal 0x1b4ff0
    a1 = 0x108;                                                 // 0x0054e228: addiu $a1, $zero, 0x108
    func_001b5090();  // 1b5090                                 // 0x0054e22c: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054e230: addiu $a0, $sp, 0x40
    at = 0x57 << 16;                                            // 0x0054e234: lui $at, 0x57
    a1 = g_005684b0;  // Global at 0x005684b0                   // 0x0054e238: lw $a1, -0x7b50($at)
    func_0010ac68();  // 10ac68                                 // 0x0054e23c: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054e240: addiu $a0, $sp, 0x40
    a0 = 0x128;                                                 // 0x0054e244: addiu $a0, $zero, 0x128
    func_001b4ff0();  // 1b4ff0                                 // 0x0054e248: jal 0x1b4ff0
    a1 = 0x108;                                                 // 0x0054e24c: addiu $a1, $zero, 0x108
    func_001b5090();  // 1b5090                                 // 0x0054e250: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054e254: addiu $a0, $sp, 0x40
    at = 0x57 << 16;                                            // 0x0054e258: lui $at, 0x57
    a1 = g_005684a4;  // Global at 0x005684a4                   // 0x0054e25c: lw $a1, -0x7b5c($at)
    func_0010ac68();  // 10ac68                                 // 0x0054e260: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054e264: addiu $a0, $sp, 0x40
    a0 = 0xe0;                                                  // 0x0054e268: addiu $a0, $zero, 0xe0
    func_001b4ff0();  // 1b4ff0                                 // 0x0054e26c: jal 0x1b4ff0
    a1 = 0x118;                                                 // 0x0054e270: addiu $a1, $zero, 0x118
    func_001b5090();  // 1b5090                                 // 0x0054e274: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054e278: addiu $a0, $sp, 0x40
    at = 0x57 << 16;                                            // 0x0054e27c: lui $at, 0x57
    a1 = g_005684a8;  // Global at 0x005684a8                   // 0x0054e280: lw $a1, -0x7b58($at)
    func_0010ac68();  // 10ac68                                 // 0x0054e284: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x0054e288: addiu $a0, $sp, 0x40
    a0 = 0x154;                                                 // 0x0054e28c: addiu $a0, $zero, 0x154
    func_001b4ff0();  // 1b4ff0                                 // 0x0054e290: jal 0x1b4ff0
    a1 = 0x118;                                                 // 0x0054e294: addiu $a1, $zero, 0x118
    func_001b5090();  // 1b5090                                 // 0x0054e298: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0054e29c: addiu $a0, $sp, 0x40
label_0x54e2a0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054e2a0: ld $ra, 0x30($sp)
label_0x54e2a4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054e2a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e2a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e2ac: lq $s0, 0($sp)
    return;                                                     // 0x0054e2b0: jr $ra
    sp = sp + 0x150;                                            // 0x0054e2b4: addiu $sp, $sp, 0x150
}
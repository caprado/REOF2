void func_00543ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00543ee0: addiu $sp, $sp, -0x30
    v0 = 4;                                                     // 0x00543ee4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00543ee8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543eec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00543ef0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00543ef4: move $s1, $a0
    v1 = *(int8_t*)((a0) + 0x10);                               // 0x00543ef8: lb $v1, 0x10($a0)
    if (v1 == v0) goto label_0x544168;                          // 0x00543efc: beq $v1, $v0, 0x544168
    s0 = a1;                                                    // 0x00543f00: move $s0, $a1
    a2 = 3;                                                     // 0x00543f04: addiu $a2, $zero, 3
    if (v1 == a2) goto label_0x5440c4;                          // 0x00543f08: beq $v1, $a2, 0x5440c4
    v0 = 2;                                                     // 0x00543f0c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54408c;                          // 0x00543f10: beq $v1, $v0, 0x54408c
    a1 = 0;                                                     // 0x00543f14: move $a1, $zero
    a1 = 1;                                                     // 0x00543f18: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x544054;                          // 0x00543f1c: beq $v1, $a1, 0x544054
    /* nop */                                                   // 0x00543f20: nop 
    if (v1 == 0) goto label_0x543f34;                           // 0x00543f24: beqz $v1, 0x543f34
    /* nop */                                                   // 0x00543f28: nop 
    goto label_0x54418c;                                        // 0x00543f2c: b 0x54418c
    v0 = 0;                                                     // 0x00543f30: move $v0, $zero
label_0x543f34:
    v1 = 0x15c;                                                 // 0x00543f34: addiu $v1, $zero, 0x15c
    v0 = 0x63 << 16;                                            // 0x00543f38: lui $v0, 0x63
    v1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x00543f3c: mult $v1, $s0, $v1
    v0 = 0x0062caee;  // v0 + -0x3512                           // 0x00543f40: addiu $v0, $v0, -0x3512
    v0 = v0 + v1;                                               // 0x00543f44: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00543f48: lbu $v0, 0($v0)
    if (v0 == a2) goto label_0x543f5c;                          // 0x00543f4c: beq $v0, $a2, 0x543f5c
    a0 = s0 & 0xffff;                                           // 0x00543f50: andi $a0, $s0, 0xffff
    goto label_0x54418c;                                        // 0x00543f54: b 0x54418c
    v0 = -1;                                                    // 0x00543f58: addiu $v0, $zero, -1
label_0x543f5c:
    func_005522f0();  // 5522f0                                 // 0x00543f5c: jal 0x5522f0
    /* nop */                                                   // 0x00543f60: nop 
    *(uint8_t*)((s1) + 0x8e4) = 0;                              // 0x00543f64: sb $zero, 0x8e4($s1)
    a0 = v0 & 0xff;                                             // 0x00543f68: andi $a0, $v0, 0xff
    if (a0 == 0) goto label_0x543fc4;                           // 0x00543f6c: beqz $a0, 0x543fc4
    *(uint8_t*)((s1) + 0x8e5) = 0;                              // 0x00543f70: sb $zero, 0x8e5($s1)
    at = 0x31 << 16;                                            // 0x00543f74: lui $at, 0x31
    v0 = a0 & 0xff;                                             // 0x00543f78: andi $v0, $a0, 0xff
    v1 = g_003131a0;  // Global at 0x003131a0                   // 0x00543f7c: lbu $v1, 0x31a0($at)
    if (v0 != v1) goto label_0x543fb4;                          // 0x00543f80: bne $v0, $v1, 0x543fb4
    at = 0x31 << 16;                                            // 0x00543f84: lui $at, 0x31
    v0 = g_003131a1;  // Global at 0x003131a1                   // 0x00543f88: lbu $v0, 0x31a1($at)
    if (v0 > 0) goto label_0x543fa0;                            // 0x00543f8c: bgtz $v0, 0x543fa0
    v0 = 4;                                                     // 0x00543f90: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x00543f94: sb $v0, 0x10($s1)
    goto label_0x544188;                                        // 0x00543f98: b 0x544188
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x00543f9c: sb $zero, 0x11($s1)
label_0x543fa0:
    *(uint8_t*)((s1) + 0x8e4) = v1;                             // 0x00543fa0: sb $v1, 0x8e4($s1)
    at = 0x31 << 16;                                            // 0x00543fa4: lui $at, 0x31
    v0 = g_003131a1;  // Global at 0x003131a1                   // 0x00543fa8: lbu $v0, 0x31a1($at)
    goto label_0x543fc4;                                        // 0x00543fac: b 0x543fc4
    *(uint8_t*)((s1) + 0x8e5) = v0;                             // 0x00543fb0: sb $v0, 0x8e5($s1)
label_0x543fb4:
    *(uint8_t*)((s1) + 0x8e4) = a0;                             // 0x00543fb4: sb $a0, 0x8e4($s1)
    func_00552330();  // 552330                                 // 0x00543fb8: jal 0x552330
    a0 = s0 & 0xffff;                                           // 0x00543fbc: andi $a0, $s0, 0xffff
    *(uint8_t*)((s1) + 0x8e5) = v0;                             // 0x00543fc0: sb $v0, 0x8e5($s1)
label_0x543fc4:
    func_005521b0();  // 5521b0                                 // 0x00543fc4: jal 0x5521b0
    a0 = s0 & 0xffff;                                           // 0x00543fc8: andi $a0, $s0, 0xffff
    a0 = (int64_t)v0 << 0x38;                                   // 0x00543fcc: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00543fd0: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00543fd4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x544014;                          // 0x00543fd8: bne $a0, $v1, 0x544014
    at = 0x31 << 16;                                            // 0x00543fdc: lui $at, 0x31
    v0 = g_003137b1;  // Global at 0x003137b1                   // 0x00543fe0: lbu $v0, 0x37b1($at)
    if (v0 == v1) goto label_0x544038;                          // 0x00543fe4: beq $v0, $v1, 0x544038
    /* nop */                                                   // 0x00543fe8: nop 
    if (v0 == 0) goto label_0x544004;                           // 0x00543fec: beqz $v0, 0x544004
    /* nop */                                                   // 0x00543ff0: nop 
    v0 = 1;                                                     // 0x00543ff4: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x00543ff8: sb $v0, 0x10($s1)
    goto label_0x544188;                                        // 0x00543ffc: b 0x544188
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x00544000: sb $zero, 0x11($s1)
label_0x544004:
    v0 = 3;                                                     // 0x00544004: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x00544008: sb $v0, 0x10($s1)
    goto label_0x544188;                                        // 0x0054400c: b 0x544188
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x00544010: sb $zero, 0x11($s1)
label_0x544014:
    v0 = 1;                                                     // 0x00544014: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x544038;                          // 0x00544018: bne $a0, $v0, 0x544038
    at = 0x31 << 16;                                            // 0x0054401c: lui $at, 0x31
    v0 = g_003137b1;  // Global at 0x003137b1                   // 0x00544020: lbu $v0, 0x37b1($at)
    if (v0 != v1) goto label_0x544038;                          // 0x00544024: bne $v0, $v1, 0x544038
    /* nop */                                                   // 0x00544028: nop 
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x0054402c: sb $v1, 0x10($s1)
    goto label_0x544188;                                        // 0x00544030: b 0x544188
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x00544034: sb $zero, 0x11($s1)
label_0x544038:
    *(uint8_t*)((s1) + 0x98a) = 0;                              // 0x00544038: sb $zero, 0x98a($s1)
    v1 = s0 + 1;                                                // 0x0054403c: addiu $v1, $s0, 1
    *(uint8_t*)((s1) + 0x98a) = 0;                              // 0x00544040: sb $zero, 0x98a($s1)
    at = 0x63 << 16;                                            // 0x00544044: lui $at, 0x63
    v0 = 1;                                                     // 0x00544048: addiu $v0, $zero, 1
    goto label_0x54418c;                                        // 0x0054404c: b 0x54418c
    g_0062d878 = v1;  // Global at 0x0062d878                   // 0x00544050: sb $v1, -0x2788($at)
label_0x544054:
    func_005441a0();  // 5441a0                                 // 0x00544054: jal 0x5441a0
    /* nop */                                                   // 0x00544058: nop 
    if (v0 == 0) goto label_0x544188;                           // 0x0054405c: beqz $v0, 0x544188
    /* nop */                                                   // 0x00544060: nop 
    if (v0 >= 0) goto label_0x544074;                           // 0x00544064: bgez $v0, 0x544074
    /* nop */                                                   // 0x00544068: nop 
    goto label_0x54418c;                                        // 0x0054406c: b 0x54418c
    v0 = -1;                                                    // 0x00544070: addiu $v0, $zero, -1
label_0x544074:
    *(uint8_t*)((s1) + 0x98a) = 0;                              // 0x00544074: sb $zero, 0x98a($s1)
    v0 = s0 + 1;                                                // 0x00544078: addiu $v0, $s0, 1
    at = 0x63 << 16;                                            // 0x0054407c: lui $at, 0x63
    g_0062d878 = v0;  // Global at 0x0062d878                   // 0x00544080: sb $v0, -0x2788($at)
    goto label_0x54418c;                                        // 0x00544084: b 0x54418c
    v0 = 1;                                                     // 0x00544088: addiu $v0, $zero, 1
label_0x54408c:
    func_005441a0();  // 5441a0                                 // 0x0054408c: jal 0x5441a0
    /* nop */                                                   // 0x00544090: nop 
    if (v0 == 0) goto label_0x544188;                           // 0x00544094: beqz $v0, 0x544188
    /* nop */                                                   // 0x00544098: nop 
    if (v0 >= 0) goto label_0x5440ac;                           // 0x0054409c: bgez $v0, 0x5440ac
    /* nop */                                                   // 0x005440a0: nop 
    goto label_0x54418c;                                        // 0x005440a4: b 0x54418c
    v0 = -1;                                                    // 0x005440a8: addiu $v0, $zero, -1
label_0x5440ac:
    *(uint8_t*)((s1) + 0x98a) = 0;                              // 0x005440ac: sb $zero, 0x98a($s1)
    v0 = s0 + 1;                                                // 0x005440b0: addiu $v0, $s0, 1
    at = 0x63 << 16;                                            // 0x005440b4: lui $at, 0x63
    g_0062d878 = v0;  // Global at 0x0062d878                   // 0x005440b8: sb $v0, -0x2788($at)
    goto label_0x54418c;                                        // 0x005440bc: b 0x54418c
    v0 = 1;                                                     // 0x005440c0: addiu $v0, $zero, 1
label_0x5440c4:
    v1 = *(int8_t*)((s1) + 0x11);                               // 0x005440c4: lb $v1, 0x11($s1)
    v0 = 2;                                                     // 0x005440c8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x544140;                          // 0x005440cc: beq $v1, $v0, 0x544140
    a0 = 0x30;                                                  // 0x005440d0: addiu $a0, $zero, 0x30
    v0 = 1;                                                     // 0x005440d4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x544110;                          // 0x005440d8: beq $v1, $v0, 0x544110
    /* nop */                                                   // 0x005440dc: nop 
    if (v1 == 0) goto label_0x5440f0;                           // 0x005440e0: beqz $v1, 0x5440f0
    a0 = -0x4f;                                                 // 0x005440e4: addiu $a0, $zero, -0x4f
    goto label_0x544188;                                        // 0x005440e8: b 0x544188
    /* nop */                                                   // 0x005440ec: nop 
label_0x5440f0:
    func_00550180();  // 550180                                 // 0x005440f0: jal 0x550180
    /* nop */                                                   // 0x005440f4: nop 
    v0 = 0x10;                                                  // 0x005440f8: addiu $v0, $zero, 0x10
    *(uint16_t*)((s1) + 0x16) = v0;                             // 0x005440fc: sh $v0, 0x16($s1)
    v0 = *(int8_t*)((s1) + 0x11);                               // 0x00544100: lb $v0, 0x11($s1)
    v0 = v0 + 1;                                                // 0x00544104: addiu $v0, $v0, 1
    goto label_0x544188;                                        // 0x00544108: b 0x544188
    *(uint8_t*)((s1) + 0x11) = v0;                              // 0x0054410c: sb $v0, 0x11($s1)
label_0x544110:
    v0 = *(int16_t*)((s1) + 0x16);                              // 0x00544110: lh $v0, 0x16($s1)
    v0 = v0 + -1;                                               // 0x00544114: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x16) = v0;                             // 0x00544118: sh $v0, 0x16($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0054411c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00544120: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x544188;                           // 0x00544124: bgez $v0, 0x544188
    /* nop */                                                   // 0x00544128: nop 
    *(uint16_t*)((s1) + 0x16) = 0;                              // 0x0054412c: sh $zero, 0x16($s1)
    v0 = *(int8_t*)((s1) + 0x11);                               // 0x00544130: lb $v0, 0x11($s1)
    v0 = v0 + 1;                                                // 0x00544134: addiu $v0, $v0, 1
    goto label_0x544188;                                        // 0x00544138: b 0x544188
    *(uint8_t*)((s1) + 0x11) = v0;                              // 0x0054413c: sb $v0, 0x11($s1)
label_0x544140:
    func_00548290();  // 548290                                 // 0x00544140: jal 0x548290
    /* nop */                                                   // 0x00544144: nop 
    if (v0 == 0) goto label_0x544188;                           // 0x00544148: beqz $v0, 0x544188
    a0 = 0x4c;                                                  // 0x0054414c: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x00544150: jal 0x550570
    /* nop */                                                   // 0x00544154: nop 
    func_001b8010();  // 1b8010                                 // 0x00544158: jal 0x1b8010
    a0 = 1;                                                     // 0x0054415c: addiu $a0, $zero, 1
    goto label_0x54418c;                                        // 0x00544160: b 0x54418c
    v0 = -1;                                                    // 0x00544164: addiu $v0, $zero, -1
label_0x544168:
    v1 = 3;                                                     // 0x00544168: addiu $v1, $zero, 3
    v0 = 1;                                                     // 0x0054416c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x00544170: sb $v1, 0x10($s1)
    a0 = -0x4b;                                                 // 0x00544174: addiu $a0, $zero, -0x4b
    func_00550180();  // 550180                                 // 0x00544178: jal 0x550180
    *(uint8_t*)((s1) + 0x11) = v0;                              // 0x0054417c: sb $v0, 0x11($s1)
    v0 = 0x10;                                                  // 0x00544180: addiu $v0, $zero, 0x10
    *(uint16_t*)((s1) + 0x16) = v0;                             // 0x00544184: sh $v0, 0x16($s1)
label_0x544188:
    v0 = 0;                                                     // 0x00544188: move $v0, $zero
label_0x54418c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054418c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00544190: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00544194: lq $s0, 0($sp)
    return;                                                     // 0x00544198: jr $ra
    sp = sp + 0x30;                                             // 0x0054419c: addiu $sp, $sp, 0x30
}
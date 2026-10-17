void func_0059aad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0059aad0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0059aad4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059aad8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059aadc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059aae0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0059aae4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059aae8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059aaec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059aaf0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059aaf4: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0059aaf8: move $s0, $a1
    s4 = s0 - s5;                                               // 0x0059aafc: subu $s4, $s0, $s5
    if (s4 != 0) goto label_0x59ab10;                           // 0x0059ab00: bnez $s4, 0x59ab10
    /* nop */                                                   // 0x0059ab04: nop 
    goto label_0x59afd8;                                        // 0x0059ab08: b 0x59afd8
    v0 = 0;                                                     // 0x0059ab0c: move $v0, $zero
label_0x59ab10:
    v1 = 0x69 << 16;                                            // 0x0059ab10: lui $v1, 0x69
    v0 = s5 << 3;                                               // 0x0059ab14: sll $v0, $s5, 3
    v1 = 0x006951d0;  // v1 + 0x51d0                            // 0x0059ab18: addiu $v1, $v1, 0x51d0
    v0 = v0 - s5;                                               // 0x0059ab1c: subu $v0, $v0, $s5
    s3 = v1 + s5;                                               // 0x0059ab20: addu $s3, $v1, $s5
    s2 = 0;                                                     // 0x0059ab24: move $s2, $zero
    a0 = *(uint8_t*)(s3);                                       // 0x0059ab28: lbu $a0, 0($s3)
    v1 = v0 << 2;                                               // 0x0059ab2c: sll $v1, $v0, 2
    v0 = 0x68 << 16;                                            // 0x0059ab30: lui $v0, 0x68
    v0 = 0x006827c0;  // v0 + 0x27c0                            // 0x0059ab34: addiu $v0, $v0, 0x27c0
    func_0059e710();  // 59e710                                 // 0x0059ab38: jal 0x59e710
    s6 = v0 + v1;                                               // 0x0059ab3c: addu $s6, $v0, $v1
    if (v0 == 0) goto label_0x59ab9c;                           // 0x0059ab40: beqz $v0, 0x59ab9c
    /* nop */                                                   // 0x0059ab44: nop 
    s2 = 0x1f;                                                  // 0x0059ab48: daddiu $s2, $zero, 0x1f
    goto label_0x59ab6c;                                        // 0x0059ab4c: b 0x59ab6c
    s1 = 1;                                                     // 0x0059ab50: addiu $s1, $zero, 1
    v0 = s3 + s1;                                               // 0x0059ab54: addu $v0, $s3, $s1
label_0x59ab58:
    func_0059e710();  // 59e710                                 // 0x0059ab58: jal 0x59e710
    a0 = *(uint8_t*)(v0);                                       // 0x0059ab5c: lbu $a0, 0($v0)
    if (v0 == 0) goto label_0x59ab78;                           // 0x0059ab60: beqz $v0, 0x59ab78
    /* nop */                                                   // 0x0059ab64: nop 
    s1 = s1 + 1;                                                // 0x0059ab68: addiu $s1, $s1, 1
label_0x59ab6c:
    v0 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x0059ab6c: sltu $v0, $s1, $s4
    if (v0 != 0) goto label_0x59ab58;                           // 0x0059ab70: bnez $v0, 0x59ab58
    v0 = s3 + s1;                                               // 0x0059ab74: addu $v0, $s3, $s1
label_0x59ab78:
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059ab78: lw $v0, -0x5cd8($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0059ab7c: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x59ae2c;                           // 0x0059ab80: bnez $v0, 0x59ae2c
    v1 = s3;                                                    // 0x0059ab84: move $v1, $s3
    v0 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x0059ab88: sltu $v0, $s1, $s4
    if (v0 != 0) goto label_0x59ae28;                           // 0x0059ab8c: bnez $v0, 0x59ae28
    /* nop */                                                   // 0x0059ab90: nop 
    goto label_0x59afd8;                                        // 0x0059ab94: b 0x59afd8
    v0 = 0;                                                     // 0x0059ab98: move $v0, $zero
label_0x59ab9c:
    func_0059e730();  // 59e730                                 // 0x0059ab9c: jal 0x59e730
    a0 = *(uint8_t*)(s3);                                       // 0x0059aba0: lbu $a0, 0($s3)
    if (v0 == 0) goto label_0x59ac00;                           // 0x0059aba4: beqz $v0, 0x59ac00
    /* nop */                                                   // 0x0059aba8: nop 
    s2 = 0x19;                                                  // 0x0059abac: daddiu $s2, $zero, 0x19
    goto label_0x59abd0;                                        // 0x0059abb0: b 0x59abd0
    s1 = 1;                                                     // 0x0059abb4: addiu $s1, $zero, 1
    v0 = s3 + s1;                                               // 0x0059abb8: addu $v0, $s3, $s1
label_0x59abbc:
    func_0059e6f0();  // 59e6f0                                 // 0x0059abbc: jal 0x59e6f0
    a0 = *(uint8_t*)(v0);                                       // 0x0059abc0: lbu $a0, 0($v0)
    if (v0 == 0) goto label_0x59abdc;                           // 0x0059abc4: beqz $v0, 0x59abdc
    /* nop */                                                   // 0x0059abc8: nop 
    s1 = s1 + 1;                                                // 0x0059abcc: addiu $s1, $s1, 1
label_0x59abd0:
    v0 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x0059abd0: sltu $v0, $s1, $s4
    if (v0 != 0) goto label_0x59abbc;                           // 0x0059abd4: bnez $v0, 0x59abbc
    v0 = s3 + s1;                                               // 0x0059abd8: addu $v0, $s3, $s1
label_0x59abdc:
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059abdc: lw $v0, -0x5cd8($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0059abe0: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x59ae28;                           // 0x0059abe4: bnez $v0, 0x59ae28
    /* nop */                                                   // 0x0059abe8: nop 
    v0 = ((unsigned)s1 < (unsigned)s4) ? 1 : 0;                 // 0x0059abec: sltu $v0, $s1, $s4
    if (v0 != 0) goto label_0x59ae28;                           // 0x0059abf0: bnez $v0, 0x59ae28
    /* nop */                                                   // 0x0059abf4: nop 
    goto label_0x59afd8;                                        // 0x0059abf8: b 0x59afd8
    v0 = 0;                                                     // 0x0059abfc: move $v0, $zero
label_0x59ac00:
    func_0059e750();  // 59e750                                 // 0x0059ac00: jal 0x59e750
    a0 = *(uint8_t*)(s3);                                       // 0x0059ac04: lbu $a0, 0($s3)
    if (v0 == 0) goto label_0x59ac44;                           // 0x0059ac08: beqz $v0, 0x59ac44
    /* nop */                                                   // 0x0059ac0c: nop 
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059ac10: lw $v0, -0x5cd8($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0059ac14: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x59ac38;                           // 0x0059ac18: bnez $v0, 0x59ac38
    s0 = 1;                                                     // 0x0059ac1c: addiu $s0, $zero, 1
    at = ((unsigned)s4 < (unsigned)2) ? 1 : 0;                  // 0x0059ac20: sltiu $at, $s4, 2
    if (at == 0) goto label_0x59ac34;                           // 0x0059ac24: beqz $at, 0x59ac34
    /* nop */                                                   // 0x0059ac28: nop 
    goto label_0x59afd8;                                        // 0x0059ac2c: b 0x59afd8
    v0 = 0;                                                     // 0x0059ac30: move $v0, $zero
label_0x59ac34:
    s0 = 1;                                                     // 0x0059ac34: addiu $s0, $zero, 1
label_0x59ac38:
    s2 = 0x19;                                                  // 0x0059ac38: daddiu $s2, $zero, 0x19
    goto label_0x59afd0;                                        // 0x0059ac3c: b 0x59afd0
    s1 = s0;                                                    // 0x0059ac40: move $s1, $s0
label_0x59ac44:
    v1 = *(int8_t*)(s3);                                        // 0x0059ac44: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x59ac98;                           // 0x0059ac48: beqz $v1, 0x59ac98
    a0 = (int64_t)v1 << 0x38;                                   // 0x0059ac4c: dsll32 $a0, $v1, 0x18
    v0 = *(uint8_t*)(s3);                                       // 0x0059ac50: lbu $v0, 0($s3)
    at = (v0 < 0xa0) ? 1 : 0;                                   // 0x0059ac54: slti $at, $v0, 0xa0
    if (at == 0) goto label_0x59ac94;                           // 0x0059ac58: beqz $at, 0x59ac94
    /* nop */                                                   // 0x0059ac5c: nop 
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059ac60: lw $v0, -0x5cd8($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0059ac64: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x59ac88;                           // 0x0059ac68: bnez $v0, 0x59ac88
    s0 = 1;                                                     // 0x0059ac6c: addiu $s0, $zero, 1
    at = ((unsigned)s4 < (unsigned)2) ? 1 : 0;                  // 0x0059ac70: sltiu $at, $s4, 2
    if (at == 0) goto label_0x59ac84;                           // 0x0059ac74: beqz $at, 0x59ac84
    /* nop */                                                   // 0x0059ac78: nop 
    goto label_0x59afd8;                                        // 0x0059ac7c: b 0x59afd8
    v0 = 0;                                                     // 0x0059ac80: move $v0, $zero
label_0x59ac84:
    s0 = 1;                                                     // 0x0059ac84: addiu $s0, $zero, 1
label_0x59ac88:
    s2 = 0x29;                                                  // 0x0059ac88: daddiu $s2, $zero, 0x29
    goto label_0x59afd0;                                        // 0x0059ac8c: b 0x59afd0
    s1 = s0;                                                    // 0x0059ac90: move $s1, $s0
label_0x59ac94:
    a0 = (int64_t)v1 << 0x38;                                   // 0x0059ac94: dsll32 $a0, $v1, 0x18
label_0x59ac98:
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0059ac98: dsra32 $a0, $a0, 0x18
    if (a0 != 0) goto label_0x59ad00;                           // 0x0059ac9c: bnez $a0, 0x59ad00
    /* nop */                                                   // 0x0059aca0: nop 
    v1 = 0x69 << 16;                                            // 0x0059aca4: lui $v1, 0x69
    v0 = s5 << 3;                                               // 0x0059aca8: sll $v0, $s5, 3
    v1 = 0x00695200;  // v1 + 0x5200                            // 0x0059acac: addiu $v1, $v1, 0x5200
    v0 = v1 + v0;                                               // 0x0059acb0: addu $v0, $v1, $v0
    v0 = *(uint16_t*)(v0);                                      // 0x0059acb4: lhu $v0, 0($v0)
    v0 = v0 & 0xff00;                                           // 0x0059acb8: andi $v0, $v0, 0xff00
    if (v0 != 0) goto label_0x59ad00;                           // 0x0059acbc: bnez $v0, 0x59ad00
    /* nop */                                                   // 0x0059acc0: nop 
    goto label_0x59ace8;                                        // 0x0059acc4: b 0x59ace8
    s1 = s5 + 1;                                                // 0x0059acc8: addiu $s1, $s5, 1
    v0 = s1 << 3;                                               // 0x0059accc: sll $v0, $s1, 3
label_0x59acd0:
    v0 = v1 + v0;                                               // 0x0059acd0: addu $v0, $v1, $v0
    v0 = *(uint16_t*)(v0);                                      // 0x0059acd4: lhu $v0, 0($v0)
    v0 = v0 & 0xff00;                                           // 0x0059acd8: andi $v0, $v0, 0xff00
    if (v0 != 0) goto label_0x59acf8;                           // 0x0059acdc: bnez $v0, 0x59acf8
    a2 = 0x19;                                                  // 0x0059ace0: daddiu $a2, $zero, 0x19
    s1 = s1 + 1;                                                // 0x0059ace4: addiu $s1, $s1, 1
label_0x59ace8:
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x0059ace8: slt $v0, $s1, $s0
    if (v0 != 0) goto label_0x59acd0;                           // 0x0059acec: bnez $v0, 0x59acd0
    v0 = s1 << 3;                                               // 0x0059acf0: sll $v0, $s1, 3
    a2 = 0x19;                                                  // 0x0059acf4: daddiu $a2, $zero, 0x19
label_0x59acf8:
    goto label_0x59ad70;                                        // 0x0059acf8: b 0x59ad70
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059acfc: lw $v0, -0x5cd8($gp)
label_0x59ad00:
    if (a0 != 0) goto label_0x59ada0;                           // 0x0059ad00: bnez $a0, 0x59ada0
    /* nop */                                                   // 0x0059ad04: nop 
    v0 = 0x69 << 16;                                            // 0x0059ad08: lui $v0, 0x69
    v1 = s5 << 3;                                               // 0x0059ad0c: sll $v1, $s5, 3
    v0 = 0x00695200;  // v0 + 0x5200                            // 0x0059ad10: addiu $v0, $v0, 0x5200
    v0 = v0 + v1;                                               // 0x0059ad14: addu $v0, $v0, $v1
    a0 = *(uint16_t*)(v0);                                      // 0x0059ad18: lhu $a0, 0($v0)
    func_0059d400();  // 59d400                                 // 0x0059ad1c: jal 0x59d400
    a1 = 0;                                                     // 0x0059ad20: move $a1, $zero
    if (v0 == 0) goto label_0x59ada0;                           // 0x0059ad24: beqz $v0, 0x59ada0
    /* nop */                                                   // 0x0059ad28: nop 
    goto label_0x59ad5c;                                        // 0x0059ad2c: b 0x59ad5c
    s1 = s5 + 1;                                                // 0x0059ad30: addiu $s1, $s5, 1
label_0x59ad34:
    v0 = 0x69 << 16;                                            // 0x0059ad34: lui $v0, 0x69
    v1 = s1 << 3;                                               // 0x0059ad38: sll $v1, $s1, 3
    v0 = 0x00695200;  // v0 + 0x5200                            // 0x0059ad3c: addiu $v0, $v0, 0x5200
    v0 = v0 + v1;                                               // 0x0059ad40: addu $v0, $v0, $v1
    a0 = *(uint16_t*)(v0);                                      // 0x0059ad44: lhu $a0, 0($v0)
    func_0059d400();  // 59d400                                 // 0x0059ad48: jal 0x59d400
    a1 = 1;                                                     // 0x0059ad4c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x59ad6c;                           // 0x0059ad50: beqz $v0, 0x59ad6c
    a2 = 0x19;                                                  // 0x0059ad54: daddiu $a2, $zero, 0x19
    s1 = s1 + 1;                                                // 0x0059ad58: addiu $s1, $s1, 1
label_0x59ad5c:
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x0059ad5c: slt $v0, $s1, $s0
    if (v0 != 0) goto label_0x59ad34;                           // 0x0059ad60: bnez $v0, 0x59ad34
    /* nop */                                                   // 0x0059ad64: nop 
    a2 = 0x19;                                                  // 0x0059ad68: daddiu $a2, $zero, 0x19
label_0x59ad6c:
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059ad6c: lw $v0, -0x5cd8($gp)
label_0x59ad70:
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0059ad70: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x59ad90;                           // 0x0059ad74: bnez $v0, 0x59ad90
    a1 = s1 - s5;                                               // 0x0059ad78: subu $a1, $s1, $s5
    if (s1 != s0) goto label_0x59ad8c;                          // 0x0059ad7c: bne $s1, $s0, 0x59ad8c
    /* nop */                                                   // 0x0059ad80: nop 
    goto label_0x59afd8;                                        // 0x0059ad84: b 0x59afd8
    v0 = 0;                                                     // 0x0059ad88: move $v0, $zero
label_0x59ad8c:
    a1 = s1 - s5;                                               // 0x0059ad8c: subu $a1, $s1, $s5
label_0x59ad90:
    func_0059b110();  // 59b110                                 // 0x0059ad90: jal 0x59b110
    a0 = s5;                                                    // 0x0059ad94: move $a0, $s5
    goto label_0x59afd8;                                        // 0x0059ad98: b 0x59afd8
    v0 = 1;                                                     // 0x0059ad9c: addiu $v0, $zero, 1
label_0x59ada0:
    v0 = *(int8_t*)(s3);                                        // 0x0059ada0: lb $v0, 0($s3)
    if (v0 != 0) goto label_0x59ae28;                           // 0x0059ada4: bnez $v0, 0x59ae28
    s1 = 1;                                                     // 0x0059ada8: addiu $s1, $zero, 1
    s1 = s5 + 1;                                                // 0x0059adac: addiu $s1, $s5, 1
    goto label_0x59adcc;                                        // 0x0059adb0: b 0x59adcc
    s3 = s3 + 1;                                                // 0x0059adb4: addiu $s3, $s3, 1
label_0x59adb8:
    v0 = *(int8_t*)(s3);                                        // 0x0059adb8: lb $v0, 0($s3)
    if (v0 != 0) goto label_0x59add8;                           // 0x0059adbc: bnez $v0, 0x59add8
    /* nop */                                                   // 0x0059adc0: nop 
    s1 = s1 + 1;                                                // 0x0059adc4: addiu $s1, $s1, 1
    s3 = s3 + 1;                                                // 0x0059adc8: addiu $s3, $s3, 1
label_0x59adcc:
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x0059adcc: slt $v0, $s1, $s0
    if (v0 != 0) goto label_0x59adb8;                           // 0x0059add0: bnez $v0, 0x59adb8
    /* nop */                                                   // 0x0059add4: nop 
label_0x59add8:
    v0 = 0x69 << 16;                                            // 0x0059add8: lui $v0, 0x69
    v1 = s1 << 3;                                               // 0x0059addc: sll $v1, $s1, 3
    v0 = 0x006951f8;  // v0 + 0x51f8                            // 0x0059ade0: addiu $v0, $v0, 0x51f8
    s2 = v0 + v1;                                               // 0x0059ade4: addu $s2, $v0, $v1
    func_0059d440();  // 59d440                                 // 0x0059ade8: jal 0x59d440
    a0 = *(uint16_t*)(s2);                                      // 0x0059adec: lhu $a0, 0($s2)
    if (v0 == 0) goto label_0x59ae00;                           // 0x0059adf0: beqz $v0, 0x59ae00
    /* nop */                                                   // 0x0059adf4: nop 
    goto label_0x59ad6c;                                        // 0x0059adf8: b 0x59ad6c
    a2 = 0x28;                                                  // 0x0059adfc: daddiu $a2, $zero, 0x28
label_0x59ae00:
    func_0059d450();  // 59d450                                 // 0x0059ae00: jal 0x59d450
    a0 = *(uint16_t*)(s2);                                      // 0x0059ae04: lhu $a0, 0($s2)
    if (v0 == 0) goto label_0x59ae1c;                           // 0x0059ae08: beqz $v0, 0x59ae1c
    a2 = 0x19;                                                  // 0x0059ae0c: daddiu $a2, $zero, 0x19
    goto label_0x59ad6c;                                        // 0x0059ae10: b 0x59ad6c
    a2 = 0x29;                                                  // 0x0059ae14: daddiu $a2, $zero, 0x29
    a2 = 0x19;                                                  // 0x0059ae18: daddiu $a2, $zero, 0x19
label_0x59ae1c:
    goto label_0x59ad6c;                                        // 0x0059ae1c: b 0x59ad6c
    /* nop */                                                   // 0x0059ae20: nop 
    s1 = 1;                                                     // 0x0059ae24: addiu $s1, $zero, 1
label_0x59ae28:
    v1 = s3;                                                    // 0x0059ae28: move $v1, $s3
label_0x59ae2c:
    goto label_0x59ae44;                                        // 0x0059ae2c: b 0x59ae44
    s0 = 0;                                                     // 0x0059ae30: move $s0, $zero
label_0x59ae34:
    v0 = *(int8_t*)(v1);                                        // 0x0059ae34: lb $v0, 0($v1)
    if (v0 == 0) goto label_0x59ae50;                           // 0x0059ae38: beqz $v0, 0x59ae50
    v1 = v1 + 1;                                                // 0x0059ae3c: addiu $v1, $v1, 1
    s0 = s0 + 1;                                                // 0x0059ae40: addiu $s0, $s0, 1
label_0x59ae44:
    v0 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x0059ae44: sltu $v0, $s0, $s4
    if (v0 != 0) goto label_0x59ae34;                           // 0x0059ae48: bnez $v0, 0x59ae34
    /* nop */                                                   // 0x0059ae4c: nop 
label_0x59ae50:
    a1 = (int64_t)s0 << 0x30;                                   // 0x0059ae50: dsll32 $a1, $s0, 0x10
    a2 = 0x68 << 16;                                            // 0x0059ae54: lui $a2, 0x68
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0059ae58: dsra32 $a1, $a1, 0x10
    a0 = s3;                                                    // 0x0059ae5c: move $a0, $s3
    func_00596a60();  // 596a60                                 // 0x0059ae60: jal 0x596a60
    a2 = 0x006826e0;  // a2 + 0x26e0                            // 0x0059ae64: addiu $a2, $a2, 0x26e0
    v0 = v0 + 3;                                                // 0x0059ae68: addi $v0, $v0, 3
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x0059ae6c: sltiu $at, $v0, 6
    if (at == 0) goto label_0x59af20;                           // 0x0059ae70: beqz $at, 0x59af20
    /* nop */                                                   // 0x0059ae74: nop 
    v1 = 0x5f << 16;                                            // 0x0059ae78: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x0059ae7c: sll $v0, $v0, 2
    v1 = 0x005f6cd0;  // v1 + 0x6cd0                            // 0x0059ae80: addiu $v1, $v1, 0x6cd0
    v0 = v0 + v1;                                               // 0x0059ae84: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0059ae88: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0059ae8c: jr $v0
    /* nop */                                                   // 0x0059ae90: nop 
label_0x59ae94:
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059ae94: lw $v0, -0x5cd8($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0059ae98: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x59afc0;                           // 0x0059ae9c: bnez $v0, 0x59afc0
    at = ((unsigned)s0 < (unsigned)s1) ? 1 : 0;                 // 0x0059aea0: sltu $at, $s0, $s1
    goto label_0x59afd8;                                        // 0x0059aea4: b 0x59afd8
    v0 = 0;                                                     // 0x0059aea8: move $v0, $zero
label_0x59aeac:
    if (s2 == 0) goto label_0x59aee8;                           // 0x0059aeac: beqz $s2, 0x59aee8
    /* nop */                                                   // 0x0059aeb0: nop 
    at = 0x68 << 16;                                            // 0x0059aeb4: lui $at, 0x68
    v0 = g_006826e0;  // Global at 0x006826e0                   // 0x0059aeb8: lh $v0, 0x26e0($at)
    at = (s1 < v0) ? 1 : 0;                                     // 0x0059aebc: slt $at, $s1, $v0
    if (at != 0) goto label_0x59aee8;                           // 0x0059aec0: bnez $at, 0x59aee8
    /* nop */                                                   // 0x0059aec4: nop 
    at = 0x68 << 16;                                            // 0x0059aec8: lui $at, 0x68
    func_00598420();  // 598420                                 // 0x0059aecc: jal 0x598420
    a0 = g_006826e8;  // Global at 0x006826e8                   // 0x0059aed0: ld $a0, 0x26e8($at)
    at = 0x68 << 16;                                            // 0x0059aed4: lui $at, 0x68
    s0 = s1;                                                    // 0x0059aed8: move $s0, $s1
    v0 = g_006826f0;  // Global at 0x006826f0                   // 0x0059aedc: lh $v0, 0x26f0($at)
    goto label_0x59afd0;                                        // 0x0059aee0: b 0x59afd0
    *(uint8_t*)((s6) + 0x17) = v0;                              // 0x0059aee4: sb $v0, 0x17($s6)
label_0x59aee8:
    a1 = 0x68 << 16;                                            // 0x0059aee8: lui $a1, 0x68
    a0 = s5;                                                    // 0x0059aeec: move $a0, $s5
    func_0059b000();  // 59b000                                 // 0x0059aef0: jal 0x59b000
    a1 = 0x006826e0;  // a1 + 0x26e0                            // 0x0059aef4: addiu $a1, $a1, 0x26e0
    a1 = v0;                                                    // 0x0059aef8: move $a1, $v0
    func_0059b0c0();  // 59b0c0                                 // 0x0059aefc: jal 0x59b0c0
    a0 = s5;                                                    // 0x0059af00: move $a0, $s5
    at = 0x68 << 16;                                            // 0x0059af04: lui $at, 0x68
    v0 = g_006826f0;  // Global at 0x006826f0                   // 0x0059af08: lh $v0, 0x26f0($at)
    *(uint8_t*)((s6) + 0x17) = v0;                              // 0x0059af0c: sb $v0, 0x17($s6)
    at = 0x68 << 16;                                            // 0x0059af10: lui $at, 0x68
    v0 = g_006826e0;  // Global at 0x006826e0                   // 0x0059af14: lh $v0, 0x26e0($at)
    goto label_0x59afd0;                                        // 0x0059af18: b 0x59afd0
    s0 = v0 + -1;                                               // 0x0059af1c: addiu $s0, $v0, -1
label_0x59af20:
    if (s2 == 0) goto label_0x59af34;                           // 0x0059af20: beqz $s2, 0x59af34
    v0 = -1;                                                    // 0x0059af24: addiu $v0, $zero, -1
    goto label_0x59afd0;                                        // 0x0059af28: b 0x59afd0
    s0 = s1;                                                    // 0x0059af2c: move $s0, $s1
    v0 = -1;                                                    // 0x0059af30: addiu $v0, $zero, -1
label_0x59af34:
    goto label_0x59afd8;                                        // 0x0059af34: b 0x59afd8
    *(uint32_t*)((s6) + 4) = v0;                                // 0x0059af38: sw $v0, 4($s6)
label_0x59af3c:
    if (s2 == 0) goto label_0x59af60;                           // 0x0059af3c: beqz $s2, 0x59af60
    a1 = (int64_t)s0 << 0x30;                                   // 0x0059af40: dsll32 $a1, $s0, 0x10
    if (s0 != s1) goto label_0x59af5c;                          // 0x0059af44: bne $s0, $s1, 0x59af5c
    /* nop */                                                   // 0x0059af48: nop 
    a0 = s5;                                                    // 0x0059af4c: move $a0, $s5
    a1 = s1;                                                    // 0x0059af50: move $a1, $s1
    func_0059b110();  // 59b110                                 // 0x0059af54: jal 0x59b110
    a2 = s2;                                                    // 0x0059af58: move $a2, $s2
label_0x59af5c:
    a1 = (int64_t)s0 << 0x30;                                   // 0x0059af5c: dsll32 $a1, $s0, 0x10
label_0x59af60:
    a2 = 0x68 << 16;                                            // 0x0059af60: lui $a2, 0x68
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0059af64: dsra32 $a1, $a1, 0x10
    a0 = s3;                                                    // 0x0059af68: move $a0, $s3
    func_00597050();  // 597050                                 // 0x0059af6c: jal 0x597050
    a2 = 0x006826e0;  // a2 + 0x26e0                            // 0x0059af70: addiu $a2, $a2, 0x26e0
    v1 = 1;                                                     // 0x0059af74: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x59afb8;                          // 0x0059af78: bne $v0, $v1, 0x59afb8
    /* nop */                                                   // 0x0059af7c: nop 
    v1 = *(int8_t*)((s6) + 0x17);                               // 0x0059af80: lb $v1, 0x17($s6)
    v0 = -1;                                                    // 0x0059af84: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x59af9c;                          // 0x0059af88: bne $v1, $v0, 0x59af9c
    /* nop */                                                   // 0x0059af8c: nop 
    at = 0x68 << 16;                                            // 0x0059af90: lui $at, 0x68
    v0 = g_006826f0;  // Global at 0x006826f0                   // 0x0059af94: lh $v0, 0x26f0($at)
    *(uint8_t*)((s6) + 0x17) = v0;                              // 0x0059af98: sb $v0, 0x17($s6)
label_0x59af9c:
    a1 = 0x68 << 16;                                            // 0x0059af9c: lui $a1, 0x68
    a0 = s5;                                                    // 0x0059afa0: move $a0, $s5
    func_0059b000();  // 59b000                                 // 0x0059afa4: jal 0x59b000
    a1 = 0x006826e0;  // a1 + 0x26e0                            // 0x0059afa8: addiu $a1, $a1, 0x26e0
    a1 = v0;                                                    // 0x0059afac: move $a1, $v0
    func_0059b0c0();  // 59b0c0                                 // 0x0059afb0: jal 0x59b0c0
    a0 = s5;                                                    // 0x0059afb4: move $a0, $s5
label_0x59afb8:
    s0 = s0 + -1;                                               // 0x0059afb8: addiu $s0, $s0, -1
label_0x59afbc:
    at = ((unsigned)s0 < (unsigned)s1) ? 1 : 0;                 // 0x0059afbc: sltu $at, $s0, $s1
label_0x59afc0:
    if (at == 0) goto label_0x59af3c;                           // 0x0059afc0: beqz $at, 0x59af3c
    /* nop */                                                   // 0x0059afc4: nop 
    goto label_0x59afd8;                                        // 0x0059afc8: b 0x59afd8
    v0 = 1;                                                     // 0x0059afcc: addiu $v0, $zero, 1
label_0x59afd0:
    goto label_0x59afbc;                                        // 0x0059afd0: b 0x59afbc
    /* nop */                                                   // 0x0059afd4: nop 
label_0x59afd8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0059afd8: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059afdc: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059afe0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059afe4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059afe8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059afec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059aff0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059aff4: lq $s0, 0($sp)
    return;                                                     // 0x0059aff8: jr $ra
    sp = sp + 0x80;                                             // 0x0059affc: addiu $sp, $sp, 0x80
}
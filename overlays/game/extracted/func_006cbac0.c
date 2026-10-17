void func_006cbac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cbac0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cbac4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006cbac8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006cbacc: move $s1, $a0
    func_00614680();  // 614680                                 // 0x006cbad0: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x006cbad4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x006cbad8: move $s0, $v0
    v1 = 1;                                                     // 0x006cbadc: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x006cbae0: sw $s0, 0x11c($s1)
    v0 = *(uint8_t*)((s1) + 0xb36);                             // 0x006cbae4: lbu $v0, 0xb36($s1)
    if (v0 != v1) goto label_0x6cbb14;                          // 0x006cbae8: bne $v0, $v1, 0x6cbb14
    /* nop */                                                   // 0x006cbaec: nop 
    if (s0 == 0) goto label_0x6cbb14;                           // 0x006cbaf0: beqz $s0, 0x6cbb14
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x006cbaf4: sb $zero, 0xb36($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006cbaf8: lbu $v0, 2($s0)
    if (v0 == 0) goto label_0x6cbb0c;                           // 0x006cbafc: beqz $v0, 0x6cbb0c
    /* nop */                                                   // 0x006cbb00: nop 
    if (v0 != v1) goto label_0x6cbb14;                          // 0x006cbb04: bne $v0, $v1, 0x6cbb14
    /* nop */                                                   // 0x006cbb08: nop 
label_0x6cbb0c:
    v0 = 6;                                                     // 0x006cbb0c: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x006cbb10: sb $v0, 0xb36($s0)
label_0x6cbb14:
    if (s0 == 0) goto label_0x6cbb4c;                           // 0x006cbb14: beqz $s0, 0x6cbb4c
    a0 = s1 + 0x38;                                             // 0x006cbb18: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006cbb1c: jal 0x349ed0
    a1 = s0 + 0x38;                                             // 0x006cbb20: addiu $a1, $s0, 0x38
    v1 = (int64_t)v0 << 0x30;                                   // 0x006cbb24: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006cbb28: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cbb2c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006cbb30: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x006cbb34: andi $v0, $v0, 0xffff
    v0 = v0 + 0x4000;                                           // 0x006cbb38: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x006cbb3c: andi $v0, $v0, 0xffff
    v0 = (unsigned)v0 >> 0xf;                                   // 0x006cbb40: srl $v0, $v0, 0xf
    goto label_0x6cbb50;                                        // 0x006cbb44: b 0x6cbb50
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x006cbb48: sb $v0, 0xb37($s1)
label_0x6cbb4c:
    *(uint8_t*)((s1) + 0xb37) = 0;                              // 0x006cbb4c: sb $zero, 0xb37($s1)
label_0x6cbb50:
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x006cbb50: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x006cbb54: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x006cbb58: addiu $v0, $v0, 0x74f0
    a0 = s1;                                                    // 0x006cbb5c: move $a0, $s1
    v1 = v1 << 2;                                               // 0x006cbb60: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cbb64: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cbb68: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006cbb6c: jalr $v0
    a1 = 0x3b;                                                  // 0x006cbb70: addiu $a1, $zero, 0x3b
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x006cbb74: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x6cbb8c;                           // 0x006cbb78: blez $v0, 0x6cbb8c
    a1 = s0;                                                    // 0x006cbb7c: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x006cbb80: jal 0x63aa90
    a0 = s0;                                                    // 0x006cbb84: move $a0, $s0
    a1 = s0;                                                    // 0x006cbb88: move $a1, $s0
label_0x6cbb8c:
    a0 = s1;                                                    // 0x006cbb8c: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x006cbb90: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x006cbb94: addiu $a2, $zero, 0x3e8
    s0 = v0 & 0xff;                                             // 0x006cbb98: andi $s0, $v0, 0xff
    v0 = 2;                                                     // 0x006cbb9c: addiu $v0, $zero, 2
    if (s0 != v0) goto label_0x6cbbac;                          // 0x006cbba0: bne $s0, $v0, 0x6cbbac
    /* nop */                                                   // 0x006cbba4: nop 
    s0 = 0;                                                     // 0x006cbba8: move $s0, $zero
label_0x6cbbac:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x006cbbac: lbu $v0, 8($s1)
    a0 = 1;                                                     // 0x006cbbb0: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x006cbbb4: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x006cbbb8: lbu $v0, 9($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x006cbbbc: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x006cbbc0: sb $v0, 0xbfd($s1)
    v1 = v0 & 0xffff;                                           // 0x006cbbc4: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x6cbbdc;                           // 0x006cbbc8: bgez $v1, 0x6cbbdc
    v0 = v1 & 1;                                                // 0x006cbbcc: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6cbbe0;                           // 0x006cbbd0: beqz $v0, 0x6cbbe0
    a1 = v0 + 0x30;                                             // 0x006cbbd4: addiu $a1, $v0, 0x30
    v0 = v0 + -2;                                               // 0x006cbbd8: addiu $v0, $v0, -2
label_0x6cbbdc:
    a1 = v0 + 0x30;                                             // 0x006cbbdc: addiu $a1, $v0, 0x30
label_0x6cbbe0:
    a0 = s1;                                                    // 0x006cbbe0: move $a0, $s1
    func_001b8a80();  // 1b8a80                                 // 0x006cbbe4: jal 0x1b8a80
    a2 = 0;                                                     // 0x006cbbe8: move $a2, $zero
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006cbbec: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x006cbbf0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6cbcc8;                          // 0x006cbbf4: bne $v1, $v0, 0x6cbcc8
    v0 = 3;                                                     // 0x006cbbf8: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x006cbbfc: lbu $v1, 0x115($s1)
    v0 = 1;                                                     // 0x006cbc00: addiu $v0, $zero, 1
    v1 = v1 | 1;                                                // 0x006cbc04: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x006cbc08: sb $v1, 0x115($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006cbc0c: lbu $v1, 9($s1)
    if (v1 == v0) goto label_0x6cbc20;                          // 0x006cbc10: beq $v1, $v0, 0x6cbc20
    /* nop */                                                   // 0x006cbc14: nop 
    goto label_0x6cbca0;                                        // 0x006cbc18: b 0x6cbca0
    /* nop */                                                   // 0x006cbc1c: nop 
label_0x6cbc20:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006cbc20: lbu $v0, 0xa($s1)
    at = (v0 < 5) ? 1 : 0;                                      // 0x006cbc24: slti $at, $v0, 5
    if (at == 0) goto label_0x6cbc78;                           // 0x006cbc28: beqz $at, 0x6cbc78
    /* nop */                                                   // 0x006cbc2c: nop 
    v1 = *(int32_t*)((s1) + 0xb3c);                             // 0x006cbc30: lw $v1, 0xb3c($s1)
    if (v1 == 0) goto label_0x6cbc48;                           // 0x006cbc34: beqz $v1, 0x6cbc48
    a0 = s1;                                                    // 0x006cbc38: move $a0, $s1
    v0 = 6;                                                     // 0x006cbc3c: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x006cbc40: sb $v0, 0xb36($v1)
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x006cbc44: sb $v0, 0xb36($s1)
label_0x6cbc48:
    func_0063adb0();  // 63adb0                                 // 0x006cbc48: jal 0x63adb0
    /* nop */                                                   // 0x006cbc4c: nop 
    if (s0 == 0) goto label_0x6cbc68;                           // 0x006cbc50: beqz $s0, 0x6cbc68
    a0 = s1;                                                    // 0x006cbc54: move $a0, $s1
    func_006cbe20();  // 6cbe20                                 // 0x006cbc58: jal 0x6cbe20
    a0 = s1;                                                    // 0x006cbc5c: move $a0, $s1
    goto label_0x6cbd20;                                        // 0x006cbc60: b 0x6cbd20
    v1 = s0 & 0xff;                                             // 0x006cbc64: andi $v1, $s0, 0xff
label_0x6cbc68:
    func_006cbe00();  // 6cbe00                                 // 0x006cbc68: jal 0x6cbe00
    /* nop */                                                   // 0x006cbc6c: nop 
    goto label_0x6cbd1c;                                        // 0x006cbc70: b 0x6cbd1c
    /* nop */                                                   // 0x006cbc74: nop 
label_0x6cbc78:
    if (s0 == 0) goto label_0x6cbc90;                           // 0x006cbc78: beqz $s0, 0x6cbc90
    a0 = 0x0024a260;  // gp-0x6e90                              // 0x006cbc7c: addiu $a0, $gp, -0x6e90
    func_006cbe20();  // 6cbe20                                 // 0x006cbc80: jal 0x6cbe20
    a0 = s1;                                                    // 0x006cbc84: move $a0, $s1
    goto label_0x6cbd1c;                                        // 0x006cbc88: b 0x6cbd1c
    /* nop */                                                   // 0x006cbc8c: nop 
label_0x6cbc90:
    func_0057c2b0();  // 57c2b0                                 // 0x006cbc90: jal 0x57c2b0
    a1 = s1 + 0xd34;                                            // 0x006cbc94: addiu $a1, $s1, 0xd34
    goto label_0x6cbd1c;                                        // 0x006cbc98: b 0x6cbd1c
    /* nop */                                                   // 0x006cbc9c: nop 
label_0x6cbca0:
    if (s0 == 0) goto label_0x6cbcb8;                           // 0x006cbca0: beqz $s0, 0x6cbcb8
    a0 = s1;                                                    // 0x006cbca4: move $a0, $s1
    func_006cbe20();  // 6cbe20                                 // 0x006cbca8: jal 0x6cbe20
    a0 = s1;                                                    // 0x006cbcac: move $a0, $s1
    goto label_0x6cbd1c;                                        // 0x006cbcb0: b 0x6cbd1c
    /* nop */                                                   // 0x006cbcb4: nop 
label_0x6cbcb8:
    func_006cbe00();  // 6cbe00                                 // 0x006cbcb8: jal 0x6cbe00
    /* nop */                                                   // 0x006cbcbc: nop 
    goto label_0x6cbd1c;                                        // 0x006cbcc0: b 0x6cbd1c
    /* nop */                                                   // 0x006cbcc4: nop 
label_0x6cbcc8:
    if (v1 != v0) goto label_0x6cbce0;                          // 0x006cbcc8: bne $v1, $v0, 0x6cbce0
    a0 = 0x0024a260;  // gp-0x6e90                              // 0x006cbccc: addiu $a0, $gp, -0x6e90
    func_0057c2b0();  // 57c2b0                                 // 0x006cbcd0: jal 0x57c2b0
    a1 = s1 + 0xd34;                                            // 0x006cbcd4: addiu $a1, $s1, 0xd34
    goto label_0x6cbd1c;                                        // 0x006cbcd8: b 0x6cbd1c
    /* nop */                                                   // 0x006cbcdc: nop 
label_0x6cbce0:
    v0 = 4;                                                     // 0x006cbce0: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6cbcfc;                          // 0x006cbce4: bne $v1, $v0, 0x6cbcfc
    a0 = 0x0024a260;  // gp-0x6e90                              // 0x006cbce8: addiu $a0, $gp, -0x6e90
    func_0057c2b0();  // 57c2b0                                 // 0x006cbcec: jal 0x57c2b0
    a1 = s1 + 0xd34;                                            // 0x006cbcf0: addiu $a1, $s1, 0xd34
    goto label_0x6cbd1c;                                        // 0x006cbcf4: b 0x6cbd1c
    /* nop */                                                   // 0x006cbcf8: nop 
label_0x6cbcfc:
    if (s0 == 0) goto label_0x6cbd14;                           // 0x006cbcfc: beqz $s0, 0x6cbd14
    a0 = s1;                                                    // 0x006cbd00: move $a0, $s1
    func_006cbe20();  // 6cbe20                                 // 0x006cbd04: jal 0x6cbe20
    a0 = s1;                                                    // 0x006cbd08: move $a0, $s1
    goto label_0x6cbd1c;                                        // 0x006cbd0c: b 0x6cbd1c
    /* nop */                                                   // 0x006cbd10: nop 
label_0x6cbd14:
    func_006cbe00();  // 6cbe00                                 // 0x006cbd14: jal 0x6cbe00
    /* nop */                                                   // 0x006cbd18: nop 
label_0x6cbd1c:
    v1 = s0 & 0xff;                                             // 0x006cbd1c: andi $v1, $s0, 0xff
label_0x6cbd20:
    v0 = 1;                                                     // 0x006cbd20: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cbd58;                          // 0x006cbd24: bne $v1, $v0, 0x6cbd58
    a0 = s1;                                                    // 0x006cbd28: move $a0, $s1
    func_0057c6c0();  // 57c6c0                                 // 0x006cbd2c: jal 0x57c6c0
    a1 = 0;                                                     // 0x006cbd30: move $a1, $zero
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006cbd34: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x006cbd38: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006cbd3c: addiu $v0, $v0, 0x675
    a1 = 1;                                                     // 0x006cbd40: addiu $a1, $zero, 1
    v1 = a0 << 1;                                               // 0x006cbd44: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006cbd48: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006cbd4c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006cbd50: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x006cbd54: sb $a1, 0($v0)
label_0x6cbd58:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cbd58: ld $ra, 0x20($sp)
    v0 = 1;                                                     // 0x006cbd5c: addiu $v0, $zero, 1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006cbd60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cbd64: lq $s0, 0($sp)
    return;                                                     // 0x006cbd68: jr $ra
    sp = sp + 0x30;                                             // 0x006cbd6c: addiu $sp, $sp, 0x30
}
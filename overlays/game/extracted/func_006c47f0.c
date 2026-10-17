void func_006c47f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x250;                                           // 0x006c47f0: addiu $sp, $sp, -0x250
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c47f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c47f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c47fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c4800: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c4804: sq $s0, 0($sp)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c4808: lw $v1, -0x5ec4($gp)
    a0 = v1 + 0x3073;                                           // 0x006c480c: addiu $a0, $v1, 0x3073
    v1 = *(uint8_t*)((v1) + 0x3073);                            // 0x006c4810: lbu $v1, 0x3073($v1)
    if (v1 == 0) goto label_0x6c4828;                           // 0x006c4814: beqz $v1, 0x6c4828
    /* nop */                                                   // 0x006c4818: nop 
    v1 = v1 + -1;                                               // 0x006c481c: addiu $v1, $v1, -1
    goto label_0x6c4e90;                                        // 0x006c4820: b 0x6c4e90
    *(uint8_t*)(a0) = v1;                                       // 0x006c4824: sb $v1, 0($a0)
label_0x6c4828:
    a0 = 0x14;                                                  // 0x006c4828: addiu $a0, $zero, 0x14
    func_001b4fd0();  // 1b4fd0                                 // 0x006c482c: jal 0x1b4fd0
    s3 = 0x14a;                                                 // 0x006c4830: addiu $s3, $zero, 0x14a
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c4834: lw $v0, -0x5ec4($gp)
    s0 = v0 + 0x1ca0;                                           // 0x006c4838: addiu $s0, $v0, 0x1ca0
    v0 = *(uint8_t*)((v0) + 0x1ca0);                            // 0x006c483c: lbu $v0, 0x1ca0($v0)
    func_006c4510();  // 6c4510                                 // 0x006c4840: jal 0x6c4510
    s2 = v0 & 1;                                                // 0x006c4844: andi $s2, $v0, 1
    v1 = 1;                                                     // 0x006c4848: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6c4ddc;                          // 0x006c484c: beq $v0, $v1, 0x6c4ddc
    at = 0x76 << 16;                                            // 0x006c4850: lui $at, 0x76
    if (s2 == 0) goto label_0x6c48ec;                           // 0x006c4854: beqz $s2, 0x6c48ec
    /* nop */                                                   // 0x006c4858: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c485c: lw $v1, -0x5ec4($gp)
    v1 = *(uint8_t*)((v1) + 0x306a);                            // 0x006c4860: lbu $v1, 0x306a($v1)
    if (v1 == 0) goto label_0x6c4e90;                           // 0x006c4864: beqz $v1, 0x6c4e90
    a0 = 0x9a;                                                  // 0x006c4868: addiu $a0, $zero, 0x9a
    func_001b4ff0();  // 1b4ff0                                 // 0x006c486c: jal 0x1b4ff0
    a1 = s3;                                                    // 0x006c4870: move $a1, $s3
    v0 = 0x8050 << 16;                                          // 0x006c4874: lui $v0, 0x8050
    func_001b5050();  // 1b5050                                 // 0x006c4878: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c487c: ori $a0, $v0, 0x8080
    a2 = s0 + 8;                                                // 0x006c4880: addiu $a2, $s0, 8
    if (a2 != 0) goto label_0x6c48d0;                           // 0x006c4884: bnez $a2, 0x6c48d0
    a1 = 0x75 << 16;                                            // 0x006c4888: lui $a1, 0x75
    v0 = *(uint8_t*)((s0) + 0x4d);                              // 0x006c488c: lbu $v0, 0x4d($s0)
    if (v0 != 0) goto label_0x6c48b4;                           // 0x006c4890: bnez $v0, 0x6c48b4
    /* nop */                                                   // 0x006c4894: nop 
    a2 = *(uint16_t*)((s0) + 2);                                // 0x006c4898: lhu $a2, 2($s0)
    a1 = 0x75 << 16;                                            // 0x006c489c: lui $a1, 0x75
    a0 = sp + 0x150;                                            // 0x006c48a0: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c48a4: jal 0x10a4d8
    a1 = 0x007551b0;  // a1 + 0x51b0                            // 0x006c48a8: addiu $a1, $a1, 0x51b0
    goto label_0x6c48e0;                                        // 0x006c48ac: b 0x6c48e0
    a0 = sp + 0x150;                                            // 0x006c48b0: addiu $a0, $sp, 0x150
label_0x6c48b4:
    a2 = *(uint16_t*)((s0) + 2);                                // 0x006c48b4: lhu $a2, 2($s0)
    a1 = 0x75 << 16;                                            // 0x006c48b8: lui $a1, 0x75
    a0 = sp + 0x150;                                            // 0x006c48bc: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c48c0: jal 0x10a4d8
    a1 = 0x007551c0;  // a1 + 0x51c0                            // 0x006c48c4: addiu $a1, $a1, 0x51c0
    goto label_0x6c48dc;                                        // 0x006c48c8: b 0x6c48dc
    /* nop */                                                   // 0x006c48cc: nop 
label_0x6c48d0:
    a0 = sp + 0x150;                                            // 0x006c48d0: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c48d4: jal 0x10a4d8
    a1 = 0x007551d0;  // a1 + 0x51d0                            // 0x006c48d8: addiu $a1, $a1, 0x51d0
label_0x6c48dc:
    a0 = sp + 0x150;                                            // 0x006c48dc: addiu $a0, $sp, 0x150
label_0x6c48e0:
    func_001b5090();  // 1b5090                                 // 0x006c48e0: jal 0x1b5090
    /* nop */                                                   // 0x006c48e4: nop 
    s3 = s3 + 0x14;                                             // 0x006c48e8: addiu $s3, $s3, 0x14
label_0x6c48ec:
    at = 0x76 << 16;                                            // 0x006c48ec: lui $at, 0x76
    s1 = g_007671f4;  // Global at 0x007671f4                   // 0x006c48f0: lw $s1, 0x71f4($at)
    if (s1 == 0) goto label_0x6c4e90;                           // 0x006c48f4: beqz $s1, 0x6c4e90
    /* nop */                                                   // 0x006c48f8: nop 
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c48fc: lw $a0, -0x5ec4($gp)
    v0 = *(uint8_t*)(s1);                                       // 0x006c4900: lbu $v0, 0($s1)
    v1 = *(uint8_t*)((a0) + 5);                                 // 0x006c4904: lbu $v1, 5($a0)
    v0 = v0 & 1;                                                // 0x006c4908: andi $v0, $v0, 1
    v1 = v1 + a0;                                               // 0x006c490c: addu $v1, $v1, $a0
    if (v0 == 0) goto label_0x6c4cec;                           // 0x006c4910: beqz $v0, 0x6c4cec
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006c4914: lbu $v1, 0x3109($v1)
    at = 0x39 << 16;                                            // 0x006c4918: lui $at, 0x39
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006c491c: lbu $v0, -0x51d0($at)
    if (v0 == v1) goto label_0x6c4cf0;                          // 0x006c4920: beq $v0, $v1, 0x6c4cf0
    a0 = 0x9a;                                                  // 0x006c4924: addiu $a0, $zero, 0x9a
    a2 = s1 + 8;                                                // 0x006c4928: addiu $a2, $s1, 8
    if (a2 == 0) goto label_0x6c4a34;                           // 0x006c492c: beqz $a2, 0x6c4a34
    a1 = 0x75 << 16;                                            // 0x006c4930: lui $a1, 0x75
    if (a2 != 0) goto label_0x6c4980;                           // 0x006c4934: bnez $a2, 0x6c4980
    a1 = 0x75 << 16;                                            // 0x006c4938: lui $a1, 0x75
    v0 = *(uint8_t*)((s1) + 0x4d);                              // 0x006c493c: lbu $v0, 0x4d($s1)
    if (v0 != 0) goto label_0x6c4964;                           // 0x006c4940: bnez $v0, 0x6c4964
    /* nop */                                                   // 0x006c4944: nop 
    a2 = *(uint16_t*)((s1) + 2);                                // 0x006c4948: lhu $a2, 2($s1)
    a1 = 0x75 << 16;                                            // 0x006c494c: lui $a1, 0x75
    a0 = sp + 0x150;                                            // 0x006c4950: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c4954: jal 0x10a4d8
    a1 = 0x007551b0;  // a1 + 0x51b0                            // 0x006c4958: addiu $a1, $a1, 0x51b0
    goto label_0x6c498c;                                        // 0x006c495c: b 0x6c498c
    /* nop */                                                   // 0x006c4960: nop 
label_0x6c4964:
    a2 = *(uint16_t*)((s1) + 2);                                // 0x006c4964: lhu $a2, 2($s1)
    a1 = 0x75 << 16;                                            // 0x006c4968: lui $a1, 0x75
    a0 = sp + 0x150;                                            // 0x006c496c: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c4970: jal 0x10a4d8
    a1 = 0x007551c0;  // a1 + 0x51c0                            // 0x006c4974: addiu $a1, $a1, 0x51c0
    goto label_0x6c498c;                                        // 0x006c4978: b 0x6c498c
    /* nop */                                                   // 0x006c497c: nop 
label_0x6c4980:
    a0 = sp + 0x150;                                            // 0x006c4980: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c4984: jal 0x10a4d8
    a1 = 0x007551d0;  // a1 + 0x51d0                            // 0x006c4988: addiu $a1, $a1, 0x51d0
label_0x6c498c:
    if (s2 != 0) goto label_0x6c4a40;                           // 0x006c498c: bnez $s2, 0x6c4a40
    /* nop */                                                   // 0x006c4990: nop 
    a1 = *(uint16_t*)((s1) + 2);                                // 0x006c4994: lhu $a1, 2($s1)
    func_006c4570();  // 6c4570                                 // 0x006c4998: jal 0x6c4570
    a0 = *(int32_t*)((s1) + 0x48);                              // 0x006c499c: lw $a0, 0x48($s1)
    v1 = 1;                                                     // 0x006c49a0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c4a40;                          // 0x006c49a4: bne $v0, $v1, 0x6c4a40
    /* nop */                                                   // 0x006c49a8: nop 
    v0 = 0x8080 << 16;                                          // 0x006c49ac: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c49b0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c49b4: ori $a0, $v0, 0x8080
    a0 = 0x9a;                                                  // 0x006c49b8: addiu $a0, $zero, 0x9a
    func_001b4ff0();  // 1b4ff0                                 // 0x006c49bc: jal 0x1b4ff0
    a1 = s3;                                                    // 0x006c49c0: move $a1, $s3
    func_006c4660();  // 6c4660                                 // 0x006c49c4: jal 0x6c4660
    a0 = *(uint16_t*)((s1) + 2);                                // 0x006c49c8: lhu $a0, 2($s1)
    v1 = 1;                                                     // 0x006c49cc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c4a00;                          // 0x006c49d0: bne $v0, $v1, 0x6c4a00
    a0 = 0xd;                                                   // 0x006c49d4: addiu $a0, $zero, 0xd
    func_001c1710();  // 1c1710                                 // 0x006c49d8: jal 0x1c1710
    a0 = 0x12;                                                  // 0x006c49dc: addiu $a0, $zero, 0x12
    a3 = *(int16_t*)((s1) + 4);                                 // 0x006c49e0: lh $a3, 4($s1)
    a1 = 0x75 << 16;                                            // 0x006c49e4: lui $a1, 0x75
    a2 = v0;                                                    // 0x006c49e8: move $a2, $v0
    a0 = sp + 0x50;                                             // 0x006c49ec: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c49f0: jal 0x10a4d8
    a1 = 0x007551d8;  // a1 + 0x51d8                            // 0x006c49f4: addiu $a1, $a1, 0x51d8
    goto label_0x6c4a24;                                        // 0x006c49f8: b 0x6c4a24
    a0 = sp + 0x50;                                             // 0x006c49fc: addiu $a0, $sp, 0x50
label_0x6c4a00:
    func_001c1710();  // 1c1710                                 // 0x006c4a00: jal 0x1c1710
    /* nop */                                                   // 0x006c4a04: nop 
    a3 = *(int16_t*)((s1) + 4);                                 // 0x006c4a08: lh $a3, 4($s1)
    a1 = 0x75 << 16;                                            // 0x006c4a0c: lui $a1, 0x75
    a2 = v0;                                                    // 0x006c4a10: move $a2, $v0
    a0 = sp + 0x50;                                             // 0x006c4a14: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c4a18: jal 0x10a4d8
    a1 = 0x007551e0;  // a1 + 0x51e0                            // 0x006c4a1c: addiu $a1, $a1, 0x51e0
    a0 = sp + 0x50;                                             // 0x006c4a20: addiu $a0, $sp, 0x50
label_0x6c4a24:
    func_001b5090();  // 1b5090                                 // 0x006c4a24: jal 0x1b5090
    /* nop */                                                   // 0x006c4a28: nop 
    goto label_0x6c4a40;                                        // 0x006c4a2c: b 0x6c4a40
    /* nop */                                                   // 0x006c4a30: nop 
label_0x6c4a34:
    a0 = sp + 0x150;                                            // 0x006c4a34: addiu $a0, $sp, 0x150
    func_0010ac68();  // 10ac68                                 // 0x006c4a38: jal 0x10ac68
    a1 = 0x007551f0;  // a1 + 0x51f0                            // 0x006c4a3c: addiu $a1, $a1, 0x51f0
label_0x6c4a40:
    at = 0x76 << 16;                                            // 0x006c4a40: lui $at, 0x76
    v0 = g_00767213;  // Global at 0x00767213                   // 0x006c4a44: lbu $v0, 0x7213($at)
    if (v0 == 0) goto label_0x6c4b70;                           // 0x006c4a48: beqz $v0, 0x6c4b70
    a0 = 0x9a;                                                  // 0x006c4a4c: addiu $a0, $zero, 0x9a
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4a50: jal 0x1b4ff0
    a1 = s3;                                                    // 0x006c4a54: move $a1, $s3
    v0 = 0x8050 << 16;                                          // 0x006c4a58: lui $v0, 0x8050
    func_001b5050();  // 1b5050                                 // 0x006c4a5c: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c4a60: ori $a0, $v0, 0x8080
    func_001b5090();  // 1b5090                                 // 0x006c4a64: jal 0x1b5090
    a0 = sp + 0x150;                                            // 0x006c4a68: addiu $a0, $sp, 0x150
    at = 0x76 << 16;                                            // 0x006c4a6c: lui $at, 0x76
    v0 = g_007671f8;  // Global at 0x007671f8                   // 0x006c4a70: lw $v0, 0x71f8($at)
    if (v0 == 0) goto label_0x6c4b14;                           // 0x006c4a74: beqz $v0, 0x6c4b14
    a1 = s3;                                                    // 0x006c4a78: move $a1, $s3
    a2 = v0 + 8;                                                // 0x006c4a7c: addiu $a2, $v0, 8
    if (a2 == 0) goto label_0x6c4b18;                           // 0x006c4a80: beqz $a2, 0x6c4b18
    a0 = 0x9a;                                                  // 0x006c4a84: addiu $a0, $zero, 0x9a
    a1 = 0x75 << 16;                                            // 0x006c4a88: lui $a1, 0x75
    a0 = sp + 0x150;                                            // 0x006c4a8c: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c4a90: jal 0x10a4d8
    a1 = 0x007551f8;  // a1 + 0x51f8                            // 0x006c4a94: addiu $a1, $a1, 0x51f8
    a1 = s3 + 0x14;                                             // 0x006c4a98: addiu $a1, $s3, 0x14
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4a9c: jal 0x1b4ff0
    a0 = 0x9a;                                                  // 0x006c4aa0: addiu $a0, $zero, 0x9a
    v0 = 0x8050 << 16;                                          // 0x006c4aa4: lui $v0, 0x8050
    func_001b5050();  // 1b5050                                 // 0x006c4aa8: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c4aac: ori $a0, $v0, 0x8080
    func_001b5090();  // 1b5090                                 // 0x006c4ab0: jal 0x1b5090
    a0 = sp + 0x150;                                            // 0x006c4ab4: addiu $a0, $sp, 0x150
    a1 = s3 + 0x14;                                             // 0x006c4ab8: addiu $a1, $s3, 0x14
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4abc: jal 0x1b4ff0
    a0 = 0x9a;                                                  // 0x006c4ac0: addiu $a0, $zero, 0x9a
    v0 = 0x8080 << 16;                                          // 0x006c4ac4: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c4ac8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c4acc: ori $a0, $v0, 0x8080
    at = 0x76 << 16;                                            // 0x006c4ad0: lui $at, 0x76
    v0 = 9;                                                     // 0x006c4ad4: addiu $v0, $zero, 9
    v1 = g_00767211;  // Global at 0x00767211                   // 0x006c4ad8: lbu $v1, 0x7211($at)
    if (v1 != v0) goto label_0x6c4afc;                          // 0x006c4adc: bne $v1, $v0, 0x6c4afc
    a0 = 0x10;                                                  // 0x006c4ae0: addiu $a0, $zero, 0x10
    func_001c1710();  // 1c1710                                 // 0x006c4ae4: jal 0x1c1710
    a0 = 0x14;                                                  // 0x006c4ae8: addiu $a0, $zero, 0x14
    func_001b5090();  // 1b5090                                 // 0x006c4aec: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4af0: move $a0, $v0
    goto label_0x6c4b68;                                        // 0x006c4af4: b 0x6c4b68
    /* nop */                                                   // 0x006c4af8: nop 
label_0x6c4afc:
    func_001c1710();  // 1c1710                                 // 0x006c4afc: jal 0x1c1710
    /* nop */                                                   // 0x006c4b00: nop 
    func_001b5090();  // 1b5090                                 // 0x006c4b04: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4b08: move $a0, $v0
    goto label_0x6c4b68;                                        // 0x006c4b0c: b 0x6c4b68
    /* nop */                                                   // 0x006c4b10: nop 
label_0x6c4b14:
    a0 = 0x9a;                                                  // 0x006c4b14: addiu $a0, $zero, 0x9a
label_0x6c4b18:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4b18: jal 0x1b4ff0
    /* nop */                                                   // 0x006c4b1c: nop 
    v0 = 0x8080 << 16;                                          // 0x006c4b20: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c4b24: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c4b28: ori $a0, $v0, 0x8080
    at = 0x76 << 16;                                            // 0x006c4b2c: lui $at, 0x76
    v0 = 9;                                                     // 0x006c4b30: addiu $v0, $zero, 9
    v1 = g_00767211;  // Global at 0x00767211                   // 0x006c4b34: lbu $v1, 0x7211($at)
    if (v1 != v0) goto label_0x6c4b58;                          // 0x006c4b38: bne $v1, $v0, 0x6c4b58
    a0 = 0x11;                                                  // 0x006c4b3c: addiu $a0, $zero, 0x11
    func_001c1710();  // 1c1710                                 // 0x006c4b40: jal 0x1c1710
    a0 = 0x15;                                                  // 0x006c4b44: addiu $a0, $zero, 0x15
    func_001b5090();  // 1b5090                                 // 0x006c4b48: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4b4c: move $a0, $v0
    goto label_0x6c4b68;                                        // 0x006c4b50: b 0x6c4b68
    /* nop */                                                   // 0x006c4b54: nop 
label_0x6c4b58:
    func_001c1710();  // 1c1710                                 // 0x006c4b58: jal 0x1c1710
    /* nop */                                                   // 0x006c4b5c: nop 
    func_001b5090();  // 1b5090                                 // 0x006c4b60: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4b64: move $a0, $v0
label_0x6c4b68:
    goto label_0x6c4e94;                                        // 0x006c4b68: b 0x6c4e94
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c4b6c: ld $ra, 0x40($sp)
label_0x6c4b70:
    if (s2 == 0) goto label_0x6c4cc8;                           // 0x006c4b70: beqz $s2, 0x6c4cc8
    a0 = 0x9a;                                                  // 0x006c4b74: addiu $a0, $zero, 0x9a
    a0 = 0x9a;                                                  // 0x006c4b78: addiu $a0, $zero, 0x9a
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4b7c: jal 0x1b4ff0
    a1 = s3;                                                    // 0x006c4b80: move $a1, $s3
    v0 = 0x8080 << 16;                                          // 0x006c4b84: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c4b88: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c4b8c: ori $a0, $v0, 0x8080
    at = 0x77 << 16;                                            // 0x006c4b90: lui $at, 0x77
    v0 = g_0076a606;  // Global at 0x0076a606                   // 0x006c4b94: lbu $v0, -0x59fa($at)
    if (v0 == 0) goto label_0x6c4c68;                           // 0x006c4b98: beqz $v0, 0x6c4c68
    a1 = s0;                                                    // 0x006c4b9c: move $a1, $s0
    func_001c1710();  // 1c1710                                 // 0x006c4ba0: jal 0x1c1710
    a0 = 9;                                                     // 0x006c4ba4: addiu $a0, $zero, 9
    func_001b5090();  // 1b5090                                 // 0x006c4ba8: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4bac: move $a0, $v0
    at = 0x49 << 16;                                            // 0x006c4bb0: lui $at, 0x49
    v0 = g_00491354;  // Global at 0x00491354                   // 0x006c4bb4: lbu $v0, 0x1354($at)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x006c4bb8: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x6c4ca4;                           // 0x006c4bbc: bnez $v0, 0x6c4ca4
    a1 = s3 + 0x14;                                             // 0x006c4bc0: addiu $a1, $s3, 0x14
    at = 0x77 << 16;                                            // 0x006c4bc4: lui $at, 0x77
    v0 = g_0076a607;  // Global at 0x0076a607                   // 0x006c4bc8: lbu $v0, -0x59f9($at)
    if (v0 != 0) goto label_0x6c4c20;                           // 0x006c4bcc: bnez $v0, 0x6c4c20
    v0 = 0x8000 << 16;                                          // 0x006c4bd0: lui $v0, 0x8000
    func_001c1770();  // 1c1770                                 // 0x006c4bd4: jal 0x1c1770
    a0 = 0;                                                     // 0x006c4bd8: move $a0, $zero
    func_001b5090();  // 1b5090                                 // 0x006c4bdc: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4be0: move $a0, $v0
    a0 = 0x75 << 16;                                            // 0x006c4be4: lui $a0, 0x75
    func_001b5090();  // 1b5090                                 // 0x006c4be8: jal 0x1b5090
    a0 = 0x00755200;  // a0 + 0x5200                            // 0x006c4bec: addiu $a0, $a0, 0x5200
    v0 = 0x8000 << 16;                                          // 0x006c4bf0: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x006c4bf4: jal 0x1b5050
    a0 = 0x80000080;  // v0 | 0x80                              // 0x006c4bf8: ori $a0, $v0, 0x80
    func_001c1770();  // 1c1770                                 // 0x006c4bfc: jal 0x1c1770
    a0 = 1;                                                     // 0x006c4c00: addiu $a0, $zero, 1
    func_001b5090();  // 1b5090                                 // 0x006c4c04: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4c08: move $a0, $v0
    v0 = 0x8080 << 16;                                          // 0x006c4c0c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c4c10: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c4c14: ori $a0, $v0, 0x8080
    goto label_0x6c4ca0;                                        // 0x006c4c18: b 0x6c4ca0
    /* nop */                                                   // 0x006c4c1c: nop 
label_0x6c4c20:
    func_001b5050();  // 1b5050                                 // 0x006c4c20: jal 0x1b5050
    a0 = 0x80000080;  // v0 | 0x80                              // 0x006c4c24: ori $a0, $v0, 0x80
    func_001c1770();  // 1c1770                                 // 0x006c4c28: jal 0x1c1770
    a0 = 0;                                                     // 0x006c4c2c: move $a0, $zero
    func_001b5090();  // 1b5090                                 // 0x006c4c30: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4c34: move $a0, $v0
    v0 = 0x8080 << 16;                                          // 0x006c4c38: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c4c3c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c4c40: ori $a0, $v0, 0x8080
    a0 = 0x75 << 16;                                            // 0x006c4c44: lui $a0, 0x75
    func_001b5090();  // 1b5090                                 // 0x006c4c48: jal 0x1b5090
    a0 = 0x00755200;  // a0 + 0x5200                            // 0x006c4c4c: addiu $a0, $a0, 0x5200
    func_001c1770();  // 1c1770                                 // 0x006c4c50: jal 0x1c1770
    a0 = 1;                                                     // 0x006c4c54: addiu $a0, $zero, 1
    func_001b5090();  // 1b5090                                 // 0x006c4c58: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4c5c: move $a0, $v0
    goto label_0x6c4ca0;                                        // 0x006c4c60: b 0x6c4ca0
    /* nop */                                                   // 0x006c4c64: nop 
label_0x6c4c68:
    func_006c4700();  // 6c4700                                 // 0x006c4c68: jal 0x6c4700
    a0 = s1;                                                    // 0x006c4c6c: move $a0, $s1
    if (v0 == 0) goto label_0x6c4c90;                           // 0x006c4c70: beqz $v0, 0x6c4c90
    a0 = 0xa;                                                   // 0x006c4c74: addiu $a0, $zero, 0xa
    func_001c1710();  // 1c1710                                 // 0x006c4c78: jal 0x1c1710
    a0 = 9;                                                     // 0x006c4c7c: addiu $a0, $zero, 9
    func_001b5090();  // 1b5090                                 // 0x006c4c80: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4c84: move $a0, $v0
    goto label_0x6c4ca0;                                        // 0x006c4c88: b 0x6c4ca0
    /* nop */                                                   // 0x006c4c8c: nop 
label_0x6c4c90:
    func_001c1710();  // 1c1710                                 // 0x006c4c90: jal 0x1c1710
    /* nop */                                                   // 0x006c4c94: nop 
    func_001b5090();  // 1b5090                                 // 0x006c4c98: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4c9c: move $a0, $v0
label_0x6c4ca0:
    a1 = s3 + 0x14;                                             // 0x006c4ca0: addiu $a1, $s3, 0x14
label_0x6c4ca4:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4ca4: jal 0x1b4ff0
    a0 = 0x9a;                                                  // 0x006c4ca8: addiu $a0, $zero, 0x9a
    v0 = 0x8050 << 16;                                          // 0x006c4cac: lui $v0, 0x8050
    func_001b5050();  // 1b5050                                 // 0x006c4cb0: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c4cb4: ori $a0, $v0, 0x8080
    func_001b5090();  // 1b5090                                 // 0x006c4cb8: jal 0x1b5090
    a0 = sp + 0x150;                                            // 0x006c4cbc: addiu $a0, $sp, 0x150
    goto label_0x6c4d38;                                        // 0x006c4cc0: b 0x6c4d38
    /* nop */                                                   // 0x006c4cc4: nop 
label_0x6c4cc8:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4cc8: jal 0x1b4ff0
    a1 = s3;                                                    // 0x006c4ccc: move $a1, $s3
    v0 = 0x8050 << 16;                                          // 0x006c4cd0: lui $v0, 0x8050
    func_001b5050();  // 1b5050                                 // 0x006c4cd4: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c4cd8: ori $a0, $v0, 0x8080
    func_001b5090();  // 1b5090                                 // 0x006c4cdc: jal 0x1b5090
    a0 = sp + 0x150;                                            // 0x006c4ce0: addiu $a0, $sp, 0x150
    goto label_0x6c4d38;                                        // 0x006c4ce4: b 0x6c4d38
    /* nop */                                                   // 0x006c4ce8: nop 
label_0x6c4cec:
    a0 = 0x9a;                                                  // 0x006c4cec: addiu $a0, $zero, 0x9a
label_0x6c4cf0:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4cf0: jal 0x1b4ff0
    a1 = s3;                                                    // 0x006c4cf4: move $a1, $s3
    if (s2 == 0) goto label_0x6c4d24;                           // 0x006c4cf8: beqz $s2, 0x6c4d24
    v0 = 0x8050 << 16;                                          // 0x006c4cfc: lui $v0, 0x8050
    v0 = 0x8080 << 16;                                          // 0x006c4d00: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c4d04: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c4d08: ori $a0, $v0, 0x8080
    func_001c1710();  // 1c1710                                 // 0x006c4d0c: jal 0x1c1710
    a0 = 0xb;                                                   // 0x006c4d10: addiu $a0, $zero, 0xb
    func_001b5090();  // 1b5090                                 // 0x006c4d14: jal 0x1b5090
    a0 = v0;                                                    // 0x006c4d18: move $a0, $v0
    goto label_0x6c4d38;                                        // 0x006c4d1c: b 0x6c4d38
    /* nop */                                                   // 0x006c4d20: nop 
label_0x6c4d24:
    func_001b5050();  // 1b5050                                 // 0x006c4d24: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c4d28: ori $a0, $v0, 0x8080
    a0 = 0x75 << 16;                                            // 0x006c4d2c: lui $a0, 0x75
    func_001b5090();  // 1b5090                                 // 0x006c4d30: jal 0x1b5090
    a0 = 0x00755208;  // a0 + 0x5208                            // 0x006c4d34: addiu $a0, $a0, 0x5208
label_0x6c4d38:
    at = 0x76 << 16;                                            // 0x006c4d38: lui $at, 0x76
    v0 = 1;                                                     // 0x006c4d3c: addiu $v0, $zero, 1
    a0 = g_00767251;  // Global at 0x00767251                   // 0x006c4d40: lbu $a0, 0x7251($at)
    if (a0 != v0) goto label_0x6c4d5c;                          // 0x006c4d44: bne $a0, $v0, 0x6c4d5c
    v1 = 2;                                                     // 0x006c4d48: addiu $v1, $zero, 2
    at = 0x76 << 16;                                            // 0x006c4d4c: lui $at, 0x76
    v0 = g_00767252;  // Global at 0x00767252                   // 0x006c4d50: lbu $v0, 0x7252($at)
    if (v0 == 0) goto label_0x6c4d7c;                           // 0x006c4d54: beqz $v0, 0x6c4d7c
    /* nop */                                                   // 0x006c4d58: nop 
label_0x6c4d5c:
    if (a0 != v1) goto label_0x6c4dc0;                          // 0x006c4d5c: bne $a0, $v1, 0x6c4dc0
    a1 = s3;                                                    // 0x006c4d60: move $a1, $s3
    at = 0x76 << 16;                                            // 0x006c4d64: lui $at, 0x76
    v0 = g_00767252;  // Global at 0x00767252                   // 0x006c4d68: lbu $v0, 0x7252($at)
    if (v0 == 0) goto label_0x6c4d7c;                           // 0x006c4d6c: beqz $v0, 0x6c4d7c
    /* nop */                                                   // 0x006c4d70: nop 
    if (v0 != v1) goto label_0x6c4dbc;                          // 0x006c4d74: bne $v0, $v1, 0x6c4dbc
    /* nop */                                                   // 0x006c4d78: nop 
label_0x6c4d7c:
    v0 = *(uint8_t*)(s1);                                       // 0x006c4d7c: lbu $v0, 0($s1)
    if (v0 == 0) goto label_0x6c4dbc;                           // 0x006c4d80: beqz $v0, 0x6c4dbc
    v0 = s1 + 0x54;                                             // 0x006c4d84: addiu $v0, $s1, 0x54
    if (v0 == 0) goto label_0x6c4dbc;                           // 0x006c4d88: beqz $v0, 0x6c4dbc
    a1 = s3 + 0x28;                                             // 0x006c4d8c: addiu $a1, $s3, 0x28
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4d90: jal 0x1b4ff0
    a0 = 0x9a;                                                  // 0x006c4d94: addiu $a0, $zero, 0x9a
    v0 = 0x8080 << 16;                                          // 0x006c4d98: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c4d9c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c4da0: ori $a0, $v0, 0x8080
    at = 0x77 << 16;                                            // 0x006c4da4: lui $at, 0x77
    v0 = g_0076a550;  // Global at 0x0076a550                   // 0x006c4da8: lw $v0, -0x5ab0($at)
    if (v0 != 0) goto label_0x6c4dbc;                           // 0x006c4dac: bnez $v0, 0x6c4dbc
    a0 = s1 + 0x54;                                             // 0x006c4db0: addiu $a0, $s1, 0x54
    func_001b5090();  // 1b5090                                 // 0x006c4db4: jal 0x1b5090
    /* nop */                                                   // 0x006c4db8: nop 
label_0x6c4dbc:
    a1 = s3;                                                    // 0x006c4dbc: move $a1, $s3
label_0x6c4dc0:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4dc0: jal 0x1b4ff0
    a0 = 0x9a;                                                  // 0x006c4dc4: addiu $a0, $zero, 0x9a
    v0 = 0x8080 << 16;                                          // 0x006c4dc8: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c4dcc: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c4dd0: ori $a0, $v0, 0x8080
    goto label_0x6c4e90;                                        // 0x006c4dd4: b 0x6c4e90
    /* nop */                                                   // 0x006c4dd8: nop 
label_0x6c4ddc:
    v1 = g_007671f4;  // Global at 0x007671f4                   // 0x006c4ddc: lw $v1, 0x71f4($at)
    if (v1 == 0) goto label_0x6c4e90;                           // 0x006c4de0: beqz $v1, 0x6c4e90
    /* nop */                                                   // 0x006c4de4: nop 
    v0 = *(uint8_t*)(v1);                                       // 0x006c4de8: lbu $v0, 0($v1)
    v0 = v0 & 1;                                                // 0x006c4dec: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c4e74;                           // 0x006c4df0: beqz $v0, 0x6c4e74
    a0 = 0x9a;                                                  // 0x006c4df4: addiu $a0, $zero, 0x9a
    a2 = v1 + 8;                                                // 0x006c4df8: addiu $a2, $v1, 8
    if (a2 == 0) goto label_0x6c4e64;                           // 0x006c4dfc: beqz $a2, 0x6c4e64
    a1 = 0x75 << 16;                                            // 0x006c4e00: lui $a1, 0x75
    if (a2 != 0) goto label_0x6c4e50;                           // 0x006c4e04: bnez $a2, 0x6c4e50
    a1 = 0x75 << 16;                                            // 0x006c4e08: lui $a1, 0x75
    v0 = *(uint8_t*)((v1) + 0x4d);                              // 0x006c4e0c: lbu $v0, 0x4d($v1)
    if (v0 != 0) goto label_0x6c4e34;                           // 0x006c4e10: bnez $v0, 0x6c4e34
    /* nop */                                                   // 0x006c4e14: nop 
    a2 = *(uint16_t*)((v1) + 2);                                // 0x006c4e18: lhu $a2, 2($v1)
    a1 = 0x75 << 16;                                            // 0x006c4e1c: lui $a1, 0x75
    a0 = sp + 0x150;                                            // 0x006c4e20: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c4e24: jal 0x10a4d8
    a1 = 0x007551b0;  // a1 + 0x51b0                            // 0x006c4e28: addiu $a1, $a1, 0x51b0
    goto label_0x6c4e70;                                        // 0x006c4e2c: b 0x6c4e70
    /* nop */                                                   // 0x006c4e30: nop 
label_0x6c4e34:
    a2 = *(uint16_t*)((v1) + 2);                                // 0x006c4e34: lhu $a2, 2($v1)
    a1 = 0x75 << 16;                                            // 0x006c4e38: lui $a1, 0x75
    a0 = sp + 0x150;                                            // 0x006c4e3c: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c4e40: jal 0x10a4d8
    a1 = 0x007551c0;  // a1 + 0x51c0                            // 0x006c4e44: addiu $a1, $a1, 0x51c0
    goto label_0x6c4e70;                                        // 0x006c4e48: b 0x6c4e70
    /* nop */                                                   // 0x006c4e4c: nop 
label_0x6c4e50:
    a0 = sp + 0x150;                                            // 0x006c4e50: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x006c4e54: jal 0x10a4d8
    a1 = 0x007551d0;  // a1 + 0x51d0                            // 0x006c4e58: addiu $a1, $a1, 0x51d0
    goto label_0x6c4e70;                                        // 0x006c4e5c: b 0x6c4e70
    /* nop */                                                   // 0x006c4e60: nop 
label_0x6c4e64:
    a0 = sp + 0x150;                                            // 0x006c4e64: addiu $a0, $sp, 0x150
    func_0010ac68();  // 10ac68                                 // 0x006c4e68: jal 0x10ac68
    a1 = 0x007551f0;  // a1 + 0x51f0                            // 0x006c4e6c: addiu $a1, $a1, 0x51f0
label_0x6c4e70:
    a0 = 0x9a;                                                  // 0x006c4e70: addiu $a0, $zero, 0x9a
label_0x6c4e74:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c4e74: jal 0x1b4ff0
    a1 = 0x14a;                                                 // 0x006c4e78: addiu $a1, $zero, 0x14a
    v0 = 0x8050 << 16;                                          // 0x006c4e7c: lui $v0, 0x8050
    func_001b5050();  // 1b5050                                 // 0x006c4e80: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c4e84: ori $a0, $v0, 0x8080
    func_001b5090();  // 1b5090                                 // 0x006c4e88: jal 0x1b5090
    a0 = sp + 0x150;                                            // 0x006c4e8c: addiu $a0, $sp, 0x150
label_0x6c4e90:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c4e90: ld $ra, 0x40($sp)
label_0x6c4e94:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c4e94: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c4e98: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c4e9c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c4ea0: lq $s0, 0($sp)
    return;                                                     // 0x006c4ea4: jr $ra
    sp = sp + 0x250;                                            // 0x006c4ea8: addiu $sp, $sp, 0x250
}
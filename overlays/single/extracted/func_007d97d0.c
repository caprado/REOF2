void func_007d97d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007d97d0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007d97d4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d97d8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d97dc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007d97e0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d97e4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d97e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d97ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d97f0: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x007d97f4: lw $v1, 0xbb8($a0)
    v0 = v1 & 8;                                                // 0x007d97f8: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x7d980c;                           // 0x007d97fc: beqz $v0, 0x7d980c
    s4 = a1;                                                    // 0x007d9800: move $s4, $a1
    goto label_0x7d9ae4;                                        // 0x007d9804: b 0x7d9ae4
    v0 = -1;                                                    // 0x007d9808: addiu $v0, $zero, -1
label_0x7d980c:
    v0 = v1 & 0x20;                                             // 0x007d980c: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x7d9820;                           // 0x007d9810: beqz $v0, 0x7d9820
    /* nop */                                                   // 0x007d9814: nop 
    goto label_0x7d9ae4;                                        // 0x007d9818: b 0x7d9ae4
    v0 = -1;                                                    // 0x007d981c: addiu $v0, $zero, -1
label_0x7d9820:
    a1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d9820: lhu $a1, 0x1e2($s5)
    a0 = s5 + 0x38;                                             // 0x007d9824: addiu $a0, $s5, 0x38
    func_007d70c0();  // 7d70c0                                 // 0x007d9828: jal 0x7d70c0
    a2 = 0;                                                     // 0x007d982c: move $a2, $zero
    a0 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d9830: lhu $a0, 0x1e2($s5)
    a1 = (int64_t)v0 << 0x38;                                   // 0x007d9834: dsll32 $a1, $v0, 0x18
    func_007d9630();  // 7d9630                                 // 0x007d9838: jal 0x7d9630
    a1 = (int64_t)a1 >> 0x38;                                   // 0x007d983c: dsra32 $a1, $a1, 0x18
    v1 = v0 & 0xff;                                             // 0x007d9840: andi $v1, $v0, 0xff
    v0 = 0xb;                                                   // 0x007d9844: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x7d99f0;                          // 0x007d9848: beq $v1, $v0, 0x7d99f0
    a0 = s5;                                                    // 0x007d984c: move $a0, $s5
    v0 = 5;                                                     // 0x007d9850: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x7d99a8;                          // 0x007d9854: beq $v1, $v0, 0x7d99a8
    /* nop */                                                   // 0x007d9858: nop 
    v0 = 4;                                                     // 0x007d985c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x7d9914;                          // 0x007d9860: beq $v1, $v0, 0x7d9914
    /* nop */                                                   // 0x007d9864: nop 
    v0 = 9;                                                     // 0x007d9868: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x7d98d0;                          // 0x007d986c: beq $v1, $v0, 0x7d98d0
    /* nop */                                                   // 0x007d9870: nop 
    v0 = 8;                                                     // 0x007d9874: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x7d9888;                          // 0x007d9878: beq $v1, $v0, 0x7d9888
    /* nop */                                                   // 0x007d987c: nop 
    goto label_0x7d9ae4;                                        // 0x007d9880: b 0x7d9ae4
    v0 = -1;                                                    // 0x007d9884: addiu $v0, $zero, -1
label_0x7d9888:
    a1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d9888: lhu $a1, 0x1e2($s5)
    v0 = 0x49 << 16;                                            // 0x007d988c: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d9890: addiu $v0, $v0, 0x110
    a3 = *(int8_t*)((s5) + 0x1028);                             // 0x007d9894: lb $a3, 0x1028($s5)
    v0 = v0 + a1;                                               // 0x007d9898: addu $v0, $v0, $a1
    a2 = *(uint8_t*)(v0);                                       // 0x007d989c: lbu $a2, 0($v0)
    func_007d93b0();  // 7d93b0                                 // 0x007d98a0: jal 0x7d93b0
    a0 = s5;                                                    // 0x007d98a4: move $a0, $s5
    if (v0 != 0) goto label_0x7d98b8;                           // 0x007d98a8: bnez $v0, 0x7d98b8
    /* nop */                                                   // 0x007d98ac: nop 
    goto label_0x7d9ae4;                                        // 0x007d98b0: b 0x7d9ae4
    v0 = -1;                                                    // 0x007d98b4: addiu $v0, $zero, -1
label_0x7d98b8:
    v1 = *(int8_t*)((v0) + 8);                                  // 0x007d98b8: lb $v1, 8($v0)
    s1 = 4;                                                     // 0x007d98bc: addiu $s1, $zero, 4
    s3 = *(int8_t*)((v0) + 4);                                  // 0x007d98c0: lb $s3, 4($v0)
    s0 = *(int8_t*)((v0) + 6);                                  // 0x007d98c4: lb $s0, 6($v0)
    goto label_0x7d9a48;                                        // 0x007d98c8: b 0x7d9a48
    s2 = v1 | 0x80;                                             // 0x007d98cc: ori $s2, $v1, 0x80
label_0x7d98d0:
    a1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d98d0: lhu $a1, 0x1e2($s5)
    v0 = 0x49 << 16;                                            // 0x007d98d4: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d98d8: addiu $v0, $v0, 0x110
    a3 = *(int8_t*)((s5) + 0x1028);                             // 0x007d98dc: lb $a3, 0x1028($s5)
    v0 = v0 + a1;                                               // 0x007d98e0: addu $v0, $v0, $a1
    a2 = *(uint8_t*)(v0);                                       // 0x007d98e4: lbu $a2, 0($v0)
    func_007d93b0();  // 7d93b0                                 // 0x007d98e8: jal 0x7d93b0
    a0 = s5;                                                    // 0x007d98ec: move $a0, $s5
    if (v0 != 0) goto label_0x7d9900;                           // 0x007d98f0: bnez $v0, 0x7d9900
    /* nop */                                                   // 0x007d98f4: nop 
    goto label_0x7d9ae4;                                        // 0x007d98f8: b 0x7d9ae4
    v0 = -1;                                                    // 0x007d98fc: addiu $v0, $zero, -1
label_0x7d9900:
    s3 = *(int8_t*)((v0) + 4);                                  // 0x007d9900: lb $s3, 4($v0)
    s2 = *(int8_t*)((v0) + 8);                                  // 0x007d9904: lb $s2, 8($v0)
    s0 = *(int8_t*)((v0) + 6);                                  // 0x007d9908: lb $s0, 6($v0)
    goto label_0x7d9a48;                                        // 0x007d990c: b 0x7d9a48
    s1 = 4;                                                     // 0x007d9910: addiu $s1, $zero, 4
label_0x7d9914:
    a1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d9914: lhu $a1, 0x1e2($s5)
    v0 = 0x49 << 16;                                            // 0x007d9918: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d991c: addiu $v0, $v0, 0x110
    a3 = *(int8_t*)((s5) + 0x1028);                             // 0x007d9920: lb $a3, 0x1028($s5)
    v0 = v0 + a1;                                               // 0x007d9924: addu $v0, $v0, $a1
    a2 = *(uint8_t*)(v0);                                       // 0x007d9928: lbu $a2, 0($v0)
    func_007d93b0();  // 7d93b0                                 // 0x007d992c: jal 0x7d93b0
    a0 = s5;                                                    // 0x007d9930: move $a0, $s5
    if (v0 != 0) goto label_0x7d9944;                           // 0x007d9934: bnez $v0, 0x7d9944
    /* nop */                                                   // 0x007d9938: nop 
    goto label_0x7d9ae4;                                        // 0x007d993c: b 0x7d9ae4
    v0 = -1;                                                    // 0x007d9940: addiu $v0, $zero, -1
label_0x7d9944:
    s3 = *(int8_t*)((v0) + 4);                                  // 0x007d9944: lb $s3, 4($v0)
    at = 0x31 << 16;                                            // 0x007d9948: lui $at, 0x31
    s2 = *(int8_t*)((v0) + 8);                                  // 0x007d994c: lb $s2, 8($v0)
    s0 = *(int8_t*)((v0) + 6);                                  // 0x007d9950: lb $s0, 6($v0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007d9954: lhu $v0, 0x37bc($at)
    if (s3 != v0) goto label_0x7d9a48;                          // 0x007d9958: bne $s3, $v0, 0x7d9a48
    /* nop */                                                   // 0x007d995c: nop 
    func_00550c80();  // 550c80                                 // 0x007d9960: jal 0x550c80
    a0 = s2 & 0xffff;                                           // 0x007d9964: andi $a0, $s2, 0xffff
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x007d9968: sltiu $at, $v0, 7
    if (at == 0) goto label_0x7d9990;                           // 0x007d996c: beqz $at, 0x7d9990
    /* nop */                                                   // 0x007d9970: nop 
    v1 = 0x7f << 16;                                            // 0x007d9974: lui $v1, 0x7f
    v0 = v0 << 2;                                               // 0x007d9978: sll $v0, $v0, 2
    v1 = 0x007f2930;  // v1 + 0x2930                            // 0x007d997c: addiu $v1, $v1, 0x2930
    v0 = v0 + v1;                                               // 0x007d9980: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007d9984: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007d9988: jr $v0
    /* nop */                                                   // 0x007d998c: nop 
label_0x7d9990:
    goto label_0x7d9ae4;                                        // 0x007d9990: b 0x7d9ae4
    v0 = -1;                                                    // 0x007d9994: addiu $v0, $zero, -1
label_0x7d9998:
    goto label_0x7d9a48;                                        // 0x007d9998: b 0x7d9a48
    s1 = 1;                                                     // 0x007d999c: addiu $s1, $zero, 1
label_0x7d99a0:
    goto label_0x7d9a48;                                        // 0x007d99a0: b 0x7d9a48
    s1 = 5;                                                     // 0x007d99a4: addiu $s1, $zero, 5
label_0x7d99a8:
    a1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d99a8: lhu $a1, 0x1e2($s5)
    v0 = 0x49 << 16;                                            // 0x007d99ac: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d99b0: addiu $v0, $v0, 0x110
    a3 = *(int8_t*)((s5) + 0x1028);                             // 0x007d99b4: lb $a3, 0x1028($s5)
    v0 = v0 + a1;                                               // 0x007d99b8: addu $v0, $v0, $a1
    a2 = *(uint8_t*)(v0);                                       // 0x007d99bc: lbu $a2, 0($v0)
    func_007d93b0();  // 7d93b0                                 // 0x007d99c0: jal 0x7d93b0
    a0 = s5;                                                    // 0x007d99c4: move $a0, $s5
    if (v0 != 0) goto label_0x7d99d8;                           // 0x007d99c8: bnez $v0, 0x7d99d8
    /* nop */                                                   // 0x007d99cc: nop 
    goto label_0x7d9ae4;                                        // 0x007d99d0: b 0x7d9ae4
    v0 = -1;                                                    // 0x007d99d4: addiu $v0, $zero, -1
label_0x7d99d8:
    s3 = *(int8_t*)((v0) + 4);                                  // 0x007d99d8: lb $s3, 4($v0)
    s2 = *(int8_t*)((v0) + 8);                                  // 0x007d99dc: lb $s2, 8($v0)
    s0 = *(int8_t*)((v0) + 6);                                  // 0x007d99e0: lb $s0, 6($v0)
    goto label_0x7d9a48;                                        // 0x007d99e4: b 0x7d9a48
    s1 = 2;                                                     // 0x007d99e8: addiu $s1, $zero, 2
    a0 = s5;                                                    // 0x007d99ec: move $a0, $s5
label_0x7d99f0:
    func_007d95f0();  // 7d95f0                                 // 0x007d99f0: jal 0x7d95f0
    /* nop */                                                   // 0x007d99f4: nop 
    a1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d99f8: lhu $a1, 0x1e2($s5)
    v1 = 0x49 << 16;                                            // 0x007d99fc: lui $v1, 0x49
    v1 = 0x00490110;  // v1 + 0x110                             // 0x007d9a00: addiu $v1, $v1, 0x110
    a3 = v0;                                                    // 0x007d9a04: move $a3, $v0
    v0 = v1 + a1;                                               // 0x007d9a08: addu $v0, $v1, $a1
    a2 = *(uint8_t*)(v0);                                       // 0x007d9a0c: lbu $a2, 0($v0)
    func_007d93b0();  // 7d93b0                                 // 0x007d9a10: jal 0x7d93b0
    a0 = s5;                                                    // 0x007d9a14: move $a0, $s5
    if (v0 != 0) goto label_0x7d9a28;                           // 0x007d9a18: bnez $v0, 0x7d9a28
    /* nop */                                                   // 0x007d9a1c: nop 
    goto label_0x7d9ae4;                                        // 0x007d9a20: b 0x7d9ae4
    v0 = -1;                                                    // 0x007d9a24: addiu $v0, $zero, -1
label_0x7d9a28:
    s3 = *(int8_t*)((v0) + 4);                                  // 0x007d9a28: lb $s3, 4($v0)
    a0 = s5;                                                    // 0x007d9a2c: move $a0, $s5
    s2 = *(int8_t*)((v0) + 8);                                  // 0x007d9a30: lb $s2, 8($v0)
    a2 = *(int8_t*)((v0) + 6);                                  // 0x007d9a34: lb $a2, 6($v0)
    func_007d9540();  // 7d9540                                 // 0x007d9a38: jal 0x7d9540
    a1 = s3;                                                    // 0x007d9a3c: move $a1, $s3
    s0 = v0;                                                    // 0x007d9a40: move $s0, $v0
    s1 = 6;                                                     // 0x007d9a44: addiu $s1, $zero, 6
label_0x7d9a48:
    v0 = 1;                                                     // 0x007d9a48: addiu $v0, $zero, 1
    if (s4 == v0) goto label_0x7d9a68;                          // 0x007d9a4c: beq $s4, $v0, 0x7d9a68
    a2 = s2 & 0xff;                                             // 0x007d9a50: andi $a2, $s2, 0xff
    if (s4 == 0) goto label_0x7d9ae4;                           // 0x007d9a54: beqz $s4, 0x7d9ae4
    v0 = s3;                                                    // 0x007d9a58: move $v0, $s3
    goto label_0x7d9ae0;                                        // 0x007d9a5c: b 0x7d9ae0
    /* nop */                                                   // 0x007d9a60: nop 
    a2 = s2 & 0xff;                                             // 0x007d9a64: andi $a2, $s2, 0xff
label_0x7d9a68:
    a1 = s3 & 0xffff;                                           // 0x007d9a68: andi $a1, $s3, 0xffff
    a3 = s1 & 0xff;                                             // 0x007d9a6c: andi $a3, $s1, 0xff
    a0 = s5;                                                    // 0x007d9a70: move $a0, $s5
    func_006d67a0();  // 6d67a0                                 // 0x007d9a74: jal 0x6d67a0
    *(uint8_t*)((s5) + 0x1028) = s0;                            // 0x007d9a78: sb $s0, 0x1028($s5)
    v0 = 6;                                                     // 0x007d9a7c: addiu $v0, $zero, 6
    if (s1 != v0) goto label_0x7d9aa0;                          // 0x007d9a80: bne $s1, $v0, 0x7d9aa0
    /* nop */                                                   // 0x007d9a84: nop 
    v1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d9a88: lhu $v1, 0x1e2($s5)
    v0 = *(uint16_t*)((s5) + 0x1074);                           // 0x007d9a8c: lhu $v0, 0x1074($s5)
    if (v1 != v0) goto label_0x7d9aa0;                          // 0x007d9a90: bne $v1, $v0, 0x7d9aa0
    /* nop */                                                   // 0x007d9a94: nop 
    v0 = 1;                                                     // 0x007d9a98: addiu $v0, $zero, 1
    *(uint8_t*)((s5) + 0x1076) = v0;                            // 0x007d9a9c: sb $v0, 0x1076($s5)
label_0x7d9aa0:
    at = 0x31 << 16;                                            // 0x007d9aa0: lui $at, 0x31
    a1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d9aa4: lhu $a1, 0x1e2($s5)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007d9aa8: lhu $v0, 0x37bc($at)
    if (a1 != v0) goto label_0x7d9ac4;                          // 0x007d9aac: bne $a1, $v0, 0x7d9ac4
    /* nop */                                                   // 0x007d9ab0: nop 
    func_0063fbf0();  // 63fbf0                                 // 0x007d9ab4: jal 0x63fbf0
    a0 = s5;                                                    // 0x007d9ab8: move $a0, $s5
    goto label_0x7d9ad4;                                        // 0x007d9abc: b 0x7d9ad4
    a0 = s5;                                                    // 0x007d9ac0: move $a0, $s5
label_0x7d9ac4:
    a2 = *(int8_t*)((s5) + 0x1028);                             // 0x007d9ac4: lb $a2, 0x1028($s5)
    func_007d7050();  // 7d7050                                 // 0x007d9ac8: jal 0x7d7050
    a0 = s5 + 0x38;                                             // 0x007d9acc: addiu $a0, $s5, 0x38
    a0 = s5;                                                    // 0x007d9ad0: move $a0, $s5
label_0x7d9ad4:
    func_006d6ea0();  // 6d6ea0                                 // 0x007d9ad4: jal 0x6d6ea0
    /* nop */                                                   // 0x007d9ad8: nop 
    *(uint16_t*)((s5) + 0x1070) = 0;                            // 0x007d9adc: sh $zero, 0x1070($s5)
label_0x7d9ae0:
    v0 = s3;                                                    // 0x007d9ae0: move $v0, $s3
label_0x7d9ae4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d9ae4: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d9ae8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d9aec: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d9af0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d9af4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d9af8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d9afc: lq $s0, 0($sp)
    return;                                                     // 0x007d9b00: jr $ra
    sp = sp + 0x70;                                             // 0x007d9b04: addiu $sp, $sp, 0x70
}
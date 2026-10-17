void func_005548e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005548e0: addiu $sp, $sp, -0xa0
    v0 = 0xa;                                                   // 0x005548e4: addiu $v0, $zero, 0xa
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x005548e8: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005548ec: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005548f0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005548f4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005548f8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005548fc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00554900: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00554904: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00554908: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055490c: move $s1, $a0
    v1 = *(int8_t*)((a1) + 8);                                  // 0x00554910: lb $v1, 8($a1)
    if (v1 == v0) goto label_0x55493c;                          // 0x00554914: beq $v1, $v0, 0x55493c
    s0 = a1;                                                    // 0x00554918: move $s0, $a1
    s2 = -1;                                                    // 0x0055491c: addiu $s2, $zero, -1
    a1 = 0x57 << 16;                                            // 0x00554920: lui $a1, 0x57
    a0 = s0 + 0x3410;                                           // 0x00554924: addiu $a0, $s0, 0x3410
    a1 = 0x00569b60;  // a1 + -0x64a0                           // 0x00554928: addiu $a1, $a1, -0x64a0
    func_005518f0();  // 5518f0                                 // 0x0055492c: jal 0x5518f0
    a2 = s2;                                                    // 0x00554930: move $a2, $s2
    goto label_0x554958;                                        // 0x00554934: b 0x554958
    a0 = s0;                                                    // 0x00554938: move $a0, $s0
label_0x55493c:
    s2 = -1;                                                    // 0x0055493c: addiu $s2, $zero, -1
    a1 = 0x57 << 16;                                            // 0x00554940: lui $a1, 0x57
    a0 = s0 + 0x3410;                                           // 0x00554944: addiu $a0, $s0, 0x3410
    a1 = 0x00569b74;  // a1 + -0x648c                           // 0x00554948: addiu $a1, $a1, -0x648c
    func_005518f0();  // 5518f0                                 // 0x0055494c: jal 0x5518f0
    a2 = s2;                                                    // 0x00554950: move $a2, $s2
    a0 = s0;                                                    // 0x00554954: move $a0, $s0
label_0x554958:
    func_00554830();  // 554830                                 // 0x00554958: jal 0x554830
    /* nop */                                                   // 0x0055495c: nop 
    if (v0 == 0) goto label_0x554e6c;                           // 0x00554960: beqz $v0, 0x554e6c
    v1 = 0;                                                     // 0x00554964: move $v1, $zero
    v1 = 1;                                                     // 0x00554968: addiu $v1, $zero, 1
    a1 = s0 + 0x3f08;                                           // 0x0055496c: addiu $a1, $s0, 0x3f08
    if (v0 != v1) goto label_0x5549e8;                          // 0x00554970: bne $v0, $v1, 0x5549e8
    *(uint16_t*)((s0) + 0x3f0a) = v1;                           // 0x00554974: sh $v1, 0x3f0a($s0)
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00554978: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x0055497c: lui $at, 1
    v1 = v1 << 2;                                               // 0x00554980: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00554984: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00554988: lw $v1, 0xbc($v1)
    v1 = v1 << 1;                                               // 0x0055498c: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x00554990: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00554994: addu $at, $v1, $at
    v1 = *(int16_t*)((at) + -0x7ba4);                           // 0x00554998: lh $v1, -0x7ba4($at)
    *(uint16_t*)((a1) + 0x42) = v1;                             // 0x0055499c: sh $v1, 0x42($a1)
    v1 = *(int16_t*)((a1) + 0x42);                              // 0x005549a0: lh $v1, 0x42($a1)
    if (v1 == 0) goto label_0x554a70;                           // 0x005549a4: beqz $v1, 0x554a70
    /* nop */                                                   // 0x005549a8: nop 
    a0 = *(int32_t*)((s0) + 0x264);                             // 0x005549ac: lw $a0, 0x264($s0)
    at = 1 << 16;                                               // 0x005549b0: lui $at, 1
    at = s0 + at;                                               // 0x005549b4: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x7a8c);                           // 0x005549b8: lw $v1, -0x7a8c($at)
    a0 = a0 << 2;                                               // 0x005549bc: sll $a0, $a0, 2
    a0 = a0 + s0;                                               // 0x005549c0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0xbc);                              // 0x005549c4: lw $a0, 0xbc($a0)
    at = 1 << 16;                                               // 0x005549c8: lui $at, 1
    a0 = a0 << 1;                                               // 0x005549cc: sll $a0, $a0, 1
    a0 = a0 + s0;                                               // 0x005549d0: addu $a0, $a0, $s0
    at = a0 + at;                                               // 0x005549d4: addu $at, $a0, $at
    a0 = *(int16_t*)((at) + -0x7b5e);                           // 0x005549d8: lh $a0, -0x7b5e($at)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005549dc: mult $v1, $a0, $v1
    v1 = v1 + 0x9a;                                             // 0x005549e0: addiu $v1, $v1, 0x9a
    *(uint16_t*)((a1) + 0x3e) = v1;                             // 0x005549e4: sh $v1, 0x3e($a1)
label_0x5549e8:
    v1 = 2;                                                     // 0x005549e8: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x554a68;                          // 0x005549ec: bne $v0, $v1, 0x554a68
    a0 = s0;                                                    // 0x005549f0: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x005549f4: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x005549f8: lui $at, 1
    v0 = v0 << 2;                                               // 0x005549fc: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00554a00: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00554a04: lw $v0, 0xbc($v0)
    v0 = v0 << 1;                                               // 0x00554a08: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x00554a0c: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00554a10: addu $at, $v0, $at
    v0 = *(int16_t*)((at) + -0x7b18);                           // 0x00554a14: lh $v0, -0x7b18($at)
    *(uint16_t*)((a1) + 0x42) = v0;                             // 0x00554a18: sh $v0, 0x42($a1)
    v0 = *(int16_t*)((a1) + 0x42);                              // 0x00554a1c: lh $v0, 0x42($a1)
    if (v0 == 0) goto label_0x554a70;                           // 0x00554a20: beqz $v0, 0x554a70
    /* nop */                                                   // 0x00554a24: nop 
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00554a28: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x00554a2c: lui $at, 1
    at = s0 + at;                                               // 0x00554a30: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x5318);                           // 0x00554a34: lw $v0, -0x5318($at)
    v1 = v1 << 2;                                               // 0x00554a38: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00554a3c: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00554a40: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x00554a44: lui $at, 1
    v1 = v1 << 1;                                               // 0x00554a48: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x00554a4c: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00554a50: addu $at, $v1, $at
    v1 = *(int16_t*)((at) + -0x7ad2);                           // 0x00554a54: lh $v1, -0x7ad2($at)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00554a58: mult $v0, $v1, $v0
    v0 = v0 + 0x9a;                                             // 0x00554a5c: addiu $v0, $v0, 0x9a
    *(uint16_t*)((a1) + 0x3e) = v0;                             // 0x00554a60: sh $v0, 0x3e($a1)
    a0 = s0;                                                    // 0x00554a64: move $a0, $s0
label_0x554a68:
    func_00559a80();  // 559a80                                 // 0x00554a68: jal 0x559a80
    a2 = 1;                                                     // 0x00554a6c: addiu $a2, $zero, 1
label_0x554a70:
    *(uint16_t*)((s0) + 0x3f0a) = 0;                            // 0x00554a70: sh $zero, 0x3f0a($s0)
    s1 = s0 + 0x3da0;                                           // 0x00554a74: addiu $s1, $s0, 0x3da0
    s3 = 0x39;                                                  // 0x00554a78: addiu $s3, $zero, 0x39
label_0x554a7c:
    v0 = (s3 < 0x55) ? 1 : 0;                                   // 0x00554a7c: slti $v0, $s3, 0x55
    if (v0 != 0) goto label_0x554a98;                           // 0x00554a80: bnez $v0, 0x554a98
    a0 = s0;                                                    // 0x00554a84: move $a0, $s0
    at = (s3 < 0x5d) ? 1 : 0;                                   // 0x00554a88: slti $at, $s3, 0x5d
    if (at != 0) goto label_0x554aa4;                           // 0x00554a8c: bnez $at, 0x554aa4
    /* nop */                                                   // 0x00554a90: nop 
    a0 = s0;                                                    // 0x00554a94: move $a0, $s0
label_0x554a98:
    a1 = s1;                                                    // 0x00554a98: move $a1, $s1
    func_00559a80();  // 559a80                                 // 0x00554a9c: jal 0x559a80
    a2 = 1;                                                     // 0x00554aa0: addiu $a2, $zero, 1
label_0x554aa4:
    s3 = s3 + 1;                                                // 0x00554aa4: addiu $s3, $s3, 1
    v0 = (s3 < 0x5e) ? 1 : 0;                                   // 0x00554aa8: slti $v0, $s3, 0x5e
    if (v0 != 0) goto label_0x554a7c;                           // 0x00554aac: bnez $v0, 0x554a7c
    s1 = s1 + 0x48;                                             // 0x00554ab0: addiu $s1, $s1, 0x48
    s1 = s0 + 0x4580;                                           // 0x00554ab4: addiu $s1, $s0, 0x4580
    s3 = 0;                                                     // 0x00554ab8: move $s3, $zero
label_0x554abc:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00554abc: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x00554ac0: lui $at, 1
    v0 = v0 << 3;                                               // 0x00554ac4: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x00554ac8: addu $v0, $s0, $v0
    v0 = v0 + s3;                                               // 0x00554acc: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x00554ad0: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x79fc);                           // 0x00554ad4: lbu $v0, -0x79fc($at)
    if (v0 == 0) goto label_0x554aec;                           // 0x00554ad8: beqz $v0, 0x554aec
    v0 = 0xff40 << 16;                                          // 0x00554adc: lui $v0, 0xff40
    goto label_0x554af4;                                        // 0x00554ae0: b 0x554af4
    *(uint32_t*)((s1) + 0x44) = s2;                             // 0x00554ae4: sw $s2, 0x44($s1)
    v0 = 0xff40 << 16;                                          // 0x00554ae8: lui $v0, 0xff40
label_0x554aec:
    v0 = 0xff404040;  // v0 | 0x4040                            // 0x00554aec: ori $v0, $v0, 0x4040
    *(uint32_t*)((s1) + 0x44) = v0;                             // 0x00554af0: sw $v0, 0x44($s1)
label_0x554af4:
    a0 = s0;                                                    // 0x00554af4: move $a0, $s0
    a1 = s1;                                                    // 0x00554af8: move $a1, $s1
    func_00559a80();  // 559a80                                 // 0x00554afc: jal 0x559a80
    a2 = 1;                                                     // 0x00554b00: addiu $a2, $zero, 1
    s3 = s3 + 1;                                                // 0x00554b04: addiu $s3, $s3, 1
    v0 = (s3 < 8) ? 1 : 0;                                      // 0x00554b08: slti $v0, $s3, 8
    if (v0 != 0) goto label_0x554abc;                           // 0x00554b0c: bnez $v0, 0x554abc
    s1 = s1 + 0x48;                                             // 0x00554b10: addiu $s1, $s1, 0x48
    a0 = s0;                                                    // 0x00554b14: move $a0, $s0
    a1 = s0 + 0x4b68;                                           // 0x00554b18: addiu $a1, $s0, 0x4b68
    func_00559a80();  // 559a80                                 // 0x00554b1c: jal 0x559a80
    a2 = 1;                                                     // 0x00554b20: addiu $a2, $zero, 1
    v0 = 0x8080 << 16;                                          // 0x00554b24: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00554b28: jal 0x1b5050
    a0 = 0x80806080;  // v0 | 0x6080                            // 0x00554b2c: ori $a0, $v0, 0x6080
    func_001b4fd0();  // 1b4fd0                                 // 0x00554b30: jal 0x1b4fd0
    a0 = 0x20;                                                  // 0x00554b34: addiu $a0, $zero, 0x20
    a0 = 0x38;                                                  // 0x00554b38: addiu $a0, $zero, 0x38
    func_001b4ff0();  // 1b4ff0                                 // 0x00554b3c: jal 0x1b4ff0
    a1 = 0x48;                                                  // 0x00554b40: addiu $a1, $zero, 0x48
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00554b44: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x00554b48: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00554b4c: addu $v0, $v0, $s0
    s1 = *(int32_t*)((v0) + 0xbc);                              // 0x00554b50: lw $s1, 0xbc($v0)
    func_001c1ec0();  // 1c1ec0                                 // 0x00554b54: jal 0x1c1ec0
    a0 = s1;                                                    // 0x00554b58: move $a0, $s1
    func_001b5090();  // 1b5090                                 // 0x00554b5c: jal 0x1b5090
    a0 = v0;                                                    // 0x00554b60: move $a0, $v0
    a0 = 0x57 << 16;                                            // 0x00554b64: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x00554b68: jal 0x1b5090
    a0 = 0x0056c360;  // a0 + -0x3ca0                           // 0x00554b6c: addiu $a0, $a0, -0x3ca0
    func_001b4fd0();  // 1b4fd0                                 // 0x00554b70: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00554b74: addiu $a0, $zero, 0x14
    func_001c1ec0();  // 1c1ec0                                 // 0x00554b78: jal 0x1c1ec0
    a0 = s1;                                                    // 0x00554b7c: move $a0, $s1
    func_001b6150();  // 1b6150                                 // 0x00554b80: jal 0x1b6150
    a0 = v0;                                                    // 0x00554b84: move $a0, $v0
    v0 = v0 << 4;                                               // 0x00554b88: sll $v0, $v0, 4
    a1 = 0x50;                                                  // 0x00554b8c: addiu $a1, $zero, 0x50
    func_001b4ff0();  // 1b4ff0                                 // 0x00554b90: jal 0x1b4ff0
    a0 = v0 + 0x42;                                             // 0x00554b94: addiu $a0, $v0, 0x42
    func_001c1ef0();  // 1c1ef0                                 // 0x00554b98: jal 0x1c1ef0
    a0 = s1;                                                    // 0x00554b9c: move $a0, $s1
    func_001b5090();  // 1b5090                                 // 0x00554ba0: jal 0x1b5090
    a0 = v0;                                                    // 0x00554ba4: move $a0, $v0
    func_001b4fd0();  // 1b4fd0                                 // 0x00554ba8: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00554bac: addiu $a0, $zero, 0x14
    v0 = 0x8080 << 16;                                          // 0x00554bb0: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00554bb4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00554bb8: ori $a0, $v0, 0x8080
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00554bbc: lb $v1, 9($s0)
    v0 = 6;                                                     // 0x00554bc0: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x554d24;                          // 0x00554bc4: bne $v1, $v0, 0x554d24
    a0 = 0x16;                                                  // 0x00554bc8: addiu $a0, $zero, 0x16
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00554bcc: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x00554bd0: lui $at, 1
    v0 = v0 << 2;                                               // 0x00554bd4: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00554bd8: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00554bdc: lw $v0, 0xbc($v0)
    v0 = v0 << 2;                                               // 0x00554be0: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00554be4: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00554be8: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x7c30);                           // 0x00554bec: lw $v0, -0x7c30($at)
    if (v0 != 0) goto label_0x554c28;                           // 0x00554bf0: bnez $v0, 0x554c28
    a0 = 0x14;                                                  // 0x00554bf4: addiu $a0, $zero, 0x14
    func_001b4fd0();  // 1b4fd0                                 // 0x00554bf8: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00554bfc: addiu $a0, $zero, 0x14
    a0 = 0x90;                                                  // 0x00554c00: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x00554c04: jal 0x1b4ff0
    a1 = 0xea;                                                  // 0x00554c08: addiu $a1, $zero, 0xea
    func_001c1dc0();  // 1c1dc0                                 // 0x00554c0c: jal 0x1c1dc0
    /* nop */                                                   // 0x00554c10: nop 
    func_001b5090();  // 1b5090                                 // 0x00554c14: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x00554c18: lw $a0, 0($v0)
    goto label_0x554e60;                                        // 0x00554c1c: b 0x554e60
    /* nop */                                                   // 0x00554c20: nop 
    a0 = 0x14;                                                  // 0x00554c24: addiu $a0, $zero, 0x14
label_0x554c28:
    func_001b4fd0();  // 1b4fd0                                 // 0x00554c28: jal 0x1b4fd0
    /* nop */                                                   // 0x00554c2c: nop 
    at = 1 << 16;                                               // 0x00554c30: lui $at, 1
    at = s0 + at;                                               // 0x00554c34: addu $at, $s0, $at
    s1 = *(int32_t*)((at) + -0x7a8c);                           // 0x00554c38: lw $s1, -0x7a8c($at)
    goto label_0x554ca0;                                        // 0x00554c3c: b 0x554ca0
    s2 = 0x90;                                                  // 0x00554c40: addiu $s2, $zero, 0x90
    at = 1 << 16;                                               // 0x00554c44: lui $at, 1
label_0x554c48:
    at = s0 + at;                                               // 0x00554c48: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x7a8c);                           // 0x00554c4c: lw $v0, -0x7a8c($at)
    v0 = s1 - v0;                                               // 0x00554c50: subu $v0, $s1, $v0
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x00554c54: slti $at, $v0, 0xc
    if (at == 0) goto label_0x554cd4;                           // 0x00554c58: beqz $at, 0x554cd4
    a0 = 0x1f4;                                                 // 0x00554c5c: addiu $a0, $zero, 0x1f4
    a0 = 0x90;                                                  // 0x00554c60: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x00554c64: jal 0x1b4ff0
    a1 = s2;                                                    // 0x00554c68: move $a1, $s2
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00554c6c: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x00554c70: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x00554c74: addu $v0, $s0, $v0
    a0 = *(int32_t*)((v0) + 0xbc);                              // 0x00554c78: lw $a0, 0xbc($v0)
    v0 = a0 << 6;                                               // 0x00554c7c: sll $v0, $a0, 6
    v0 = s0 + v0;                                               // 0x00554c80: addu $v0, $s0, $v0
    v0 = v0 + s1;                                               // 0x00554c84: addu $v0, $v0, $s1
    func_001c1ad0();  // 1c1ad0                                 // 0x00554c88: jal 0x1c1ad0
    a1 = *(uint8_t*)((v0) + 0x7a84);                            // 0x00554c8c: lbu $a1, 0x7a84($v0)
    func_001b5090();  // 1b5090                                 // 0x00554c90: jal 0x1b5090
    a0 = v0;                                                    // 0x00554c94: move $a0, $v0
    s2 = s2 + 0x14;                                             // 0x00554c98: addiu $s2, $s2, 0x14
    s1 = s1 + 1;                                                // 0x00554c9c: addiu $s1, $s1, 1
label_0x554ca0:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00554ca0: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x00554ca4: lui $at, 1
    v0 = v0 << 2;                                               // 0x00554ca8: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x00554cac: addu $v0, $s0, $v0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00554cb0: lw $v0, 0xbc($v0)
    v0 = v0 << 2;                                               // 0x00554cb4: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x00554cb8: addu $v0, $s0, $v0
    at = v0 + at;                                               // 0x00554cbc: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x7c30);                           // 0x00554cc0: lw $v0, -0x7c30($at)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x00554cc4: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x554c48;                           // 0x00554cc8: bnez $v0, 0x554c48
    at = 1 << 16;                                               // 0x00554ccc: lui $at, 1
    a0 = 0x1f4;                                                 // 0x00554cd0: addiu $a0, $zero, 0x1f4
label_0x554cd4:
    func_001b4ff0();  // 1b4ff0                                 // 0x00554cd4: jal 0x1b4ff0
    a1 = 0x6e;                                                  // 0x00554cd8: addiu $a1, $zero, 0x6e
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00554cdc: lw $v0, 0x264($s0)
    a1 = 0x57 << 16;                                            // 0x00554ce0: lui $a1, 0x57
    at = 1 << 16;                                               // 0x00554ce4: lui $at, 1
    a0 = sp + 0x90;                                             // 0x00554ce8: addiu $a0, $sp, 0x90
    v0 = v0 << 2;                                               // 0x00554cec: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00554cf0: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00554cf4: lw $v0, 0xbc($v0)
    v0 = v0 << 2;                                               // 0x00554cf8: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00554cfc: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00554d00: addu $at, $v0, $at
    a2 = *(int32_t*)((at) + -0x7a88);                           // 0x00554d04: lw $a2, -0x7a88($at)
    func_0010a4d8();  // 10a4d8                                 // 0x00554d08: jal 0x10a4d8
    a1 = 0x0056c368;  // a1 + -0x3c98                           // 0x00554d0c: addiu $a1, $a1, -0x3c98
    func_001b5090();  // 1b5090                                 // 0x00554d10: jal 0x1b5090
    a0 = sp + 0x90;                                             // 0x00554d14: addiu $a0, $sp, 0x90
    goto label_0x554e60;                                        // 0x00554d18: b 0x554e60
    /* nop */                                                   // 0x00554d1c: nop 
    a0 = 0x16;                                                  // 0x00554d20: addiu $a0, $zero, 0x16
label_0x554d24:
    func_001b4fd0();  // 1b4fd0                                 // 0x00554d24: jal 0x1b4fd0
    /* nop */                                                   // 0x00554d28: nop 
    v0 = 0x8080 << 16;                                          // 0x00554d2c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00554d30: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00554d34: ori $a0, $v0, 0x8080
    a0 = 0x40;                                                  // 0x00554d38: addiu $a0, $zero, 0x40
    func_001b4ff0();  // 1b4ff0                                 // 0x00554d3c: jal 0x1b4ff0
    a1 = 0x6c;                                                  // 0x00554d40: addiu $a1, $zero, 0x6c
    func_001c1dc0();  // 1c1dc0                                 // 0x00554d44: jal 0x1c1dc0
    /* nop */                                                   // 0x00554d48: nop 
    func_001b5090();  // 1b5090                                 // 0x00554d4c: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 4);                                 // 0x00554d50: lw $a0, 4($v0)
    func_001b4fd0();  // 1b4fd0                                 // 0x00554d54: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00554d58: addiu $a0, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00554d5c: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x00554d60: lui $at, 1
    v1 = v1 << 2;                                               // 0x00554d64: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00554d68: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00554d6c: lw $v1, 0xbc($v1)
    v1 = v1 << 2;                                               // 0x00554d70: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x00554d74: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00554d78: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x00554d7c: lw $v1, -0x53a4($at)
    if (v1 != 0) goto label_0x554db0;                           // 0x00554d80: bnez $v1, 0x554db0
    at = 1 << 16;                                               // 0x00554d84: lui $at, 1
    a0 = 0x90;                                                  // 0x00554d88: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x00554d8c: jal 0x1b4ff0
    a1 = 0xea;                                                  // 0x00554d90: addiu $a1, $zero, 0xea
    func_001c1dc0();  // 1c1dc0                                 // 0x00554d94: jal 0x1c1dc0
    /* nop */                                                   // 0x00554d98: nop 
    func_001b5090();  // 1b5090                                 // 0x00554d9c: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 8);                                 // 0x00554da0: lw $a0, 8($v0)
    goto label_0x554e60;                                        // 0x00554da4: b 0x554e60
    /* nop */                                                   // 0x00554da8: nop 
    at = 1 << 16;                                               // 0x00554dac: lui $at, 1
label_0x554db0:
    at = s0 + at;                                               // 0x00554db0: addu $at, $s0, $at
    s2 = *(int32_t*)((at) + -0x5318);                           // 0x00554db4: lw $s2, -0x5318($at)
    goto label_0x554e30;                                        // 0x00554db8: b 0x554e30
    s1 = 0x90;                                                  // 0x00554dbc: addiu $s1, $zero, 0x90
    at = 1 << 16;                                               // 0x00554dc0: lui $at, 1
label_0x554dc4:
    at = s0 + at;                                               // 0x00554dc4: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x5318);                           // 0x00554dc8: lw $v1, -0x5318($at)
    v1 = s2 - v1;                                               // 0x00554dcc: subu $v1, $s2, $v1
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x00554dd0: slti $at, $v1, 0xc
    if (at == 0) goto label_0x5553a0;                           // 0x00554dd4: beqz $at, 0x5553a0
    /* nop */                                                   // 0x00554dd8: nop 
    v1 = a1 << 4;                                               // 0x00554ddc: sll $v1, $a1, 4
    a0 = s2 << 2;                                               // 0x00554de0: sll $a0, $s2, 2
    a1 = v1 - a1;                                               // 0x00554de4: subu $a1, $v1, $a1
    at = 1 << 16;                                               // 0x00554de8: lui $at, 1
    a1 = a1 << 4;                                               // 0x00554dec: sll $a1, $a1, 4
    v1 = -1;                                                    // 0x00554df0: addiu $v1, $zero, -1
    a1 = s0 + a1;                                               // 0x00554df4: addu $a1, $s0, $a1
    a0 = a1 + a0;                                               // 0x00554df8: addu $a0, $a1, $a0
    at = a0 + at;                                               // 0x00554dfc: addu $at, $a0, $at
    s3 = *(int32_t*)((at) + -0x7474);                           // 0x00554e00: lw $s3, -0x7474($at)
    if (s3 == v1) goto label_0x5553a0;                          // 0x00554e04: beq $s3, $v1, 0x5553a0
    /* nop */                                                   // 0x00554e08: nop 
    a0 = 0x90;                                                  // 0x00554e0c: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x00554e10: jal 0x1b4ff0
    a1 = s1;                                                    // 0x00554e14: move $a1, $s1
    func_001c1b20();  // 1c1b20                                 // 0x00554e18: jal 0x1c1b20
    a0 = s3;                                                    // 0x00554e1c: move $a0, $s3
    func_001b5090();  // 1b5090                                 // 0x00554e20: jal 0x1b5090
    a0 = v0;                                                    // 0x00554e24: move $a0, $v0
    s1 = s1 + 0x14;                                             // 0x00554e28: addiu $s1, $s1, 0x14
    s2 = s2 + 1;                                                // 0x00554e2c: addiu $s2, $s2, 1
label_0x554e30:
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00554e30: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x00554e34: lui $at, 1
    v1 = v1 << 2;                                               // 0x00554e38: sll $v1, $v1, 2
    v1 = s0 + v1;                                               // 0x00554e3c: addu $v1, $s0, $v1
    a1 = *(int32_t*)((v1) + 0xbc);                              // 0x00554e40: lw $a1, 0xbc($v1)
    v1 = a1 << 2;                                               // 0x00554e44: sll $v1, $a1, 2
    v1 = s0 + v1;                                               // 0x00554e48: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x00554e4c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x00554e50: lw $v1, -0x53a4($at)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x00554e54: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x554dc4;                           // 0x00554e58: bnez $v1, 0x554dc4
    at = 1 << 16;                                               // 0x00554e5c: lui $at, 1
label_0x554e60:
    goto label_0x5553a4;                                        // 0x00554e60: b 0x5553a4
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00554e64: ld $ra, 0x80($sp)
    v1 = 0;                                                     // 0x00554e68: move $v1, $zero
label_0x554e6c:
    goto label_0x554e98;                                        // 0x00554e6c: b 0x554e98
    a3 = 0;                                                     // 0x00554e70: move $a3, $zero
    v0 = v1 << 2;                                               // 0x00554e74: sll $v0, $v1, 2
label_0x554e78:
    v0 = s0 + v0;                                               // 0x00554e78: addu $v0, $s0, $v0
    v0 = *(int32_t*)((v0) + 0x7a14);                            // 0x00554e7c: lw $v0, 0x7a14($v0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00554e80: slti $at, $v0, 2
    if (at != 0) goto label_0x554e94;                           // 0x00554e84: bnez $at, 0x554e94
    /* nop */                                                   // 0x00554e88: nop 
    goto label_0x554ea4;                                        // 0x00554e8c: b 0x554ea4
    a3 = 1;                                                     // 0x00554e90: addiu $a3, $zero, 1
label_0x554e94:
    v1 = v1 + 1;                                                // 0x00554e94: addiu $v1, $v1, 1
label_0x554e98:
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x00554e98: slti $v0, $v1, 8
    if (v0 != 0) goto label_0x554e78;                           // 0x00554e9c: bnez $v0, 0x554e78
    v0 = v1 << 2;                                               // 0x00554ea0: sll $v0, $v1, 2
label_0x554ea4:
    func_00552060();  // 552060                                 // 0x00554ea4: jal 0x552060
    a0 = s0;                                                    // 0x00554ea8: move $a0, $s0
    at = (v0 < 2) ? 1 : 0;                                      // 0x00554eac: slti $at, $v0, 2
    if (at != 0) goto label_0x554ebc;                           // 0x00554eb0: bnez $at, 0x554ebc
    /* nop */                                                   // 0x00554eb4: nop 
    a3 = 1;                                                     // 0x00554eb8: addiu $a3, $zero, 1
label_0x554ebc:
    at = 0x31 << 16;                                            // 0x00554ebc: lui $at, 0x31
    v0 = g_00308076;  // Global at 0x00308076                   // 0x00554ec0: lbu $v0, -0x7f8a($at)
    if (v0 != 0) goto label_0x554ed8;                           // 0x00554ec4: bnez $v0, 0x554ed8
    v1 = s0 + 0x34e8;                                           // 0x00554ec8: addiu $v1, $s0, 0x34e8
    a1 = 0x57 << 16;                                            // 0x00554ecc: lui $a1, 0x57
    goto label_0x554ef4;                                        // 0x00554ed0: b 0x554ef4
    a1 = 0x00569fb4;  // a1 + -0x604c                           // 0x00554ed4: addiu $a1, $a1, -0x604c
label_0x554ed8:
    if (a3 != 0) goto label_0x554eec;                           // 0x00554ed8: bnez $a3, 0x554eec
    /* nop */                                                   // 0x00554edc: nop 
    a1 = 0x57 << 16;                                            // 0x00554ee0: lui $a1, 0x57
    goto label_0x554ef4;                                        // 0x00554ee4: b 0x554ef4
    a1 = 0x00569fa0;  // a1 + -0x6060                           // 0x00554ee8: addiu $a1, $a1, -0x6060
label_0x554eec:
    a1 = 0x57 << 16;                                            // 0x00554eec: lui $a1, 0x57
    a1 = 0x00569faa;  // a1 + -0x6056                           // 0x00554ef0: addiu $a1, $a1, -0x6056
label_0x554ef4:
    a0 = 0;                                                     // 0x00554ef4: move $a0, $zero
label_0x554ef8:
    v0 = *(int16_t*)(a1);                                       // 0x00554ef8: lh $v0, 0($a1)
    if (v0 != 0) goto label_0x554f0c;                           // 0x00554efc: bnez $v0, 0x554f0c
    /* nop */                                                   // 0x00554f00: nop 
    goto label_0x554f10;                                        // 0x00554f04: b 0x554f10
    *(uint16_t*)((v1) + 2) = 0;                                 // 0x00554f08: sh $zero, 2($v1)
label_0x554f0c:
    *(uint16_t*)((v1) + 0x3c) = v0;                             // 0x00554f0c: sh $v0, 0x3c($v1)
label_0x554f10:
    a0 = a0 + 1;                                                // 0x00554f10: addiu $a0, $a0, 1
    v1 = v1 + 0x48;                                             // 0x00554f14: addiu $v1, $v1, 0x48
    v0 = (a0 < 5) ? 1 : 0;                                      // 0x00554f18: slti $v0, $a0, 5
    if (v0 != 0) goto label_0x554ef8;                           // 0x00554f1c: bnez $v0, 0x554ef8
    a1 = a1 + 2;                                                // 0x00554f20: addiu $a1, $a1, 2
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00554f24: lw $v1, 0x28($s0)
    v0 = 1;                                                     // 0x00554f28: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x554f44;                          // 0x00554f2c: beq $v1, $v0, 0x554f44
    /* nop */                                                   // 0x00554f30: nop 
    v0 = *(int8_t*)((s0) + 9);                                  // 0x00554f34: lb $v0, 9($s0)
    at = (v0 < 3) ? 1 : 0;                                      // 0x00554f38: slti $at, $v0, 3
    if (at == 0) goto label_0x554f54;                           // 0x00554f3c: beqz $at, 0x554f54
    at = 1 << 16;                                               // 0x00554f40: lui $at, 1
label_0x554f44:
    v0 = *(int8_t*)((s0) + 9);                                  // 0x00554f44: lb $v0, 9($s0)
    if (v0 != 0) goto label_0x554fb8;                           // 0x00554f48: bnez $v0, 0x554fb8
    /* nop */                                                   // 0x00554f4c: nop 
    at = 1 << 16;                                               // 0x00554f50: lui $at, 1
label_0x554f54:
    at = s0 + at;                                               // 0x00554f54: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x5308);                           // 0x00554f58: lw $v0, -0x5308($at)
    if (v0 != 0) goto label_0x554f70;                           // 0x00554f5c: bnez $v0, 0x554f70
    a1 = s0 + 0x32f0;                                           // 0x00554f60: addiu $a1, $s0, 0x32f0
    a0 = s0;                                                    // 0x00554f64: move $a0, $s0
    func_00559a80();  // 559a80                                 // 0x00554f68: jal 0x559a80
    a2 = 1;                                                     // 0x00554f6c: addiu $a2, $zero, 1
label_0x554f70:
    a0 = s0;                                                    // 0x00554f70: move $a0, $s0
    a1 = s0 + 0x3338;                                           // 0x00554f74: addiu $a1, $s0, 0x3338
    func_00559a80();  // 559a80                                 // 0x00554f78: jal 0x559a80
    a2 = 1;                                                     // 0x00554f7c: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00554f80: move $a0, $s0
    a1 = s0 + 0x3380;                                           // 0x00554f84: addiu $a1, $s0, 0x3380
    func_00559a80();  // 559a80                                 // 0x00554f88: jal 0x559a80
    a2 = 1;                                                     // 0x00554f8c: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00554f90: move $a0, $s0
    a1 = s0 + 0x33c8;                                           // 0x00554f94: addiu $a1, $s0, 0x33c8
    func_00559a80();  // 559a80                                 // 0x00554f98: jal 0x559a80
    a2 = 1;                                                     // 0x00554f9c: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00554fa0: move $a0, $s0
    a1 = s0 + 0x3410;                                           // 0x00554fa4: addiu $a1, $s0, 0x3410
    func_00559a80();  // 559a80                                 // 0x00554fa8: jal 0x559a80
    a2 = 1;                                                     // 0x00554fac: addiu $a2, $zero, 1
    goto label_0x5553a0;                                        // 0x00554fb0: b 0x5553a0
    /* nop */                                                   // 0x00554fb4: nop 
label_0x554fb8:
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00554fb8: lbu $v0, 0xc($s1)
    a3 = *(int32_t*)((s0) + 0x790c);                            // 0x00554fbc: lw $a3, 0x790c($s0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x00554fc0: slti $at, $v0, 8
    if (at == 0) goto label_0x554ff4;                           // 0x00554fc4: beqz $at, 0x554ff4
    a1 = s0 + 0x32f0;                                           // 0x00554fc8: addiu $a1, $s0, 0x32f0
    at = 0x57 << 16;                                            // 0x00554fcc: lui $at, 0x57
    v0 = 1;                                                     // 0x00554fd0: addiu $v0, $zero, 1
    v1 = g_0056941c;  // Global at 0x0056941c                   // 0x00554fd4: lbu $v1, -0x6be4($at)
    *(uint32_t*)((a1) + 0x30) = v1;                             // 0x00554fd8: sw $v1, 0x30($a1)
    a0 = *(uint8_t*)((s1) + 0xc);                               // 0x00554fdc: lbu $a0, 0xc($s1)
    v1 = *(int32_t*)((a1) + 0x30);                              // 0x00554fe0: lw $v1, 0x30($a1)
    v1 = v1 + a0;                                               // 0x00554fe4: addu $v1, $v1, $a0
    *(uint32_t*)((a1) + 0x30) = v1;                             // 0x00554fe8: sw $v1, 0x30($a1)
    goto label_0x554ff8;                                        // 0x00554fec: b 0x554ff8
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00554ff0: sh $v0, 2($a1)
label_0x554ff4:
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x00554ff4: sh $zero, 2($a1)
label_0x554ff8:
    at = 1 << 16;                                               // 0x00554ff8: lui $at, 1
    at = s0 + at;                                               // 0x00554ffc: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x5308);                           // 0x00555000: lw $v0, -0x5308($at)
    if (v0 == 0) goto label_0x555014;                           // 0x00555004: beqz $v0, 0x555014
    v1 = s0 + 0x2d98;                                           // 0x00555008: addiu $v1, $s0, 0x2d98
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x0055500c: sh $zero, 2($a1)
    v1 = s0 + 0x2d98;                                           // 0x00555010: addiu $v1, $s0, 0x2d98
label_0x555014:
    a0 = 0;                                                     // 0x00555014: move $a0, $zero
label_0x555018:
    a0 = a0 + 1;                                                // 0x00555018: addiu $a0, $a0, 1
    *(uint16_t*)((v1) + 2) = 0;                                 // 0x0055501c: sh $zero, 2($v1)
    v0 = (a0 < 9) ? 1 : 0;                                      // 0x00555020: slti $v0, $a0, 9
    v1 = v1 + 0x48;                                             // 0x00555024: addiu $v1, $v1, 0x48
    /* nop */                                                   // 0x00555028: nop 
    if (v0 != 0) goto label_0x555018;                           // 0x0055502c: bnez $v0, 0x555018
    /* nop */                                                   // 0x00555030: nop 
    v0 = 0xff80 << 16;                                          // 0x00555034: lui $v0, 0xff80
    t0 = 0x57 << 16;                                            // 0x00555038: lui $t0, 0x57
    a1 = s0 + 0x3020;                                           // 0x0055503c: addiu $a1, $s0, 0x3020
    a2 = 0;                                                     // 0x00555040: move $a2, $zero
    a0 = 1;                                                     // 0x00555044: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x00555048: addiu $v1, $zero, 2
    t0 = 0x00569e14;  // t0 + -0x61ec                           // 0x0055504c: addiu $t0, $t0, -0x61ec
    v0 = 0xff808080;  // v0 | 0x8080                            // 0x00555050: ori $v0, $v0, 0x8080
    goto label_0x55516c;                                        // 0x00555054: b 0x55516c
    t3 = 0x16;                                                  // 0x00555058: addiu $t3, $zero, 0x16
    t1 = a2 << 2;                                               // 0x0055505c: sll $t1, $a2, 2
label_0x555060:
    t1 = s0 + t1;                                               // 0x00555060: addu $t1, $s0, $t1
    FPU_F0 = *(float*)((t1) + 0x786c);  // Load float           // 0x00555064: lwc1 $f0, 0x786c($t1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00555068: cvt.w.s $f0, $f0
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055506c: mfc1 $t1, $f0
    /* nop */                                                   // 0x00555070: nop 
    t1 = (int64_t)t1 << 0x30;                                   // 0x00555074: dsll32 $t1, $t1, 0x10
    t1 = (int64_t)t1 >> 0x30;                                   // 0x00555078: dsra32 $t1, $t1, 0x10
    t1 = t1 + -0x23;                                            // 0x0055507c: addiu $t1, $t1, -0x23
    *(uint16_t*)((a1) + 0x3c) = t1;                             // 0x00555080: sh $t1, 0x3c($a1)
    *(uint16_t*)((a1) + 2) = a0;                                // 0x00555084: sh $a0, 2($a1)
    t1 = *(int16_t*)((a1) + 0x3c);                              // 0x00555088: lh $t1, 0x3c($a1)
    t1 = (t1 < 0x2a8) ? 1 : 0;                                  // 0x0055508c: slti $t1, $t1, 0x2a8
    if (t1 != 0) goto label_0x55509c;                           // 0x00555090: bnez $t1, 0x55509c
    /* nop */                                                   // 0x00555094: nop 
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x00555098: sh $zero, 2($a1)
label_0x55509c:
    t1 = *(int16_t*)((a1) + 0x3c);                              // 0x0055509c: lh $t1, 0x3c($a1)
    at = (t1 < -0x27) ? 1 : 0;                                  // 0x005550a0: slti $at, $t1, -0x27
    if (at == 0) goto label_0x5550b0;                           // 0x005550a4: beqz $at, 0x5550b0
    /* nop */                                                   // 0x005550a8: nop 
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x005550ac: sh $zero, 2($a1)
label_0x5550b0:
    t1 = *(int8_t*)((s0) + 9);                                  // 0x005550b0: lb $t1, 9($s0)
    if (t1 != v1) goto label_0x5550c8;                          // 0x005550b4: bne $t1, $v1, 0x5550c8
    t2 = a2 + -2;                                               // 0x005550b8: addiu $t2, $a2, -2
    goto label_0x555164;                                        // 0x005550bc: b 0x555164
    *(uint32_t*)((a1) + 0x44) = v0;                             // 0x005550c0: sw $v0, 0x44($a1)
    t2 = a2 + -2;                                               // 0x005550c4: addiu $t2, $a2, -2
label_0x5550c8:
    if (t2 >= 0) goto label_0x5550d4;                           // 0x005550c8: bgez $t2, 0x5550d4
    /* nop */                                                   // 0x005550cc: nop 
    t2 = t2 + a3;                                               // 0x005550d0: addu $t2, $t2, $a3
label_0x5550d4:
    t1 = *(uint8_t*)((s1) + 0xc);                               // 0x005550d4: lbu $t1, 0xc($s1)
    if (t2 != t1) goto label_0x555160;                          // 0x005550d8: bne $t2, $t1, 0x555160
    /* nop */                                                   // 0x005550dc: nop 
    *(uint32_t*)((a1) + 0x44) = s2;                             // 0x005550e0: sw $s2, 0x44($a1)
    t2 = *(uint8_t*)((s1) + 0xc);                               // 0x005550e4: lbu $t2, 0xc($s1)
    at = (t2 < 9) ? 1 : 0;                                      // 0x005550e8: slti $at, $t2, 9
    if (at == 0) goto label_0x555108;                           // 0x005550ec: beqz $at, 0x555108
    /* nop */                                                   // 0x005550f0: nop 
    t1 = t2 << 3;                                               // 0x005550f4: sll $t1, $t2, 3
    t1 = t1 + t2;                                               // 0x005550f8: addu $t1, $t1, $t2
    t1 = t1 << 3;                                               // 0x005550fc: sll $t1, $t1, 3
    t1 = s0 + t1;                                               // 0x00555100: addu $t1, $s0, $t1
    *(uint16_t*)((t1) + 0x2d9a) = a0;                           // 0x00555104: sh $a0, 0x2d9a($t1)
label_0x555108:
    t1 = *(int32_t*)((a1) + 0x30);                              // 0x00555108: lw $t1, 0x30($a1)
    if (t1 != t3) goto label_0x555164;                          // 0x0055510c: bne $t1, $t3, 0x555164
    /* nop */                                                   // 0x00555110: nop 
    t2 = *(uint8_t*)((s1) + 0xc);                               // 0x00555114: lbu $t2, 0xc($s1)
    at = (t2 < 9) ? 1 : 0;                                      // 0x00555118: slti $at, $t2, 9
    if (at == 0) goto label_0x55513c;                           // 0x0055511c: beqz $at, 0x55513c
    at = 1 << 16;                                               // 0x00555120: lui $at, 1
    t1 = t2 << 3;                                               // 0x00555124: sll $t1, $t2, 3
    t1 = t1 + t2;                                               // 0x00555128: addu $t1, $t1, $t2
    t1 = t1 << 3;                                               // 0x0055512c: sll $t1, $t1, 3
    t1 = s0 + t1;                                               // 0x00555130: addu $t1, $s0, $t1
    *(uint16_t*)((t1) + 0x2d9a) = 0;                            // 0x00555134: sh $zero, 0x2d9a($t1)
    at = 1 << 16;                                               // 0x00555138: lui $at, 1
label_0x55513c:
    at = s0 + at;                                               // 0x0055513c: addu $at, $s0, $at
    t1 = *(int32_t*)((at) + -0x78c4);                           // 0x00555140: lw $t1, -0x78c4($at)
    if (t1 == 0) goto label_0x555164;                           // 0x00555144: beqz $t1, 0x555164
    /* nop */                                                   // 0x00555148: nop 
    t1 = *(int16_t*)((t0) + 0xc);                               // 0x0055514c: lh $t1, 0xc($t0)
    *(uint16_t*)((a1) + 0x28) = t1;                             // 0x00555150: sh $t1, 0x28($a1)
    t1 = *(int16_t*)((t0) + 0xe);                               // 0x00555154: lh $t1, 0xe($t0)
    goto label_0x555164;                                        // 0x00555158: b 0x555164
    *(uint16_t*)((a1) + 0x2a) = t1;                             // 0x0055515c: sh $t1, 0x2a($a1)
label_0x555160:
    *(uint32_t*)((a1) + 0x44) = v0;                             // 0x00555160: sw $v0, 0x44($a1)
label_0x555164:
    a2 = a2 + 1;                                                // 0x00555164: addiu $a2, $a2, 1
    a1 = a1 + 0x48;                                             // 0x00555168: addiu $a1, $a1, 0x48
label_0x55516c:
    t1 = (a2 < a3) ? 1 : 0;                                     // 0x0055516c: slt $t1, $a2, $a3
    if (t1 != 0) goto label_0x555060;                           // 0x00555170: bnez $t1, 0x555060
    t1 = a2 << 2;                                               // 0x00555174: sll $t1, $a2, 2
    a0 = s0;                                                    // 0x00555178: move $a0, $s0
    a1 = s0 + 0x2d98;                                           // 0x0055517c: addiu $a1, $s0, 0x2d98
    func_00559a80();  // 559a80                                 // 0x00555180: jal 0x559a80
    a2 = 0x37;                                                  // 0x00555184: addiu $a2, $zero, 0x37
    func_001b5010();  // 1b5010                                 // 0x00555188: jal 0x1b5010
    a0 = -2;                                                    // 0x0055518c: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x00555190: jal 0x1b5040
    a0 = 0;                                                     // 0x00555194: move $a0, $zero
    a3 = *(uint8_t*)((s1) + 0xc);                               // 0x00555198: lbu $a3, 0xc($s1)
    s2 = 0x57 << 16;                                            // 0x0055519c: lui $s2, 0x57
    v0 = 8;                                                     // 0x005551a0: addiu $v0, $zero, 8
    if (a3 != v0) goto label_0x5551c0;                          // 0x005551a4: bne $a3, $v0, 0x5551c0
    s2 = 0x00568c20;  // s2 + -0x73e0                           // 0x005551a8: addiu $s2, $s2, -0x73e0
    func_00552060();  // 552060                                 // 0x005551ac: jal 0x552060
    a0 = s0;                                                    // 0x005551b0: move $a0, $s0
    if (v0 != 0) goto label_0x5551c0;                           // 0x005551b4: bnez $v0, 0x5551c0
    /* nop */                                                   // 0x005551b8: nop 
    a3 = 9;                                                     // 0x005551bc: addiu $a3, $zero, 9
label_0x5551c0:
    v0 = a3 << 2;                                               // 0x005551c0: sll $v0, $a3, 2
    s4 = 0;                                                     // 0x005551c4: move $s4, $zero
    s7 = v0 + a3;                                               // 0x005551c8: addu $s7, $v0, $a3
label_0x5551cc:
    s3 = *(int16_t*)(s2);                                       // 0x005551cc: lh $s3, 0($s2)
    s6 = *(int16_t*)((s2) + 2);                                 // 0x005551d0: lh $s6, 2($s2)
    a0 = *(int16_t*)((s2) + 4);                                 // 0x005551d4: lh $a0, 4($s2)
    func_001b4fd0();  // 1b4fd0                                 // 0x005551d8: jal 0x1b4fd0
    s2 = s2 + 6;                                                // 0x005551dc: addiu $s2, $s2, 6
    func_001c1ce0();  // 1c1ce0                                 // 0x005551e0: jal 0x1c1ce0
    /* nop */                                                   // 0x005551e4: nop 
    s5 = v0;                                                    // 0x005551e8: move $s5, $v0
    func_001b5050();  // 1b5050                                 // 0x005551ec: jal 0x1b5050
    a0 = 0x8000 << 16;                                          // 0x005551f0: lui $a0, 0x8000
    a0 = s3 + 2;                                                // 0x005551f4: addiu $a0, $s3, 2
    func_001b4ff0();  // 1b4ff0                                 // 0x005551f8: jal 0x1b4ff0
    a1 = s6 + 2;                                                // 0x005551fc: addiu $a1, $s6, 2
    v0 = s4 + s7;                                               // 0x00555200: addu $v0, $s4, $s7
    v0 = v0 << 2;                                               // 0x00555204: sll $v0, $v0, 2
    s5 = s5 + v0;                                               // 0x00555208: addu $s5, $s5, $v0
    func_001b5090();  // 1b5090                                 // 0x0055520c: jal 0x1b5090
    a0 = *(int32_t*)(s5);                                       // 0x00555210: lw $a0, 0($s5)
    v0 = 0x8080 << 16;                                          // 0x00555214: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00555218: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055521c: ori $a0, $v0, 0x8080
    a0 = s3;                                                    // 0x00555220: move $a0, $s3
    func_001b4ff0();  // 1b4ff0                                 // 0x00555224: jal 0x1b4ff0
    a1 = s6;                                                    // 0x00555228: move $a1, $s6
    func_001b5090();  // 1b5090                                 // 0x0055522c: jal 0x1b5090
    a0 = *(int32_t*)(s5);                                       // 0x00555230: lw $a0, 0($s5)
    s4 = s4 + 1;                                                // 0x00555234: addiu $s4, $s4, 1
    v0 = (s4 < 5) ? 1 : 0;                                      // 0x00555238: slti $v0, $s4, 5
    if (v0 != 0) goto label_0x5551cc;                           // 0x0055523c: bnez $v0, 0x5551cc
    /* nop */                                                   // 0x00555240: nop 
    a2 = 1;                                                     // 0x00555244: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00555248: move $a0, $s0
    *(uint16_t*)((s0) + 0x480a) = a2;                           // 0x0055524c: sh $a2, 0x480a($s0)
    a1 = s0 + 0x4808;                                           // 0x00555250: addiu $a1, $s0, 0x4808
    func_00559a80();  // 559a80                                 // 0x00555254: jal 0x559a80
    *(uint16_t*)((s0) + 0x48e2) = a2;                           // 0x00555258: sh $a2, 0x48e2($s0)
    at = 1 << 16;                                               // 0x0055525c: lui $at, 1
    a1 = s0 + 0x48e0;                                           // 0x00555260: addiu $a1, $s0, 0x48e0
    at = s0 + at;                                               // 0x00555264: addu $at, $s0, $at
    a0 = s0;                                                    // 0x00555268: move $a0, $s0
    v0 = *(int16_t*)((at) + -0x78cc);                           // 0x0055526c: lh $v0, -0x78cc($at)
    a2 = 1;                                                     // 0x00555270: addiu $a2, $zero, 1
    func_00559a80();  // 559a80                                 // 0x00555274: jal 0x559a80
    *(uint16_t*)((s0) + 0x490a) = v0;                           // 0x00555278: sh $v0, 0x490a($s0)
    a2 = 1;                                                     // 0x0055527c: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00555280: move $a0, $s0
    *(uint16_t*)((s0) + 0x4852) = a2;                           // 0x00555284: sh $a2, 0x4852($s0)
    func_00559a80();  // 559a80                                 // 0x00555288: jal 0x559a80
    a1 = s0 + 0x4850;                                           // 0x0055528c: addiu $a1, $s0, 0x4850
    a0 = 0x6c;                                                  // 0x00555290: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00555294: jal 0x1aefd0
    a1 = 0;                                                     // 0x00555298: move $a1, $zero
    a0 = *(int8_t*)((s0) + 9);                                  // 0x0055529c: lb $a0, 9($s0)
    v1 = 2;                                                     // 0x005552a0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5553a0;                          // 0x005552a4: beq $a0, $v1, 0x5553a0
    /* nop */                                                   // 0x005552a8: nop 
    at = 0x31 << 16;                                            // 0x005552ac: lui $at, 0x31
    v1 = g_00308076;  // Global at 0x00308076                   // 0x005552b0: lbu $v1, -0x7f8a($at)
    if (v1 == 0) goto label_0x5553a0;                           // 0x005552b4: beqz $v1, 0x5553a0
    /* nop */                                                   // 0x005552b8: nop 
    at = 1 << 16;                                               // 0x005552bc: lui $at, 1
    v1 = -1;                                                    // 0x005552c0: addiu $v1, $zero, -1
    at = s0 + at;                                               // 0x005552c4: addu $at, $s0, $at
    a0 = *(int32_t*)((at) + -0x7480);                           // 0x005552c8: lw $a0, -0x7480($at)
    if (a0 == v1) goto label_0x5552e8;                          // 0x005552cc: beq $a0, $v1, 0x5552e8
    v1 = -1;                                                    // 0x005552d0: addiu $v1, $zero, -1
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x005552d4: lbu $v1, 0xc($s1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x005552d8: slt $at, $v1, $a0
    if (at == 0) goto label_0x5553a0;                           // 0x005552dc: beqz $at, 0x5553a0
    /* nop */                                                   // 0x005552e0: nop 
    v1 = -1;                                                    // 0x005552e4: addiu $v1, $zero, -1
label_0x5552e8:
    if (a0 == v1) goto label_0x555304;                          // 0x005552e8: beq $a0, $v1, 0x555304
    v1 = -1;                                                    // 0x005552ec: addiu $v1, $zero, -1
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x005552f0: lbu $v1, 0xc($s1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x005552f4: slt $at, $v1, $a0
    if (at == 0) goto label_0x5553a0;                           // 0x005552f8: beqz $at, 0x5553a0
    /* nop */                                                   // 0x005552fc: nop 
    v1 = -1;                                                    // 0x00555300: addiu $v1, $zero, -1
label_0x555304:
    if (a0 == v1) goto label_0x555314;                          // 0x00555304: beq $a0, $v1, 0x555314
    /* nop */                                                   // 0x00555308: nop 
    goto label_0x555318;                                        // 0x0055530c: b 0x555318
    a0 = a0 + 1;                                                // 0x00555310: addiu $a0, $a0, 1
label_0x555314:
    a0 = 8;                                                     // 0x00555314: addiu $a0, $zero, 8
label_0x555318:
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x00555318: lbu $v1, 0xc($s1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0055531c: slt $at, $v1, $a0
    if (at == 0) goto label_0x5553a0;                           // 0x00555320: beqz $at, 0x5553a0
    /* nop */                                                   // 0x00555324: nop 
    v1 = v1 << 2;                                               // 0x00555328: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x0055532c: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x7a14);                            // 0x00555330: lw $v1, 0x7a14($v1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x00555334: slti $at, $v1, 2
    if (at != 0) goto label_0x5553a0;                           // 0x00555338: bnez $at, 0x5553a0
    /* nop */                                                   // 0x0055533c: nop 
    a0 = s0;                                                    // 0x00555340: move $a0, $s0
    a1 = s0 + 0x3d10;                                           // 0x00555344: addiu $a1, $s0, 0x3d10
    func_00559a80();  // 559a80                                 // 0x00555348: jal 0x559a80
    a2 = 2;                                                     // 0x0055534c: addiu $a2, $zero, 2
    a1 = g_002496aa;  // Global at 0x002496aa (gp-0x7a46)       // 0x00555350: lh $a1, -0x7a46($gp)
    func_001b4ff0();  // 1b4ff0                                 // 0x00555354: jal 0x1b4ff0
    a0 = g_002496a8;  // Global at 0x002496a8 (gp-0x7a48)       // 0x00555358: lh $a0, -0x7a48($gp)
    func_001b4fd0();  // 1b4fd0                                 // 0x0055535c: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x00555360: addiu $a0, $zero, 0x12
    a0 = *(uint8_t*)((s1) + 0xc);                               // 0x00555364: lbu $a0, 0xc($s1)
    v1 = *(uint8_t*)((s1) + 0xd);                               // 0x00555368: lbu $v1, 0xd($s1)
    a0 = a0 << 5;                                               // 0x0055536c: sll $a0, $a0, 5
    a0 = a0 + s0;                                               // 0x00555370: addu $a0, $a0, $s0
    v1 = v1 << 2;                                               // 0x00555374: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x00555378: addu $v1, $v1, $a0
    s0 = *(int32_t*)((v1) + 0x7914);                            // 0x0055537c: lw $s0, 0x7914($v1)
    if (s0 < 0) goto label_0x5553a0;                            // 0x00555380: bltz $s0, 0x5553a0
    /* nop */                                                   // 0x00555384: nop 
    func_001c1cc0();  // 1c1cc0                                 // 0x00555388: jal 0x1c1cc0
    /* nop */                                                   // 0x0055538c: nop 
    v1 = s0 << 2;                                               // 0x00555390: sll $v1, $s0, 2
    v0 = v0 + v1;                                               // 0x00555394: addu $v0, $v0, $v1
    func_001b5090();  // 1b5090                                 // 0x00555398: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x0055539c: lw $a0, 0($v0)
label_0x5553a0:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005553a0: ld $ra, 0x80($sp)
label_0x5553a4:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005553a4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005553a8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005553ac: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005553b0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005553b4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005553b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005553bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005553c0: lq $s0, 0($sp)
    return;                                                     // 0x005553c4: jr $ra
    sp = sp + 0xa0;                                             // 0x005553c8: addiu $sp, $sp, 0xa0
}
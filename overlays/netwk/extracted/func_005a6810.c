void func_005a6810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005a6810: addiu $sp, $sp, -0x60
    a2 = 1;                                                     // 0x005a6814: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a6818: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a681c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005a6820: lb $v1, 4($a0)
    if (v1 == a2) goto label_0x5a68a0;                          // 0x005a6824: beq $v1, $a2, 0x5a68a0
    s0 = a0;                                                    // 0x005a6828: move $s0, $a0
    if (v1 == 0) goto label_0x5a683c;                           // 0x005a682c: beqz $v1, 0x5a683c
    /* nop */                                                   // 0x005a6830: nop 
    goto label_0x5a6b84;                                        // 0x005a6834: b 0x5a6b84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a6838: ld $ra, 0x10($sp)
label_0x5a683c:
    v1 = v1 + 1;                                                // 0x005a683c: addiu $v1, $v1, 1
    a1 = 0x5f << 16;                                            // 0x005a6840: lui $a1, 0x5f
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x005a6844: sb $v1, 4($s0)
    a0 = 0x5f << 16;                                            // 0x005a6848: lui $a0, 0x5f
    *(uint8_t*)(s0) = a2;                                       // 0x005a684c: sb $a2, 0($s0)
    v1 = 0x5f << 16;                                            // 0x005a6850: lui $v1, 0x5f
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x005a6854: sb $a2, 1($s0)
    a1 = 0x005e8170;  // a1 + -0x7e90                           // 0x005a6858: addiu $a1, $a1, -0x7e90
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005a685c: lb $a2, 3($s0)
    a0 = 0x005e8172;  // a0 + -0x7e8e                           // 0x005a6860: addiu $a0, $a0, -0x7e8e
    v1 = 0x005e81d0;  // v1 + -0x7e30                           // 0x005a6864: addiu $v1, $v1, -0x7e30
    a2 = a2 << 2;                                               // 0x005a6868: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x005a686c: addu $a1, $a1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x005a6870: lhu $a1, 0($a1)
    *(uint16_t*)((s0) + 0x26) = a1;                             // 0x005a6874: sh $a1, 0x26($s0)
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005a6878: lb $a1, 3($s0)
    a1 = a1 << 2;                                               // 0x005a687c: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005a6880: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x005a6884: lhu $a0, 0($a0)
    *(uint16_t*)((s0) + 0x28) = a0;                             // 0x005a6888: sh $a0, 0x28($s0)
    a0 = *(int8_t*)((s0) + 3);                                  // 0x005a688c: lb $a0, 3($s0)
    a0 = a0 << 1;                                               // 0x005a6890: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005a6894: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005a6898: lhu $v1, 0($v1)
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005a689c: sh $v1, 0x22($s0)
label_0x5a68a0:
    a0 = *(int8_t*)((s0) + 3);                                  // 0x005a68a0: lb $a0, 3($s0)
    v1 = 6;                                                     // 0x005a68a4: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x5a6908;                          // 0x005a68a8: bne $a0, $v1, 0x5a6908
    at = 0x63 << 16;                                            // 0x005a68ac: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005a68b0: lui $a0, 0x63
    a2 = g_0062e7b6;  // Global at 0x0062e7b6                   // 0x005a68b4: lbu $a2, -0x184a($at)
    t0 = 0;                                                     // 0x005a68b8: move $t0, $zero
    a3 = 0;                                                     // 0x005a68bc: move $a3, $zero
    a1 = 0x9d;                                                  // 0x005a68c0: addiu $a1, $zero, 0x9d
    goto label_0x5a68e4;                                        // 0x005a68c4: b 0x5a68e4
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005a68c8: addiu $a0, $a0, -0x2210
label_0x5a68cc:
    v1 = a0 + v1;                                               // 0x005a68cc: addu $v1, $a0, $v1
    v1 = *(uint8_t*)((v1) + 0x9ca);                             // 0x005a68d0: lbu $v1, 0x9ca($v1)
    if (v1 == 0) goto label_0x5a68e0;                           // 0x005a68d4: beqz $v1, 0x5a68e0
    /* nop */                                                   // 0x005a68d8: nop 
    a3 = a3 + 1;                                                // 0x005a68dc: addiu $a3, $a3, 1
label_0x5a68e0:
    t0 = t0 + 1;                                                // 0x005a68e0: addiu $t0, $t0, 1
label_0x5a68e4:
    v1 = (t0 < a2) ? 1 : 0;                                     // 0x005a68e4: slt $v1, $t0, $a2
    if (v1 != 0) goto label_0x5a68cc;                           // 0x005a68e8: bnez $v1, 0x5a68cc
    v1 = lo = (uint64_t)t0 * a1; hi = high32;                   // 0x005a68ec: mult $v1, $t0, $a1
    if (a3 == 0) goto label_0x5a6904;                           // 0x005a68f0: beqz $a3, 0x5a6904
    v1 = 0x109;                                                 // 0x005a68f4: addiu $v1, $zero, 0x109
    v1 = 0x10a;                                                 // 0x005a68f8: addiu $v1, $zero, 0x10a
    goto label_0x5a6908;                                        // 0x005a68fc: b 0x5a6908
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005a6900: sh $v1, 0x22($s0)
label_0x5a6904:
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005a6904: sh $v1, 0x22($s0)
label_0x5a6908:
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005a6908: lb $a1, 3($s0)
    at = (a1 < 6) ? 1 : 0;                                      // 0x005a690c: slti $at, $a1, 6
    if (at == 0) goto label_0x5a6b80;                           // 0x005a6910: beqz $at, 0x5a6b80
    a0 = 0x0024b480;  // gp-0x5c70                              // 0x005a6914: addiu $a0, $gp, -0x5c70
    v1 = 0xff;                                                  // 0x005a6918: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005a691c: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005a6920: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x5a6b00;                          // 0x005a6924: beq $a0, $v1, 0x5a6b00
    v1 = 0x5f << 16;                                            // 0x005a6928: lui $v1, 0x5f
    if (a0 == 0) goto label_0x5a6b00;                           // 0x005a692c: beqz $a0, 0x5a6b00
    at = 0x63 << 16;                                            // 0x005a6930: lui $at, 0x63
    v1 = g_0062d880;  // Global at 0x0062d880                   // 0x005a6934: lbu $v1, -0x2780($at)
    if (v1 == 0) goto label_0x5a6998;                           // 0x005a6938: beqz $v1, 0x5a6998
    /* nop */                                                   // 0x005a693c: nop 
    at = 0x63 << 16;                                            // 0x005a6940: lui $at, 0x63
    v1 = g_0062d87c;  // Global at 0x0062d87c                   // 0x005a6944: lbu $v1, -0x2784($at)
    v1 = v1 + -1;                                               // 0x005a6948: addiu $v1, $v1, -1
    if (v1 != a1) goto label_0x5a6998;                          // 0x005a694c: bne $v1, $a1, 0x5a6998
    /* nop */                                                   // 0x005a6950: nop 
    v1 = 0x5f << 16;                                            // 0x005a6954: lui $v1, 0x5f
    a0 = a1 << 1;                                               // 0x005a6958: sll $a0, $a1, 1
    v1 = 0x005e8208;  // v1 + -0x7df8                           // 0x005a695c: addiu $v1, $v1, -0x7df8
    v1 = v1 + a0;                                               // 0x005a6960: addu $v1, $v1, $a0
    a1 = *(int16_t*)(v1);                                       // 0x005a6964: lh $a1, 0($v1)
    a0 = 0x146;                                                 // 0x005a6968: addiu $a0, $zero, 0x146
    a1 = a1 + 6;                                                // 0x005a696c: addiu $a1, $a1, 6
    v1 = 0x5f << 16;                                            // 0x005a6970: lui $v1, 0x5f
    *(uint16_t*)((s0) + 0x26) = a1;                             // 0x005a6974: sh $a1, 0x26($s0)
    v1 = 0x005e81f8;  // v1 + -0x7e08                           // 0x005a6978: addiu $v1, $v1, -0x7e08
    *(uint16_t*)((s0) + 0x28) = a0;                             // 0x005a697c: sh $a0, 0x28($s0)
    a0 = *(int8_t*)((s0) + 3);                                  // 0x005a6980: lb $a0, 3($s0)
    a0 = a0 << 1;                                               // 0x005a6984: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005a6988: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005a698c: lhu $v1, 0($v1)
    goto label_0x5a6b80;                                        // 0x005a6990: b 0x5a6b80
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005a6994: sh $v1, 0x22($s0)
label_0x5a6998:
    v1 = 0x5f << 16;                                            // 0x005a6998: lui $v1, 0x5f
    a0 = a1 << 2;                                               // 0x005a699c: sll $a0, $a1, 2
    v1 = 0x005e8170;  // v1 + -0x7e90                           // 0x005a69a0: addiu $v1, $v1, -0x7e90
    v1 = v1 + a0;                                               // 0x005a69a4: addu $v1, $v1, $a0
    a1 = *(uint16_t*)(v1);                                      // 0x005a69a8: lhu $a1, 0($v1)
    a0 = 0x5f << 16;                                            // 0x005a69ac: lui $a0, 0x5f
    a0 = 0x005e8172;  // a0 + -0x7e8e                           // 0x005a69b0: addiu $a0, $a0, -0x7e8e
    *(uint16_t*)((s0) + 0x26) = a1;                             // 0x005a69b4: sh $a1, 0x26($s0)
    v1 = 0x5f << 16;                                            // 0x005a69b8: lui $v1, 0x5f
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005a69bc: lb $a1, 3($s0)
    v1 = 0x005e81d0;  // v1 + -0x7e30                           // 0x005a69c0: addiu $v1, $v1, -0x7e30
    a1 = a1 << 2;                                               // 0x005a69c4: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005a69c8: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x005a69cc: lhu $a0, 0($a0)
    *(uint16_t*)((s0) + 0x28) = a0;                             // 0x005a69d0: sh $a0, 0x28($s0)
    a0 = *(int8_t*)((s0) + 3);                                  // 0x005a69d4: lb $a0, 3($s0)
    a0 = a0 << 1;                                               // 0x005a69d8: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005a69dc: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005a69e0: lhu $v1, 0($v1)
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005a69e4: sh $v1, 0x22($s0)
    v1 = *(int8_t*)((s0) + 3);                                  // 0x005a69e8: lb $v1, 3($s0)
    if (v1 != 0) goto label_0x5a6a6c;                           // 0x005a69ec: bnez $v1, 0x5a6a6c
    a0 = 0x12;                                                  // 0x005a69f0: addiu $a0, $zero, 0x12
    at = 0x63 << 16;                                            // 0x005a69f4: lui $at, 0x63
    v1 = g_0062d880;  // Global at 0x0062d880                   // 0x005a69f8: lbu $v1, -0x2780($at)
    if (v1 == 0) goto label_0x5a6a0c;                           // 0x005a69fc: beqz $v1, 0x5a6a0c
    /* nop */                                                   // 0x005a6a00: nop 
    goto label_0x5a6b80;                                        // 0x005a6a04: b 0x5a6b80
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005a6a08: sb $zero, 1($s0)
label_0x5a6a0c:
    v0 = 1;                                                     // 0x005a6a0c: addiu $v0, $zero, 1
    a0 = 0x12;                                                  // 0x005a6a10: addiu $a0, $zero, 0x12
    func_005460a0();  // 5460a0                                 // 0x005a6a14: jal 0x5460a0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005a6a18: sb $v0, 1($s0)
    func_00546080();  // 546080                                 // 0x005a6a1c: jal 0x546080
    a0 = 0;                                                     // 0x005a6a20: move $a0, $zero
    at = 0x63 << 16;                                            // 0x005a6a24: lui $at, 0x63
    a1 = 0x60 << 16;                                            // 0x005a6a28: lui $a1, 0x60
    a2 = g_0062b672;  // Global at 0x0062b672                   // 0x005a6a2c: lhu $a2, -0x498e($at)
    a0 = sp + 0x20;                                             // 0x005a6a30: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x005a6a34: jal 0x10a4d8
    a1 = 0x005f8e08;  // a1 + -0x71f8                           // 0x005a6a38: addiu $a1, $a1, -0x71f8
    v1 = *(int8_t*)((s0) + 3);                                  // 0x005a6a3c: lb $v1, 3($s0)
    v0 = 0x5f << 16;                                            // 0x005a6a40: lui $v0, 0x5f
    v0 = 0x005e8218;  // v0 + -0x7de8                           // 0x005a6a44: addiu $v0, $v0, -0x7de8
    a1 = 0x172;                                                 // 0x005a6a48: addiu $a1, $zero, 0x172
    a2 = 0;                                                     // 0x005a6a4c: move $a2, $zero
    v1 = v1 << 1;                                               // 0x005a6a50: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005a6a54: addu $v0, $v0, $v1
    a0 = *(uint16_t*)(v0);                                      // 0x005a6a58: lhu $a0, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005a6a5c: jal 0x545fa0
    a3 = sp + 0x20;                                             // 0x005a6a60: addiu $a3, $sp, 0x20
    goto label_0x5a6b80;                                        // 0x005a6a64: b 0x5a6b80
    /* nop */                                                   // 0x005a6a68: nop 
label_0x5a6a6c:
    func_005460a0();  // 5460a0                                 // 0x005a6a6c: jal 0x5460a0
    /* nop */                                                   // 0x005a6a70: nop 
    func_00546080();  // 546080                                 // 0x005a6a74: jal 0x546080
    a0 = 0;                                                     // 0x005a6a78: move $a0, $zero
    at = 0x63 << 16;                                            // 0x005a6a7c: lui $at, 0x63
    v1 = *(int8_t*)((s0) + 3);                                  // 0x005a6a80: lb $v1, 3($s0)
    v0 = g_0062d87c;  // Global at 0x0062d87c                   // 0x005a6a84: lbu $v0, -0x2784($at)
    v0 = v0 + -1;                                               // 0x005a6a88: addiu $v0, $v0, -1
    if (v0 == v1) goto label_0x5a6ad4;                          // 0x005a6a8c: beq $v0, $v1, 0x5a6ad4
    v0 = 0x5f << 16;                                            // 0x005a6a90: lui $v0, 0x5f
    v0 = 0x0024b480;  // gp-0x5c70                              // 0x005a6a94: addiu $v0, $gp, -0x5c70
    v0 = v0 + v1;                                               // 0x005a6a98: addu $v0, $v0, $v1
    func_001c1ec0();  // 1c1ec0                                 // 0x005a6a9c: jal 0x1c1ec0
    a0 = *(uint8_t*)(v0);                                       // 0x005a6aa0: lbu $a0, 0($v0)
    a0 = *(int8_t*)((s0) + 3);                                  // 0x005a6aa4: lb $a0, 3($s0)
    v1 = 0x5f << 16;                                            // 0x005a6aa8: lui $v1, 0x5f
    a3 = v0;                                                    // 0x005a6aac: move $a3, $v0
    v1 = 0x005e8218;  // v1 + -0x7de8                           // 0x005a6ab0: addiu $v1, $v1, -0x7de8
    a1 = 0x172;                                                 // 0x005a6ab4: addiu $a1, $zero, 0x172
    v0 = a0 << 1;                                               // 0x005a6ab8: sll $v0, $a0, 1
    v0 = v1 + v0;                                               // 0x005a6abc: addu $v0, $v1, $v0
    a0 = *(uint16_t*)(v0);                                      // 0x005a6ac0: lhu $a0, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005a6ac4: jal 0x545fa0
    a2 = 0;                                                     // 0x005a6ac8: move $a2, $zero
    goto label_0x5a6b80;                                        // 0x005a6acc: b 0x5a6b80
    /* nop */                                                   // 0x005a6ad0: nop 
label_0x5a6ad4:
    a3 = 0x60 << 16;                                            // 0x005a6ad4: lui $a3, 0x60
    v1 = v1 << 1;                                               // 0x005a6ad8: sll $v1, $v1, 1
    v0 = 0x005e8218;  // v0 + -0x7de8                           // 0x005a6adc: addiu $v0, $v0, -0x7de8
    v0 = v0 + v1;                                               // 0x005a6ae0: addu $v0, $v0, $v1
    a1 = 0x172;                                                 // 0x005a6ae4: addiu $a1, $zero, 0x172
    a0 = *(uint16_t*)(v0);                                      // 0x005a6ae8: lhu $a0, 0($v0)
    a2 = 0;                                                     // 0x005a6aec: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005a6af0: jal 0x545fa0
    a3 = 0x005f8e10;  // a3 + -0x71f0                           // 0x005a6af4: addiu $a3, $a3, -0x71f0
    goto label_0x5a6b80;                                        // 0x005a6af8: b 0x5a6b80
    /* nop */                                                   // 0x005a6afc: nop 
label_0x5a6b00:
    a0 = a1 << 1;                                               // 0x005a6b00: sll $a0, $a1, 1
    v1 = 0x005e8208;  // v1 + -0x7df8                           // 0x005a6b04: addiu $v1, $v1, -0x7df8
    v1 = v1 + a0;                                               // 0x005a6b08: addu $v1, $v1, $a0
    a1 = *(int16_t*)(v1);                                       // 0x005a6b0c: lh $a1, 0($v1)
    a0 = 0x145;                                                 // 0x005a6b10: addiu $a0, $zero, 0x145
    *(uint16_t*)((s0) + 0x26) = a1;                             // 0x005a6b14: sh $a1, 0x26($s0)
    v1 = 0x5f << 16;                                            // 0x005a6b18: lui $v1, 0x5f
    *(uint16_t*)((s0) + 0x28) = a0;                             // 0x005a6b1c: sh $a0, 0x28($s0)
    v1 = 0x005e81e8;  // v1 + -0x7e18                           // 0x005a6b20: addiu $v1, $v1, -0x7e18
    a0 = *(int8_t*)((s0) + 3);                                  // 0x005a6b24: lb $a0, 3($s0)
    a0 = a0 << 1;                                               // 0x005a6b28: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005a6b2c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005a6b30: lhu $v1, 0($v1)
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005a6b34: sh $v1, 0x22($s0)
    v1 = *(int8_t*)((s0) + 3);                                  // 0x005a6b38: lb $v1, 3($s0)
    if (v1 == 0) goto label_0x5a6b80;                           // 0x005a6b3c: beqz $v1, 0x5a6b80
    a0 = 0x12;                                                  // 0x005a6b40: addiu $a0, $zero, 0x12
    func_005460a0();  // 5460a0                                 // 0x005a6b44: jal 0x5460a0
    /* nop */                                                   // 0x005a6b48: nop 
    func_00546080();  // 546080                                 // 0x005a6b4c: jal 0x546080
    a0 = 0;                                                     // 0x005a6b50: move $a0, $zero
    v1 = *(int8_t*)((s0) + 3);                                  // 0x005a6b54: lb $v1, 3($s0)
    v0 = 0x5f << 16;                                            // 0x005a6b58: lui $v0, 0x5f
    a3 = 0x60 << 16;                                            // 0x005a6b5c: lui $a3, 0x60
    v0 = 0x005e8218;  // v0 + -0x7de8                           // 0x005a6b60: addiu $v0, $v0, -0x7de8
    a1 = 0x172;                                                 // 0x005a6b64: addiu $a1, $zero, 0x172
    a2 = 0;                                                     // 0x005a6b68: move $a2, $zero
    v1 = v1 << 1;                                               // 0x005a6b6c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005a6b70: addu $v0, $v0, $v1
    a0 = *(uint16_t*)(v0);                                      // 0x005a6b74: lhu $a0, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005a6b78: jal 0x545fa0
    a3 = 0x005f8e10;  // a3 + -0x71f0                           // 0x005a6b7c: addiu $a3, $a3, -0x71f0
label_0x5a6b80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a6b80: ld $ra, 0x10($sp)
label_0x5a6b84:
    s0 = *(vec128_t*)(sp);                                      // 0x005a6b84: lq $s0, 0($sp)
    return;                                                     // 0x005a6b88: jr $ra
    sp = sp + 0x60;                                             // 0x005a6b8c: addiu $sp, $sp, 0x60
}
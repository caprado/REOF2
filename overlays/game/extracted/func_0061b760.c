void func_0061b760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0061b760: addiu $sp, $sp, -0x50
    v0 = 0xff;                                                  // 0x0061b764: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0061b768: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061b76c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061b770: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0061b774: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0061b778: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061b77c: move $s1, $zero
    *(uint8_t*)((sp) + 0x4f) = 0;                               // 0x0061b780: sb $zero, 0x4f($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061b784: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061b788: lbu $s0, 0xa($a0)
    v1 = v1 | 0x1b;                                             // 0x0061b78c: ori $v1, $v1, 0x1b
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061b790: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061b794: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061b798: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61b7cc;                           // 0x0061b79c: beqz $v0, 0x61b7cc
    /* nop */                                                   // 0x0061b7a0: nop 
    v1 = 1;                                                     // 0x0061b7a4: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061b7a8: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061b7ac: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061b7b0: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061b7b4: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061b7b8: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061b7bc: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061b7c0: sb $zero, 0xb($s2)
    goto label_0x61bc6c;                                        // 0x0061b7c4: b 0x61bc6c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061b7c8: ld $ra, 0x30($sp)
label_0x61b7cc:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b7cc: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61b86c;                           // 0x0061b7d0: beqz $v1, 0x61b86c
    /* nop */                                                   // 0x0061b7d4: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061b7d8: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x0061b7dc: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061b7e0: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x0061b7e4: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x0061b7e8: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0061b7ec: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061b7f0: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0061b7f4: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0061b7f8: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0061b7fc: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061b800: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0061b804: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x0061b808: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61b81c;                           // 0x0061b80c: bnez $s1, 0x61b81c
    /* nop */                                                   // 0x0061b810: nop 
    v0 = 0xff;                                                  // 0x0061b814: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b818: sb $v0, 0xa($s2)
label_0x61b81c:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0061b81c: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x61b844;                           // 0x0061b820: bnez $v0, 0x61b844
    a0 = s1;                                                    // 0x0061b824: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061b828: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0061b82c: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61b840;                          // 0x0061b830: beq $v1, $v0, 0x61b840
    /* nop */                                                   // 0x0061b834: nop 
    v0 = 0xff;                                                  // 0x0061b838: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b83c: sb $v0, 0xa($s2)
label_0x61b840:
    a0 = s1;                                                    // 0x0061b840: move $a0, $s1
label_0x61b844:
    func_00614dd0();  // 614dd0                                 // 0x0061b844: jal 0x614dd0
    /* nop */                                                   // 0x0061b848: nop 
    if (v0 == 0) goto label_0x61b868;                           // 0x0061b84c: beqz $v0, 0x61b868
    v1 = 0xff;                                                  // 0x0061b850: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061b854: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061b858: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61b86c;                          // 0x0061b85c: bne $a0, $v1, 0x61b86c
    /* nop */                                                   // 0x0061b860: nop 
    v1 = 0xff;                                                  // 0x0061b864: addiu $v1, $zero, 0xff
label_0x61b868:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061b868: sb $v1, 0xa($s2)
label_0x61b86c:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b86c: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061b870: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61b888;                          // 0x0061b874: beq $a0, $v1, 0x61b888
    /* nop */                                                   // 0x0061b878: nop 
    a0 = s2;                                                    // 0x0061b87c: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061b880: jal 0x65d140
    a1 = 1;                                                     // 0x0061b884: addiu $a1, $zero, 1
label_0x61b888:
    a2 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b888: lbu $a2, 0xa($s2)
    a0 = 0xff;                                                  // 0x0061b88c: addiu $a0, $zero, 0xff
    if (a2 == a0) goto label_0x61bbb8;                          // 0x0061b890: beq $a2, $a0, 0x61bbb8
    /* nop */                                                   // 0x0061b894: nop 
    v1 = 7;                                                     // 0x0061b898: addiu $v1, $zero, 7
    if (a2 == v1) goto label_0x61bb24;                          // 0x0061b89c: beq $a2, $v1, 0x61bb24
    /* nop */                                                   // 0x0061b8a0: nop 
    v1 = 6;                                                     // 0x0061b8a4: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x61badc;                          // 0x0061b8a8: beq $a2, $v1, 0x61badc
    /* nop */                                                   // 0x0061b8ac: nop 
    v1 = 5;                                                     // 0x0061b8b0: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x61bac0;                          // 0x0061b8b4: beq $a2, $v1, 0x61bac0
    /* nop */                                                   // 0x0061b8b8: nop 
    v1 = 4;                                                     // 0x0061b8bc: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x61ba4c;                          // 0x0061b8c0: beq $a2, $v1, 0x61ba4c
    /* nop */                                                   // 0x0061b8c4: nop 
    v1 = 3;                                                     // 0x0061b8c8: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x61ba38;                          // 0x0061b8cc: beq $a2, $v1, 0x61ba38
    /* nop */                                                   // 0x0061b8d0: nop 
    v1 = 2;                                                     // 0x0061b8d4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x61b9c4;                          // 0x0061b8d8: beq $a2, $v1, 0x61b9c4
    /* nop */                                                   // 0x0061b8dc: nop 
    a1 = 1;                                                     // 0x0061b8e0: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x61b9bc;                          // 0x0061b8e4: beq $a2, $a1, 0x61b9bc
    /* nop */                                                   // 0x0061b8e8: nop 
    if (a2 == 0) goto label_0x61b900;                           // 0x0061b8ec: beqz $a2, 0x61b900
    v1 = a2 + 1;                                                // 0x0061b8f0: addiu $v1, $a2, 1
    goto label_0x61bc68;                                        // 0x0061b8f4: b 0x61bc68
    /* nop */                                                   // 0x0061b8f8: nop 
    v1 = a2 + 1;                                                // 0x0061b8fc: addiu $v1, $a2, 1
label_0x61b900:
    v0 = 0xb0;                                                  // 0x0061b900: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061b904: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061b908: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061b90c: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061b910: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061b914: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061b918: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061b91c: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061b920: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061b924: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061b928: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061b92c: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x61b960;                           // 0x0061b930: bnez $v0, 0x61b960
    /* nop */                                                   // 0x0061b934: nop 
    v1 = 1;                                                     // 0x0061b938: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061b93c: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061b940: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061b944: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061b948: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061b94c: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061b950: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061b954: sb $zero, 0xb($s2)
    goto label_0x61bc68;                                        // 0x0061b958: b 0x61bc68
    /* nop */                                                   // 0x0061b95c: nop 
label_0x61b960:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x0061b960: sw $v0, 0xb3c($s2)
    a3 = 1;                                                     // 0x0061b964: addiu $a3, $zero, 1
    t0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0061b968: lbu $t0, 0xbb0($v0)
    v1 = 0x13;                                                  // 0x0061b96c: addiu $v1, $zero, 0x13
    a0 = s2;                                                    // 0x0061b970: move $a0, $s2
    a1 = v0;                                                    // 0x0061b974: move $a1, $v0
    a2 = 0;                                                     // 0x0061b978: move $a2, $zero
    *(uint8_t*)((s2) + 0xb35) = t0;                             // 0x0061b97c: sb $t0, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = a3;                             // 0x0061b980: sb $a3, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = a3;                             // 0x0061b984: sb $a3, 0xb36($v0)
    a3 = *(uint8_t*)((s2) + 3);                                 // 0x0061b988: lbu $a3, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = a3;                             // 0x0061b98c: sb $a3, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x0061b990: sw $s2, 0xb3c($v0)
    func_00632c30();  // 632c30                                 // 0x0061b994: jal 0x632c30
    *(uint8_t*)((v0) + 0xb38) = v1;                             // 0x0061b998: sb $v1, 0xb38($v0)
    a0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0061b99c: sltu $a0, $zero, $v0
    v1 = 3;                                                     // 0x0061b9a0: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 0xb) = a0;                               // 0x0061b9a4: sb $a0, 0xb($s2)
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0061b9a8: sh $v1, 0xc($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061b9ac: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061b9b0: sw $zero, 0x4e8($s2)
    goto label_0x61bc68;                                        // 0x0061b9b4: b 0x61bc68
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061b9b8: sw $zero, 0x4ec($s2)
label_0x61b9bc:
    v0 = a2 + 1;                                                // 0x0061b9bc: addiu $v0, $a2, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b9c0: sb $v0, 0xa($s2)
label_0x61b9c4:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b9c4: lbu $v0, 0xa($s2)
    s0 = 0 | 0x8000;                                            // 0x0061b9c8: ori $s0, $zero, 0x8000
    a1 = s1 + 0x38;                                             // 0x0061b9cc: addiu $a1, $s1, 0x38
    a0 = s2 + 0x38;                                             // 0x0061b9d0: addiu $a0, $s2, 0x38
    v0 = v0 + 1;                                                // 0x0061b9d4: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b9d8: sb $v0, 0xa($s2)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x0061b9dc: lbu $v0, 0xb($s2)
    func_00349ed0();  // 349ed0                                 // 0x0061b9e0: jal 0x349ed0
    if (v0 == 0) s0 = 0;                                        // 0x0061b9e4: movz $s0, $zero, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0061b9e8: dsll32 $v0, $v0, 0x10
    a0 = s2;                                                    // 0x0061b9ec: move $a0, $s2
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0061b9f0: dsra32 $v0, $v0, 0x10
    v0 = s0 + v0;                                               // 0x0061b9f4: addu $v0, $s0, $v0
    func_0055eff0();  // 55eff0                                 // 0x0061b9f8: jal 0x55eff0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061b9fc: sh $v0, 0x92($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061ba00: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061ba04: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ba08: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061ba0c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061ba10: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061ba14: lui $v0, 0x72
    v0 = 0x0071e810;  // v0 + -0x17f0                           // 0x0061ba18: addiu $v0, $v0, -0x17f0
    v1 = v1 << 4;                                               // 0x0061ba1c: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x0061ba20: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061ba24: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0061ba28: jal 0x55efb0
    a0 = s2;                                                    // 0x0061ba2c: move $a0, $s2
    goto label_0x61bc68;                                        // 0x0061ba30: b 0x61bc68
    /* nop */                                                   // 0x0061ba34: nop 
label_0x61ba38:
    v0 = a2 + 1;                                                // 0x0061ba38: addiu $v0, $a2, 1
    a0 = s2;                                                    // 0x0061ba3c: move $a0, $s2
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061ba40: sb $v0, 0xa($s2)
    func_0063bef0();  // 63bef0                                 // 0x0061ba44: jal 0x63bef0
    a1 = 0x20;                                                  // 0x0061ba48: addiu $a1, $zero, 0x20
label_0x61ba4c:
    v0 = 0x3f80 << 16;                                          // 0x0061ba4c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ba50: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ba54: jal 0x55eb00
    a0 = s2;                                                    // 0x0061ba58: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061ba5c: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061ba60: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061ba64: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61bc68;                          // 0x0061ba68: bne $a0, $v1, 0x61bc68
    /* nop */                                                   // 0x0061ba6c: nop 
    a0 = s2;                                                    // 0x0061ba70: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061ba74: jal 0x63bef0
    a1 = 0x21;                                                  // 0x0061ba78: addiu $a1, $zero, 0x21
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x0061ba7c: lh $v1, 0xc($s2)
    if (v1 == 0) goto label_0x61ba94;                           // 0x0061ba80: beqz $v1, 0x61ba94
    /* nop */                                                   // 0x0061ba84: nop 
    v1 = v1 + -1;                                               // 0x0061ba88: addiu $v1, $v1, -1
    goto label_0x61bc68;                                        // 0x0061ba8c: b 0x61bc68
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0061ba90: sh $v1, 0xc($s2)
label_0x61ba94:
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061ba94: sb $zero, 0xb36($s2)
    v1 = *(int16_t*)((s2) + 0x540);                             // 0x0061ba98: lh $v1, 0x540($s2)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0061ba9c: slti $at, $v1, 2
    if (at != 0) goto label_0x61bab8;                           // 0x0061baa0: bnez $at, 0x61bab8
    v1 = 6;                                                     // 0x0061baa4: addiu $v1, $zero, 6
    v1 = 5;                                                     // 0x0061baa8: addiu $v1, $zero, 5
    goto label_0x61bc68;                                        // 0x0061baac: b 0x61bc68
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061bab0: sb $v1, 0xa($s2)
    v1 = 6;                                                     // 0x0061bab4: addiu $v1, $zero, 6
label_0x61bab8:
    goto label_0x61bc68;                                        // 0x0061bab8: b 0x61bc68
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061babc: sb $v1, 0xa($s2)
label_0x61bac0:
    *(uint8_t*)((s2) + 0xa) = a0;                               // 0x0061bac0: sb $a0, 0xa($s2)
    v0 = 4;                                                     // 0x0061bac4: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x0061bac8: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061bacc: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061bad0: sb $v0, 0xb36($s1)
    goto label_0x61bc68;                                        // 0x0061bad4: b 0x61bc68
    /* nop */                                                   // 0x0061bad8: nop 
label_0x61badc:
    v0 = a2 + 1;                                                // 0x0061badc: addiu $v0, $a2, 1
    a0 = s2;                                                    // 0x0061bae0: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061bae4: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061bae8: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061baec: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061baf0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061baf4: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061baf8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061bafc: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061bb00: lui $v0, 0x72
    v0 = 0x0071e810;  // v0 + -0x17f0                           // 0x0061bb04: addiu $v0, $v0, -0x17f0
    v1 = v1 << 1;                                               // 0x0061bb08: sll $v1, $v1, 1
    v1 = v1 + 1;                                                // 0x0061bb0c: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061bb10: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061bb14: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061bb18: addu $a1, $v0, $v1
    goto label_0x61bc68;                                        // 0x0061bb1c: b 0x61bc68
    /* nop */                                                   // 0x0061bb20: nop 
label_0x61bb24:
    v0 = 0x3f80 << 16;                                          // 0x0061bb24: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061bb28: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061bb2c: jal 0x55eb00
    a0 = s2;                                                    // 0x0061bb30: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061bb34: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0061bb38: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061bb3c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61bc68;                          // 0x0061bb40: bne $a0, $v1, 0x61bc68
    /* nop */                                                   // 0x0061bb44: nop 
    *(uint16_t*)((s2) + 0x540) = 0;                             // 0x0061bb48: sh $zero, 0x540($s2)
    a0 = s2;                                                    // 0x0061bb4c: move $a0, $s2
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061bb50: lw $v0, 0xbb8($s2)
    a1 = 0;                                                     // 0x0061bb54: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x0061bb58: ori $v0, $v0, 0x140
    func_005ca1f0();  // 5ca1f0                                 // 0x0061bb5c: jal 0x5ca1f0
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0061bb60: sw $v0, 0xbb8($s2)
    v0 = 0xa0;                                                  // 0x0061bb64: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0061bb68: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061bb6c: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x0061bb70: move $a0, $s2
    v0 = 8;                                                     // 0x0061bb74: addiu $v0, $zero, 8
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061bb78: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061bb7c: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061bb80: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061bb84: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061bb88: sb $zero, 0xb($s2)
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061bb8c: lw $v1, 0xbb8($s2)
    v0 = 0x40 << 16;                                            // 0x0061bb90: lui $v0, 0x40
    a0 = s2;                                                    // 0x0061bb94: move $a0, $s2
    a1 = 1;                                                     // 0x0061bb98: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x0061bb9c: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x0061bba0: jal 0x65d140
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0061bba4: sw $v0, 0xbb8($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061bba8: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061bbac: sw $zero, 0x4e8($s2)
    goto label_0x61bc68;                                        // 0x0061bbb0: b 0x61bc68
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061bbb4: sw $zero, 0x4ec($s2)
label_0x61bbb8:
    at = 0x31 << 16;                                            // 0x0061bbb8: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x0061bbbc: addiu $v1, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061bbc0: lbu $a3, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x0061bbc4: addiu $v0, $zero, 0x3c
    a0 = s2 + 0x38;                                             // 0x0061bbc8: addiu $a0, $s2, 0x38
    a1 = sp + 0x4f;                                             // 0x0061bbcc: addiu $a1, $sp, 0x4f
    a2 = 3;                                                     // 0x0061bbd0: addiu $a2, $zero, 3
    if (a3 == 0) v1 = v0;                                       // 0x0061bbd4: movz $v1, $v0, $a3
    func_005f2b60();  // 5f2b60                                 // 0x0061bbd8: jal 0x5f2b60
    *(uint8_t*)((s2) + 0x32) = v1;                              // 0x0061bbdc: sb $v1, 0x32($s2)
    v1 = *(uint8_t*)((sp) + 0x4f);                              // 0x0061bbe0: lbu $v1, 0x4f($sp)
    v0 = 3;                                                     // 0x0061bbe4: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x61bc18;                          // 0x0061bbe8: bne $v1, $v0, 0x61bc18
    /* nop */                                                   // 0x0061bbec: nop 
    v1 = 1;                                                     // 0x0061bbf0: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061bbf4: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061bbf8: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061bbfc: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061bc00: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061bc04: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061bc08: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061bc0c: sb $zero, 0xb($s2)
    goto label_0x61bc68;                                        // 0x0061bc10: b 0x61bc68
    /* nop */                                                   // 0x0061bc14: nop 
label_0x61bc18:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061bc18: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061bc1c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061bc20: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061bc24: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061bc28: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061bc2c: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061bc30: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061bc34: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061bc38: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061bc3c: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061bc40: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061bc44: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061bc48: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061bc4c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061bc50: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061bc54: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061bc58: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061bc5c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061bc60: jal 0x55efb0
    a0 = s2;                                                    // 0x0061bc64: move $a0, $s2
label_0x61bc68:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061bc68: ld $ra, 0x30($sp)
label_0x61bc6c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061bc6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061bc70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061bc74: lq $s0, 0($sp)
    return;                                                     // 0x0061bc78: jr $ra
    sp = sp + 0x50;                                             // 0x0061bc7c: addiu $sp, $sp, 0x50
}
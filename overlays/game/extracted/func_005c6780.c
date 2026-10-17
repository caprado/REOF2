void func_005c6780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c6780: addiu $sp, $sp, -0x60
    v0 = 0x39 << 16;                                            // 0x005c6784: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c6788: sd $ra, 0x50($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005c678c: addiu $v0, $v0, 0x7b40
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c6790: sq $s4, 0x40($sp)
    v1 = 1;                                                     // 0x005c6794: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c6798: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c679c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c67a0: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c67a4: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005c67a8: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xc8a);                             // 0x005c67ac: lbu $a2, 0xc8a($a0)
    *(uint8_t*)((a0) + 0xc8f) = a1;                             // 0x005c67b0: sb $a1, 0xc8f($a0)
    a1 = a2 << 4;                                               // 0x005c67b4: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x005c67b8: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005c67bc: sll $a1, $a1, 2
    s1 = v0 + a1;                                               // 0x005c67c0: addu $s1, $v0, $a1
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x005c67c4: lbu $v0, 2($s1)
    *(uint8_t*)((a0) + 0xc90) = v0;                             // 0x005c67c8: sb $v0, 0xc90($a0)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005c67cc: lbu $v0, 2($a0)
    if (v0 != v1) goto label_0x5c67e0;                          // 0x005c67d0: bne $v0, $v1, 0x5c67e0
    s3 = a0;                                                    // 0x005c67d4: move $s3, $a0
    goto label_0x5c6b84;                                        // 0x005c67d8: b 0x5c6b84
    v0 = 0;                                                     // 0x005c67dc: move $v0, $zero
label_0x5c67e0:
    v0 = s2 & 0xff;                                             // 0x005c67e0: andi $v0, $s2, 0xff
    if (v0 != 0) goto label_0x5c68b8;                           // 0x005c67e4: bnez $v0, 0x5c68b8
    at = 0x49 << 16;                                            // 0x005c67e8: lui $at, 0x49
    at = 0x39 << 16;                                            // 0x005c67ec: lui $at, 0x39
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x005c67f0: lbu $v0, -0x51d0($at)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x005c67f4: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x5c6810;                           // 0x005c67f8: bnez $v0, 0x5c6810
    /* nop */                                                   // 0x005c67fc: nop 
    v0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005c6800: lbu $v0, 0xbb0($s3)
    at = (v0 < 6) ? 1 : 0;                                      // 0x005c6804: slti $at, $v0, 6
    if (at == 0) goto label_0x5c6844;                           // 0x005c6808: beqz $at, 0x5c6844
    /* nop */                                                   // 0x005c680c: nop 
label_0x5c6810:
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x005c6810: lbu $a0, 2($s1)
    func_00588d30();  // 588d30                                 // 0x005c6814: jal 0x588d30
    a1 = 2 << 16;                                               // 0x005c6818: lui $a1, 2
    s0 = 2;                                                     // 0x005c681c: addiu $s0, $zero, 2
    v1 = 1;                                                     // 0x005c6820: addiu $v1, $zero, 1
    if (v0 == 0) s0 = v1;                                       // 0x005c6824: movz $s0, $v1, $v0
    func_005c65b0();  // 5c65b0                                 // 0x005c6828: jal 0x5c65b0
    a0 = s3;                                                    // 0x005c682c: move $a0, $s3
    at = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x005c6830: sltu $at, $v0, $s0
    if (at == 0) goto label_0x5c685c;                           // 0x005c6834: beqz $at, 0x5c685c
    /* nop */                                                   // 0x005c6838: nop 
    goto label_0x5c6b84;                                        // 0x005c683c: b 0x5c6b84
    v0 = 0;                                                     // 0x005c6840: move $v0, $zero
label_0x5c6844:
    func_005c6630();  // 5c6630                                 // 0x005c6844: jal 0x5c6630
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x005c6848: lbu $a1, 2($s1)
    if (v0 != 0) goto label_0x5c685c;                           // 0x005c684c: bnez $v0, 0x5c685c
    /* nop */                                                   // 0x005c6850: nop 
    goto label_0x5c6b84;                                        // 0x005c6854: b 0x5c6b84
    v0 = 0;                                                     // 0x005c6858: move $v0, $zero
label_0x5c685c:
    a2 = *(uint8_t*)((s1) + 0x28);                              // 0x005c685c: lbu $a2, 0x28($s1)
    a0 = s3;                                                    // 0x005c6860: move $a0, $s3
    a3 = *(uint8_t*)((s1) + 2);                                 // 0x005c6864: lbu $a3, 2($s1)
    func_005c9090();  // 5c9090                                 // 0x005c6868: jal 0x5c9090
    a1 = 0;                                                     // 0x005c686c: move $a1, $zero
    v0 = (int64_t)v0 << 0x38;                                   // 0x005c6870: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005c6874: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5c6888;                           // 0x005c6878: bnez $v0, 0x5c6888
    a0 = s3;                                                    // 0x005c687c: move $a0, $s3
    goto label_0x5c6b84;                                        // 0x005c6880: b 0x5c6b84
    v0 = 1;                                                     // 0x005c6884: addiu $v0, $zero, 1
label_0x5c6888:
    func_001afb80();  // 1afb80                                 // 0x005c6888: jal 0x1afb80
    /* nop */                                                   // 0x005c688c: nop 
    v1 = 1;                                                     // 0x005c6890: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c68a4;                          // 0x005c6894: bne $v0, $v1, 0x5c68a4
    a0 = 7;                                                     // 0x005c6898: addiu $a0, $zero, 7
    func_001b7f90();  // 1b7f90                                 // 0x005c689c: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c68a0: move $a1, $zero
label_0x5c68a4:
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x005c68a4: lbu $a1, 2($s1)
    func_005ca8a0();  // 5ca8a0                                 // 0x005c68a8: jal 0x5ca8a0
    a0 = s3;                                                    // 0x005c68ac: move $a0, $s3
    goto label_0x5c6a98;                                        // 0x005c68b0: b 0x5c6a98
    /* nop */                                                   // 0x005c68b4: nop 
label_0x5c68b8:
    v0 = g_00491354;  // Global at 0x00491354                   // 0x005c68b8: lbu $v0, 0x1354($at)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005c68bc: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5c68d8;                           // 0x005c68c0: bnez $v0, 0x5c68d8
    /* nop */                                                   // 0x005c68c4: nop 
    at = 0x49 << 16;                                            // 0x005c68c8: lui $at, 0x49
    v0 = g_00491355;  // Global at 0x00491355                   // 0x005c68cc: lbu $v0, 0x1355($at)
    if (v0 == v1) goto label_0x5c68f8;                          // 0x005c68d0: beq $v0, $v1, 0x5c68f8
    /* nop */                                                   // 0x005c68d4: nop 
label_0x5c68d8:
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x005c68d8: lbu $a1, 2($s1)
    func_00588720();  // 588720                                 // 0x005c68dc: jal 0x588720
    a0 = s2;                                                    // 0x005c68e0: move $a0, $s2
    v1 = (int64_t)v0 << 0x30;                                   // 0x005c68e4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c68e8: dsra32 $v1, $v1, 0x10
    v0 = 3;                                                     // 0x005c68ec: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5c6974;                          // 0x005c68f0: bne $v1, $v0, 0x5c6974
    /* nop */                                                   // 0x005c68f4: nop 
label_0x5c68f8:
    a2 = *(uint8_t*)((s1) + 0x28);                              // 0x005c68f8: lbu $a2, 0x28($s1)
    a0 = s3;                                                    // 0x005c68fc: move $a0, $s3
    t0 = *(uint8_t*)((s1) + 2);                                 // 0x005c6900: lbu $t0, 2($s1)
    a1 = 0;                                                     // 0x005c6904: move $a1, $zero
    func_005c8bb0();  // 5c8bb0                                 // 0x005c6908: jal 0x5c8bb0
    a3 = s2;                                                    // 0x005c690c: move $a3, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c6910: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c6914: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x5c696c;                           // 0x005c6918: beqz $v1, 0x5c696c
    /* nop */                                                   // 0x005c691c: nop 
    v0 = 1;                                                     // 0x005c6920: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c6950;                          // 0x005c6924: beq $v1, $v0, 0x5c6950
    a0 = s3;                                                    // 0x005c6928: move $a0, $s3
    v0 = 2;                                                     // 0x005c692c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c6940;                          // 0x005c6930: beq $v1, $v0, 0x5c6940
    /* nop */                                                   // 0x005c6934: nop 
    goto label_0x5c6978;                                        // 0x005c6938: b 0x5c6978
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x005c693c: lbu $a0, 2($s1)
label_0x5c6940:
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x005c6940: lbu $a1, 2($s1)
    func_005ca8a0();  // 5ca8a0                                 // 0x005c6944: jal 0x5ca8a0
    a0 = s3;                                                    // 0x005c6948: move $a0, $s3
    a0 = s3;                                                    // 0x005c694c: move $a0, $s3
label_0x5c6950:
    func_001afb80();  // 1afb80                                 // 0x005c6950: jal 0x1afb80
    /* nop */                                                   // 0x005c6954: nop 
    v1 = 1;                                                     // 0x005c6958: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c696c;                          // 0x005c695c: bne $v0, $v1, 0x5c696c
    a0 = 5;                                                     // 0x005c6960: addiu $a0, $zero, 5
    func_001b7f90();  // 1b7f90                                 // 0x005c6964: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c6968: move $a1, $zero
label_0x5c696c:
    goto label_0x5c6b84;                                        // 0x005c696c: b 0x5c6b84
    v0 = 1;                                                     // 0x005c6970: addiu $v0, $zero, 1
label_0x5c6974:
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x005c6974: lbu $a0, 2($s1)
label_0x5c6978:
    func_00588d30();  // 588d30                                 // 0x005c6978: jal 0x588d30
    a1 = 2 << 16;                                               // 0x005c697c: lui $a1, 2
    s0 = 2;                                                     // 0x005c6980: addiu $s0, $zero, 2
    v1 = 1;                                                     // 0x005c6984: addiu $v1, $zero, 1
    if (v0 == 0) s0 = v1;                                       // 0x005c6988: movz $s0, $v1, $v0
    a0 = s2;                                                    // 0x005c698c: move $a0, $s2
    func_00588d30();  // 588d30                                 // 0x005c6990: jal 0x588d30
    a1 = 2 << 16;                                               // 0x005c6994: lui $a1, 2
    s4 = 2;                                                     // 0x005c6998: addiu $s4, $zero, 2
    v1 = 1;                                                     // 0x005c699c: addiu $v1, $zero, 1
    if (v0 == 0) s4 = v1;                                       // 0x005c69a0: movz $s4, $v1, $v0
    func_005c65b0();  // 5c65b0                                 // 0x005c69a4: jal 0x5c65b0
    a0 = s3;                                                    // 0x005c69a8: move $a0, $s3
    v0 = v0 + s4;                                               // 0x005c69ac: addu $v0, $v0, $s4
    at = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x005c69b0: sltu $at, $v0, $s0
    if (at == 0) goto label_0x5c69c4;                           // 0x005c69b4: beqz $at, 0x5c69c4
    /* nop */                                                   // 0x005c69b8: nop 
    goto label_0x5c6b84;                                        // 0x005c69bc: b 0x5c6b84
    v0 = 0;                                                     // 0x005c69c0: move $v0, $zero
label_0x5c69c4:
    v0 = *(uint16_t*)((s1) + 0x28);                             // 0x005c69c4: lhu $v0, 0x28($s1)
    if (v0 != 0) goto label_0x5c6a3c;                           // 0x005c69c8: bnez $v0, 0x5c6a3c
    /* nop */                                                   // 0x005c69cc: nop 
    a2 = *(uint8_t*)((s1) + 2);                                 // 0x005c69d0: lbu $a2, 2($s1)
    a0 = s3;                                                    // 0x005c69d4: move $a0, $s3
    a1 = 0;                                                     // 0x005c69d8: move $a1, $zero
    func_005c8ec0();  // 5c8ec0                                 // 0x005c69dc: jal 0x5c8ec0
    a3 = s2;                                                    // 0x005c69e0: move $a3, $s2
    v0 = (int64_t)v0 << 0x38;                                   // 0x005c69e4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005c69e8: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5c69fc;                           // 0x005c69ec: bnez $v0, 0x5c69fc
    /* nop */                                                   // 0x005c69f0: nop 
    goto label_0x5c6b84;                                        // 0x005c69f4: b 0x5c6b84
    v0 = 1;                                                     // 0x005c69f8: addiu $v0, $zero, 1
label_0x5c69fc:
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x005c69fc: lbu $a1, 2($s1)
    func_005ca8a0();  // 5ca8a0                                 // 0x005c6a00: jal 0x5ca8a0
    a0 = s3;                                                    // 0x005c6a04: move $a0, $s3
    a1 = s2;                                                    // 0x005c6a08: move $a1, $s2
    func_005ca7d0();  // 5ca7d0                                 // 0x005c6a0c: jal 0x5ca7d0
    a0 = s3;                                                    // 0x005c6a10: move $a0, $s3
    func_001afb80();  // 1afb80                                 // 0x005c6a14: jal 0x1afb80
    a0 = s3;                                                    // 0x005c6a18: move $a0, $s3
    v1 = 1;                                                     // 0x005c6a1c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c6a98;                          // 0x005c6a20: bne $v0, $v1, 0x5c6a98
    /* nop */                                                   // 0x005c6a24: nop 
    a0 = 8;                                                     // 0x005c6a28: addiu $a0, $zero, 8
    func_001b7f90();  // 1b7f90                                 // 0x005c6a2c: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c6a30: move $a1, $zero
    goto label_0x5c6a98;                                        // 0x005c6a34: b 0x5c6a98
    /* nop */                                                   // 0x005c6a38: nop 
label_0x5c6a3c:
    a3 = *(uint8_t*)((s1) + 2);                                 // 0x005c6a3c: lbu $a3, 2($s1)
    a2 = v0 & 0xff;                                             // 0x005c6a40: andi $a2, $v0, 0xff
    a0 = s3;                                                    // 0x005c6a44: move $a0, $s3
    a1 = 0;                                                     // 0x005c6a48: move $a1, $zero
    func_005c9280();  // 5c9280                                 // 0x005c6a4c: jal 0x5c9280
    t0 = s2;                                                    // 0x005c6a50: move $t0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c6a54: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c6a58: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x005c6a5c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c6a70;                          // 0x005c6a60: beq $v1, $v0, 0x5c6a70
    a0 = s3;                                                    // 0x005c6a64: move $a0, $s3
    goto label_0x5c6b88;                                        // 0x005c6a68: b 0x5c6b88
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c6a6c: ld $ra, 0x50($sp)
label_0x5c6a70:
    func_001afb80();  // 1afb80                                 // 0x005c6a70: jal 0x1afb80
    /* nop */                                                   // 0x005c6a74: nop 
    v1 = 1;                                                     // 0x005c6a78: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c6b38;                          // 0x005c6a7c: bne $v0, $v1, 0x5c6b38
    a0 = s3;                                                    // 0x005c6a80: move $a0, $s3
    a0 = 8;                                                     // 0x005c6a84: addiu $a0, $zero, 8
    func_001b7f90();  // 1b7f90                                 // 0x005c6a88: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c6a8c: move $a1, $zero
    goto label_0x5c6b34;                                        // 0x005c6a90: b 0x5c6b34
    /* nop */                                                   // 0x005c6a94: nop 
label_0x5c6a98:
    at = 0x39 << 16;                                            // 0x005c6a98: lui $at, 0x39
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x005c6a9c: lbu $v0, -0x51d0($at)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x005c6aa0: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x5c6ad0;                           // 0x005c6aa4: bnez $v0, 0x5c6ad0
    /* nop */                                                   // 0x005c6aa8: nop 
    v0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005c6aac: lbu $v0, 0xbb0($s3)
    v0 = (v0 < 6) ? 1 : 0;                                      // 0x005c6ab0: slti $v0, $v0, 6
    if (v0 != 0) goto label_0x5c6ad0;                           // 0x005c6ab4: bnez $v0, 0x5c6ad0
    /* nop */                                                   // 0x005c6ab8: nop 
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x005c6abc: lbu $a1, 2($s1)
    func_005c6420();  // 5c6420                                 // 0x005c6ac0: jal 0x5c6420
    a0 = s3;                                                    // 0x005c6ac4: move $a0, $s3
    goto label_0x5c6ae0;                                        // 0x005c6ac8: b 0x5c6ae0
    a0 = s3;                                                    // 0x005c6acc: move $a0, $s3
label_0x5c6ad0:
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x005c6ad0: lbu $a1, 2($s1)
    func_005c63c0();  // 5c63c0                                 // 0x005c6ad4: jal 0x5c63c0
    a0 = s3;                                                    // 0x005c6ad8: move $a0, $s3
    a0 = s3;                                                    // 0x005c6adc: move $a0, $s3
label_0x5c6ae0:
    func_001afb80();  // 1afb80                                 // 0x005c6ae0: jal 0x1afb80
    /* nop */                                                   // 0x005c6ae4: nop 
    v1 = 1;                                                     // 0x005c6ae8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c6b2c;                          // 0x005c6aec: bne $v0, $v1, 0x5c6b2c
    /* nop */                                                   // 0x005c6af0: nop 
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x005c6af4: lbu $a0, 2($s1)
    func_00588d30();  // 588d30                                 // 0x005c6af8: jal 0x588d30
    a1 = 0x10;                                                  // 0x005c6afc: addiu $a1, $zero, 0x10
    if (v0 == 0) goto label_0x5c6b2c;                           // 0x005c6b00: beqz $v0, 0x5c6b2c
    /* nop */                                                   // 0x005c6b04: nop 
    func_005896a0();  // 5896a0                                 // 0x005c6b08: jal 0x5896a0
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x005c6b0c: lbu $a0, 2($s1)
    a0 = (int64_t)v0 << 0x38;                                   // 0x005c6b10: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c6b14: dsra32 $a0, $a0, 0x18
    v0 = -1;                                                    // 0x005c6b18: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x5c6b2c;                          // 0x005c6b1c: beq $a0, $v0, 0x5c6b2c
    /* nop */                                                   // 0x005c6b20: nop 
    func_005439a0();  // 5439a0                                 // 0x005c6b24: jal 0x5439a0
    /* nop */                                                   // 0x005c6b28: nop 
label_0x5c6b2c:
    goto label_0x5c6b84;                                        // 0x005c6b2c: b 0x5c6b84
    v0 = 1;                                                     // 0x005c6b30: addiu $v0, $zero, 1
label_0x5c6b34:
    a0 = s3;                                                    // 0x005c6b34: move $a0, $s3
label_0x5c6b38:
    func_001afb80();  // 1afb80                                 // 0x005c6b38: jal 0x1afb80
    /* nop */                                                   // 0x005c6b3c: nop 
    v1 = 1;                                                     // 0x005c6b40: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c6b80;                          // 0x005c6b44: bne $v0, $v1, 0x5c6b80
    a0 = s2;                                                    // 0x005c6b48: move $a0, $s2
    func_00588d30();  // 588d30                                 // 0x005c6b4c: jal 0x588d30
    a1 = 0x10;                                                  // 0x005c6b50: addiu $a1, $zero, 0x10
    if (v0 == 0) goto label_0x5c6b80;                           // 0x005c6b54: beqz $v0, 0x5c6b80
    a0 = s2;                                                    // 0x005c6b58: move $a0, $s2
    func_005896a0();  // 5896a0                                 // 0x005c6b5c: jal 0x5896a0
    /* nop */                                                   // 0x005c6b60: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005c6b64: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c6b68: dsra32 $a0, $a0, 0x18
    v0 = -1;                                                    // 0x005c6b6c: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x5c6b80;                          // 0x005c6b70: beq $a0, $v0, 0x5c6b80
    /* nop */                                                   // 0x005c6b74: nop 
    func_005439a0();  // 5439a0                                 // 0x005c6b78: jal 0x5439a0
    /* nop */                                                   // 0x005c6b7c: nop 
label_0x5c6b80:
    v0 = 1;                                                     // 0x005c6b80: addiu $v0, $zero, 1
label_0x5c6b84:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c6b84: ld $ra, 0x50($sp)
label_0x5c6b88:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c6b88: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c6b8c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c6b90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c6b94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c6b98: lq $s0, 0($sp)
    return;                                                     // 0x005c6b9c: jr $ra
    sp = sp + 0x60;                                             // 0x005c6ba0: addiu $sp, $sp, 0x60
}
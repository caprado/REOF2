void func_007d6770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007d6770: addiu $sp, $sp, -0x60
    v0 = -1;                                                    // 0x007d6774: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007d6778: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d677c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d6780: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d6784: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007d6788: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007d678c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x1076) = 0;                             // 0x007d6790: sb $zero, 0x1076($a0)
    *(uint8_t*)((a0) + 0x1080) = 0;                             // 0x007d6794: sb $zero, 0x1080($a0)
    *(uint16_t*)((a0) + 0x10d2) = v0;                           // 0x007d6798: sh $v0, 0x10d2($a0)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x007d679c: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x007d67a0: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x007d67a4: lwc1 $f0, 8($a1)
    *(float*)((a0) + 0x102c) = FPU_F2;  // Store float          // 0x007d67a8: swc1 $f2, 0x102c($a0)
    *(float*)((a0) + 0x1030) = FPU_F1;  // Store float          // 0x007d67ac: swc1 $f1, 0x1030($a0)
    *(float*)((a0) + 0x1034) = FPU_F0;  // Store float          // 0x007d67b0: swc1 $f0, 0x1034($a0)
    *(uint16_t*)((a0) + 0x1074) = a2;                           // 0x007d67b4: sh $a2, 0x1074($a0)
    a0 = a1;                                                    // 0x007d67b8: move $a0, $a1
    a1 = a2;                                                    // 0x007d67bc: move $a1, $a2
    func_007d70c0();  // 7d70c0                                 // 0x007d67c0: jal 0x7d70c0
    a2 = 0;                                                     // 0x007d67c4: move $a2, $zero
    *(uint8_t*)((s2) + 0x1029) = v0;                            // 0x007d67c8: sb $v0, 0x1029($s2)
    func_007d9490();  // 7d9490                                 // 0x007d67cc: jal 0x7d9490
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x007d67d0: lbu $a0, 3($s2)
    func_007d6dd0();  // 7d6dd0                                 // 0x007d67d4: jal 0x7d6dd0
    a0 = s2;                                                    // 0x007d67d8: move $a0, $s2
    s1 = v0;                                                    // 0x007d67dc: move $s1, $v0
    v0 = -1;                                                    // 0x007d67e0: addiu $v0, $zero, -1
    if (s1 == v0) goto label_0x7d6a68;                          // 0x007d67e4: beq $s1, $v0, 0x7d6a68
    /* nop */                                                   // 0x007d67e8: nop 
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007d67ec: lbu $v1, 0x54b($s2)
    v0 = 0x31;                                                  // 0x007d67f0: addiu $v0, $zero, 0x31
    if (v1 == v0) goto label_0x7d687c;                          // 0x007d67f4: beq $v1, $v0, 0x7d687c
    /* nop */                                                   // 0x007d67f8: nop 
    v0 = 0x27;                                                  // 0x007d67fc: addiu $v0, $zero, 0x27
    if (v1 == v0) goto label_0x7d6858;                          // 0x007d6800: beq $v1, $v0, 0x7d6858
    /* nop */                                                   // 0x007d6804: nop 
    v0 = 0x1a;                                                  // 0x007d6808: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x7d681c;                          // 0x007d680c: beq $v1, $v0, 0x7d681c
    /* nop */                                                   // 0x007d6810: nop 
    goto label_0x7d6894;                                        // 0x007d6814: b 0x7d6894
    v0 = *(uint16_t*)((s2) + 0x1072);                           // 0x007d6818: lhu $v0, 0x1072($s2)
label_0x7d681c:
    v1 = *(uint8_t*)((s2) + 0x1072);                            // 0x007d681c: lbu $v1, 0x1072($s2)
    v0 = 9;                                                     // 0x007d6820: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x7d6890;                          // 0x007d6824: beq $v1, $v0, 0x7d6890
    /* nop */                                                   // 0x007d6828: nop 
    v0 = 8;                                                     // 0x007d682c: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x7d6890;                          // 0x007d6830: beq $v1, $v0, 0x7d6890
    /* nop */                                                   // 0x007d6834: nop 
    v0 = 2;                                                     // 0x007d6838: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7d6890;                          // 0x007d683c: beq $v1, $v0, 0x7d6890
    /* nop */                                                   // 0x007d6840: nop 
    v0 = 1;                                                     // 0x007d6844: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7d6890;                          // 0x007d6848: beq $v1, $v0, 0x7d6890
    /* nop */                                                   // 0x007d684c: nop 
    goto label_0x7d6890;                                        // 0x007d6850: b 0x7d6890
    *(uint16_t*)((s2) + 0x1072) = v0;                           // 0x007d6854: sh $v0, 0x1072($s2)
label_0x7d6858:
    v1 = *(uint8_t*)((s2) + 0x1072);                            // 0x007d6858: lbu $v1, 0x1072($s2)
    v0 = 7;                                                     // 0x007d685c: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x7d6890;                          // 0x007d6860: beq $v1, $v0, 0x7d6890
    /* nop */                                                   // 0x007d6864: nop 
    v0 = 6;                                                     // 0x007d6868: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x7d6890;                          // 0x007d686c: beq $v1, $v0, 0x7d6890
    /* nop */                                                   // 0x007d6870: nop 
    goto label_0x7d6890;                                        // 0x007d6874: b 0x7d6890
    *(uint16_t*)((s2) + 0x1072) = v0;                           // 0x007d6878: sh $v0, 0x1072($s2)
label_0x7d687c:
    v1 = *(uint8_t*)((s2) + 0x1072);                            // 0x007d687c: lbu $v1, 0x1072($s2)
    v0 = 0xd;                                                   // 0x007d6880: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x7d6890;                          // 0x007d6884: beq $v1, $v0, 0x7d6890
    /* nop */                                                   // 0x007d6888: nop 
    *(uint16_t*)((s2) + 0x1072) = v0;                           // 0x007d688c: sh $v0, 0x1072($s2)
label_0x7d6890:
    v0 = *(uint16_t*)((s2) + 0x1072);                           // 0x007d6890: lhu $v0, 0x1072($s2)
label_0x7d6894:
    at = 0x31 << 16;                                            // 0x007d6894: lui $at, 0x31
    *(uint16_t*)((s2) + 0x1070) = v0;                           // 0x007d6898: sh $v0, 0x1070($s2)
    *(uint8_t*)((s2) + 0x1076) = 0;                             // 0x007d689c: sb $zero, 0x1076($s2)
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007d68a0: lhu $a0, 0x1e2($s2)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007d68a4: lhu $v0, 0x37bc($at)
    if (a0 != v0) goto label_0x7d6a68;                          // 0x007d68a8: bne $a0, $v0, 0x7d6a68
    /* nop */                                                   // 0x007d68ac: nop 
    v0 = 0x49 << 16;                                            // 0x007d68b0: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d68b4: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x007d68b8: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x007d68bc: lbu $a1, 0($v0)
    func_007d9340();  // 7d9340                                 // 0x007d68c0: jal 0x7d9340
    a2 = *(int8_t*)((s2) + 0x1028);                             // 0x007d68c4: lb $a2, 0x1028($s2)
    if (v0 != 0) goto label_0x7d6a54;                           // 0x007d68c8: bnez $v0, 0x7d6a54
    /* nop */                                                   // 0x007d68cc: nop 
    a1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007d68d0: lhu $a1, 0x1e2($s2)
    a2 = *(int8_t*)((s2) + 0x1028);                             // 0x007d68d4: lb $a2, 0x1028($s2)
    func_007d7050();  // 7d7050                                 // 0x007d68d8: jal 0x7d7050
    a0 = sp + 0x50;                                             // 0x007d68dc: addiu $a0, $sp, 0x50
    v1 = *(uint8_t*)((s2) + 0x1070);                            // 0x007d68e0: lbu $v1, 0x1070($s2)
    v0 = 9;                                                     // 0x007d68e4: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x7d691c;                          // 0x007d68e8: beq $v1, $v0, 0x7d691c
    s0 = 0;                                                     // 0x007d68ec: move $s0, $zero
    v0 = 8;                                                     // 0x007d68f0: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x7d691c;                          // 0x007d68f4: beq $v1, $v0, 0x7d691c
    /* nop */                                                   // 0x007d68f8: nop 
    v0 = 2;                                                     // 0x007d68fc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7d691c;                          // 0x007d6900: beq $v1, $v0, 0x7d691c
    /* nop */                                                   // 0x007d6904: nop 
    v0 = 1;                                                     // 0x007d6908: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7d691c;                          // 0x007d690c: beq $v1, $v0, 0x7d691c
    /* nop */                                                   // 0x007d6910: nop 
    goto label_0x7d6964;                                        // 0x007d6914: b 0x7d6964
    a0 = s2 + 0x38;                                             // 0x007d6918: addiu $a0, $s2, 0x38
label_0x7d691c:
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x007d691c: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x007d6920: lwc1 $f0, 0x54($sp)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007d6924: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7d6948;                         // 0x007d6928: bc1f 0x7d6948
    /* nop */                                                   // 0x007d692c: nop 
    FPU_F0 = *(float*)((s2) + 0x103c);  // Load float           // 0x007d6930: lwc1 $f0, 0x103c($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007d6934: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7d6a08;                         // 0x007d6938: bc1f 0x7d6a08
    /* nop */                                                   // 0x007d693c: nop 
    goto label_0x7d6a08;                                        // 0x007d6940: b 0x7d6a08
    s0 = 1;                                                     // 0x007d6944: addiu $s0, $zero, 1
label_0x7d6948:
    FPU_F0 = *(float*)((s2) + 0x103c);  // Load float           // 0x007d6948: lwc1 $f0, 0x103c($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007d694c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x7d6a08;                          // 0x007d6950: bc1t 0x7d6a08
    /* nop */                                                   // 0x007d6954: nop 
    goto label_0x7d6a08;                                        // 0x007d6958: b 0x7d6a08
    s0 = 1;                                                     // 0x007d695c: addiu $s0, $zero, 1
    a0 = s2 + 0x38;                                             // 0x007d6960: addiu $a0, $s2, 0x38
label_0x7d6964:
    func_00343140();  // 343140                                 // 0x007d6964: jal 0x343140
    a1 = sp + 0x50;                                             // 0x007d6968: addiu $a1, $sp, 0x50
    s3 = v0 & 0xffff;                                           // 0x007d696c: andi $s3, $v0, 0xffff
    a0 = s2 + 0x38;                                             // 0x007d6970: addiu $a0, $s2, 0x38
    func_00343140();  // 343140                                 // 0x007d6974: jal 0x343140
    a1 = s2 + 0x1038;                                           // 0x007d6978: addiu $a1, $s2, 0x1038
    v1 = v0 & 0xffff;                                           // 0x007d697c: andi $v1, $v0, 0xffff
    at = 0 | 0x8000;                                            // 0x007d6980: ori $at, $zero, 0x8000
    v0 = s3 & 0xffff;                                           // 0x007d6984: andi $v0, $s3, 0xffff
    v0 = v0 - v1;                                               // 0x007d6988: subu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x007d698c: andi $v0, $v0, 0xffff
    v0 = v0 + 0x4000;                                           // 0x007d6990: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x007d6994: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x007d6998: slt $at, $v0, $at
    if (at == 0) goto label_0x7d6a08;                           // 0x007d699c: beqz $at, 0x7d6a08
    /* nop */                                                   // 0x007d69a0: nop 
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007d69a4: lbu $v1, 0x54b($s2)
    v0 = 0x1a;                                                  // 0x007d69a8: addiu $v0, $zero, 0x1a
    if (v1 != v0) goto label_0x7d69c4;                          // 0x007d69ac: bne $v1, $v0, 0x7d69c4
    /* nop */                                                   // 0x007d69b0: nop 
    v0 = 0x42c8 << 16;                                          // 0x007d69b4: lui $v0, 0x42c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007d69b8: mtc1 $v0, $f12
    goto label_0x7d69f4;                                        // 0x007d69bc: b 0x7d69f4
    a0 = s2 + 0x38;                                             // 0x007d69c0: addiu $a0, $s2, 0x38
label_0x7d69c4:
    v1 = *(int32_t*)((s2) + 0xbbc);                             // 0x007d69c4: lw $v1, 0xbbc($s2)
    v0 = 1 << 16;                                               // 0x007d69c8: lui $v0, 1
    v0 = v1 & v0;                                               // 0x007d69cc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7d69ec;                           // 0x007d69d0: beqz $v0, 0x7d69ec
    v0 = 0x4248 << 16;                                          // 0x007d69d4: lui $v0, 0x4248
    v0 = 0x42c8 << 16;                                          // 0x007d69d8: lui $v0, 0x42c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007d69dc: mtc1 $v0, $f12
    goto label_0x7d69f0;                                        // 0x007d69e0: b 0x7d69f0
    /* nop */                                                   // 0x007d69e4: nop 
    v0 = 0x4248 << 16;                                          // 0x007d69e8: lui $v0, 0x4248
label_0x7d69ec:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007d69ec: mtc1 $v0, $f12
label_0x7d69f0:
    a0 = s2 + 0x38;                                             // 0x007d69f0: addiu $a0, $s2, 0x38
label_0x7d69f4:
    func_007d6fe0();  // 7d6fe0                                 // 0x007d69f4: jal 0x7d6fe0
    a1 = sp + 0x50;                                             // 0x007d69f8: addiu $a1, $sp, 0x50
    if (v0 == 0) goto label_0x7d6a08;                           // 0x007d69fc: beqz $v0, 0x7d6a08
    /* nop */                                                   // 0x007d6a00: nop 
    s0 = 1;                                                     // 0x007d6a04: addiu $s0, $zero, 1
label_0x7d6a08:
    if (s0 == 0) goto label_0x7d6a54;                           // 0x007d6a08: beqz $s0, 0x7d6a54
    /* nop */                                                   // 0x007d6a0c: nop 
    v1 = *(int8_t*)((s2) + 0x102a);                             // 0x007d6a10: lb $v1, 0x102a($s2)
    v0 = sp + 0x50;                                             // 0x007d6a14: addiu $v0, $sp, 0x50
    *(uint8_t*)((s2) + 0x102b) = v1;                            // 0x007d6a18: sb $v1, 0x102b($s2)
    FPU_F2 = *(float*)((s2) + 0x1038);  // Load float           // 0x007d6a1c: lwc1 $f2, 0x1038($s2)
    FPU_F1 = *(float*)((s2) + 0x103c);  // Load float           // 0x007d6a20: lwc1 $f1, 0x103c($s2)
    FPU_F0 = *(float*)((s2) + 0x1040);  // Load float           // 0x007d6a24: lwc1 $f0, 0x1040($s2)
    *(float*)((s2) + 0x1044) = FPU_F2;  // Store float          // 0x007d6a28: swc1 $f2, 0x1044($s2)
    *(float*)((s2) + 0x1048) = FPU_F1;  // Store float          // 0x007d6a2c: swc1 $f1, 0x1048($s2)
    *(float*)((s2) + 0x104c) = FPU_F0;  // Store float          // 0x007d6a30: swc1 $f0, 0x104c($s2)
    v1 = *(int8_t*)((s2) + 0x1028);                             // 0x007d6a34: lb $v1, 0x1028($s2)
    *(uint8_t*)((s2) + 0x102a) = v1;                            // 0x007d6a38: sb $v1, 0x102a($s2)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x007d6a3c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x007d6a40: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x007d6a44: lwc1 $f0, 8($v0)
    *(float*)((s2) + 0x1038) = FPU_F2;  // Store float          // 0x007d6a48: swc1 $f2, 0x1038($s2)
    *(float*)((s2) + 0x103c) = FPU_F1;  // Store float          // 0x007d6a4c: swc1 $f1, 0x103c($s2)
    *(float*)((s2) + 0x1040) = FPU_F0;  // Store float          // 0x007d6a50: swc1 $f0, 0x1040($s2)
label_0x7d6a54:
    v0 = *(uint8_t*)((s2) + 0x10d1);                            // 0x007d6a54: lbu $v0, 0x10d1($s2)
    if (v0 == 0) goto label_0x7d6a68;                           // 0x007d6a58: beqz $v0, 0x7d6a68
    /* nop */                                                   // 0x007d6a5c: nop 
    goto label_0x7d6acc;                                        // 0x007d6a60: b 0x7d6acc
    v0 = -1;                                                    // 0x007d6a64: addiu $v0, $zero, -1
label_0x7d6a68:
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007d6a68: lhu $v1, 0x1e2($s2)
    v0 = *(uint16_t*)((s2) + 0x1074);                           // 0x007d6a6c: lhu $v0, 0x1074($s2)
    if (v1 != v0) goto label_0x7d6acc;                          // 0x007d6a70: bne $v1, $v0, 0x7d6acc
    v0 = s1;                                                    // 0x007d6a74: move $v0, $s1
    v1 = *(int8_t*)((s2) + 0x1029);                             // 0x007d6a78: lb $v1, 0x1029($s2)
    v0 = *(int8_t*)((s2) + 0x102a);                             // 0x007d6a7c: lb $v0, 0x102a($s2)
    if (v1 != v0) goto label_0x7d6ac8;                          // 0x007d6a80: bne $v1, $v0, 0x7d6ac8
    /* nop */                                                   // 0x007d6a84: nop 
    FPU_F2 = *(float*)((s2) + 0x102c);  // Load float           // 0x007d6a88: lwc1 $f2, 0x102c($s2)
    FPU_F1 = *(float*)((s2) + 0x1030);  // Load float           // 0x007d6a8c: lwc1 $f1, 0x1030($s2)
    FPU_F0 = *(float*)((s2) + 0x1034);  // Load float           // 0x007d6a90: lwc1 $f0, 0x1034($s2)
    *(float*)((s2) + 0x1038) = FPU_F2;  // Store float          // 0x007d6a94: swc1 $f2, 0x1038($s2)
    *(float*)((s2) + 0x103c) = FPU_F1;  // Store float          // 0x007d6a98: swc1 $f1, 0x103c($s2)
    *(float*)((s2) + 0x1040) = FPU_F0;  // Store float          // 0x007d6a9c: swc1 $f0, 0x1040($s2)
    FPU_F2 = *(float*)((s2) + 0x102c);  // Load float           // 0x007d6aa0: lwc1 $f2, 0x102c($s2)
    FPU_F1 = *(float*)((s2) + 0x1030);  // Load float           // 0x007d6aa4: lwc1 $f1, 0x1030($s2)
    FPU_F0 = *(float*)((s2) + 0x1034);  // Load float           // 0x007d6aa8: lwc1 $f0, 0x1034($s2)
    *(float*)((s2) + 0x1044) = FPU_F2;  // Store float          // 0x007d6aac: swc1 $f2, 0x1044($s2)
    *(float*)((s2) + 0x1048) = FPU_F1;  // Store float          // 0x007d6ab0: swc1 $f1, 0x1048($s2)
    *(float*)((s2) + 0x104c) = FPU_F0;  // Store float          // 0x007d6ab4: swc1 $f0, 0x104c($s2)
    v0 = *(int8_t*)((s2) + 0x1029);                             // 0x007d6ab8: lb $v0, 0x1029($s2)
    *(uint8_t*)((s2) + 0x102a) = v0;                            // 0x007d6abc: sb $v0, 0x102a($s2)
    v0 = *(int8_t*)((s2) + 0x1029);                             // 0x007d6ac0: lb $v0, 0x1029($s2)
    *(uint8_t*)((s2) + 0x102b) = v0;                            // 0x007d6ac4: sb $v0, 0x102b($s2)
label_0x7d6ac8:
    v0 = s1;                                                    // 0x007d6ac8: move $v0, $s1
label_0x7d6acc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007d6acc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d6ad0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d6ad4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d6ad8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d6adc: lq $s0, 0($sp)
    return;                                                     // 0x007d6ae0: jr $ra
    sp = sp + 0x60;                                             // 0x007d6ae4: addiu $sp, $sp, 0x60
}
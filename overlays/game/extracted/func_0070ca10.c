void func_0070ca10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070ca10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070ca14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070ca18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070ca1c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0070ca20: lw $v1, 0xcb0($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0070ca24: lw $s0, 0x24($a0)
    v1 = v1 | 0x2000;                                           // 0x0070ca28: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0070ca2c: sw $v1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0070ca30: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x0070ca34: sltiu $at, $a2, 6
    if (at == 0) goto label_0x70cd50;                           // 0x0070ca38: beqz $at, 0x70cd50
    s1 = a0;                                                    // 0x0070ca3c: move $s1, $a0
    a1 = 0x75 << 16;                                            // 0x0070ca40: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x0070ca44: sll $v1, $a2, 2
    a1 = 0x00755730;  // a1 + 0x5730                            // 0x0070ca48: addiu $a1, $a1, 0x5730
    v1 = v1 + a1;                                               // 0x0070ca4c: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0070ca50: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0070ca54: jr $v1
    /* nop */                                                   // 0x0070ca58: nop 
label_0x70ca5c:
    if (s0 == 0) goto label_0x70ca74;                           // 0x0070ca5c: beqz $s0, 0x70ca74
    a0 = s1;                                                    // 0x0070ca60: move $a0, $s1
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0070ca64: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x0070ca68: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x70ca84;                          // 0x0070ca6c: beq $v1, $v0, 0x70ca84
    at = 0x49 << 16;                                            // 0x0070ca70: lui $at, 0x49
label_0x70ca74:
    func_0070da60();  // 70da60                                 // 0x0070ca74: jal 0x70da60
    /* nop */                                                   // 0x0070ca78: nop 
    goto label_0x70cd54;                                        // 0x0070ca7c: b 0x70cd54
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070ca80: ld $ra, 0x20($sp)
label_0x70ca84:
    s0 = g_004912bd;  // Global at 0x004912bd                   // 0x0070ca84: lbu $s0, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070ca88: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0070ca8c: lhu $a0, 0x1e2($s1)
    if (s0 == v0) goto label_0x70cadc;                          // 0x0070ca90: beq $s0, $v0, 0x70cadc
    /* nop */                                                   // 0x0070ca94: nop 
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x0070ca98: lh $v1, 0x520($s1)
    v0 = 0xe;                                                   // 0x0070ca9c: addiu $v0, $zero, 0xe
    if (v1 == v0) goto label_0x70cab8;                          // 0x0070caa0: beq $v1, $v0, 0x70cab8
    v0 = 2;                                                     // 0x0070caa4: addiu $v0, $zero, 2
    v0 = 0xf;                                                   // 0x0070caa8: addiu $v0, $zero, 0xf
    if (v1 != v0) goto label_0x70cadc;                          // 0x0070caac: bne $v1, $v0, 0x70cadc
    /* nop */                                                   // 0x0070cab0: nop 
    v0 = 2;                                                     // 0x0070cab4: addiu $v0, $zero, 2
label_0x70cab8:
    v1 = 4;                                                     // 0x0070cab8: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0070cabc: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0070cac0: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x0070cac4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070cac8: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070cacc: jal 0x70e890
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0070cad0: sh $v1, 0xe($s1)
    goto label_0x70cd50;                                        // 0x0070cad4: b 0x70cd50
    /* nop */                                                   // 0x0070cad8: nop 
label_0x70cadc:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0070cadc: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0070cae0: move $a0, $s1
    a1 = 2;                                                     // 0x0070cae4: addiu $a1, $zero, 2
    a2 = 0xc;                                                   // 0x0070cae8: addiu $a2, $zero, 0xc
    v0 = v0 + 1;                                                // 0x0070caec: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0070caf0: sb $v0, 0xa($s1)
    func_0070e6d0();  // 70e6d0                                 // 0x0070caf4: jal 0x70e6d0
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x0070caf8: sb $zero, 0xb36($s1)
    goto label_0x70cd50;                                        // 0x0070cafc: b 0x70cd50
    /* nop */                                                   // 0x0070cb00: nop 
label_0x70cb04:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0070cb04: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4340 << 16;                                          // 0x0070cb08: lui $v0, 0x4340
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070cb0c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070cb10: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070cb14: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x70cb48;                          // 0x0070cb18: bc1t 0x70cb48
    v0 = 0x3f80 << 16;                                          // 0x0070cb1c: lui $v0, 0x3f80
    v1 = a2 + 1;                                                // 0x0070cb20: addiu $v1, $a2, 1
    v0 = 0x62;                                                  // 0x0070cb24: addiu $v0, $zero, 0x62
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0070cb28: sb $v1, 0xa($s1)
    a1 = 2;                                                     // 0x0070cb2c: addiu $a1, $zero, 2
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0070cb30: sb $v0, 0xb36($s0)
    func_0070e6d0();  // 70e6d0                                 // 0x0070cb34: jal 0x70e6d0
    a2 = 0xe;                                                   // 0x0070cb38: addiu $a2, $zero, 0xe
    v1 = 4;                                                     // 0x0070cb3c: addiu $v1, $zero, 4
    goto label_0x70cd50;                                        // 0x0070cb40: b 0x70cd50
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0070cb44: sh $v1, 0xe($s1)
label_0x70cb48:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070cb48: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070cb4c: jal 0x70e890
    /* nop */                                                   // 0x0070cb50: nop 
    goto label_0x70cd50;                                        // 0x0070cb54: b 0x70cd50
    /* nop */                                                   // 0x0070cb58: nop 
label_0x70cb5c:
    func_0057e660();  // 57e660                                 // 0x0070cb5c: jal 0x57e660
    /* nop */                                                   // 0x0070cb60: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0070cb64: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070cb68: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x70cb98;                           // 0x0070cb6c: bnez $v0, 0x70cb98
    v1 = 4;                                                     // 0x0070cb70: addiu $v1, $zero, 4
    v0 = 0x63;                                                  // 0x0070cb74: addiu $v0, $zero, 0x63
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0070cb78: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0070cb7c: move $a0, $s1
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0070cb80: sb $v0, 0xb36($s0)
    a1 = 2;                                                     // 0x0070cb84: addiu $a1, $zero, 2
    func_0070e6d0();  // 70e6d0                                 // 0x0070cb88: jal 0x70e6d0
    a2 = 0x10;                                                  // 0x0070cb8c: addiu $a2, $zero, 0x10
    goto label_0x70cd50;                                        // 0x0070cb90: b 0x70cd50
    /* nop */                                                   // 0x0070cb94: nop 
label_0x70cb98:
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0070cb98: lbu $v1, 0xb36($s1)
    v0 = 4;                                                     // 0x0070cb9c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x70cbbc;                          // 0x0070cba0: beq $v1, $v0, 0x70cbbc
    v0 = 4;                                                     // 0x0070cba4: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0070cba8: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x0070cbac: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x70cbd8;                          // 0x0070cbb0: beq $v1, $v0, 0x70cbd8
    v0 = 0x3f80 << 16;                                          // 0x0070cbb4: lui $v0, 0x3f80
    v0 = 4;                                                     // 0x0070cbb8: addiu $v0, $zero, 4
label_0x70cbbc:
    a0 = s1;                                                    // 0x0070cbbc: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0070cbc0: sb $v0, 0xa($s1)
    a1 = 2;                                                     // 0x0070cbc4: addiu $a1, $zero, 2
    func_0070e6d0();  // 70e6d0                                 // 0x0070cbc8: jal 0x70e6d0
    a2 = 0x10;                                                  // 0x0070cbcc: addiu $a2, $zero, 0x10
    goto label_0x70cd50;                                        // 0x0070cbd0: b 0x70cd50
    /* nop */                                                   // 0x0070cbd4: nop 
label_0x70cbd8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070cbd8: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070cbdc: jal 0x70e890
    a0 = s1;                                                    // 0x0070cbe0: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x0070cbe4: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0070cbe8: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0070cbec: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x70cd50;                          // 0x0070cbf0: bne $a0, $v1, 0x70cd50
    /* nop */                                                   // 0x0070cbf4: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0070cbf8: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0070cbfc: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0070cc00: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070cc04: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070cc08: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x70cd50;                            // 0x0070cc0c: bgtz $v1, 0x70cd50
    a0 = 3;                                                     // 0x0070cc10: addiu $a0, $zero, 3
    v1 = 0x63;                                                  // 0x0070cc14: addiu $v1, $zero, 0x63
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x0070cc18: sb $a0, 0xa($s1)
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x0070cc1c: sb $v1, 0xb36($s0)
    a0 = 0x708;                                                 // 0x0070cc20: addiu $a0, $zero, 0x708
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070cc24: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070cc28: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070cc2c: nop 
    /* nop */                                                   // 0x0070cc30: nop 
    v1 = lo;                                                    // 0x0070cc34: mflo $v1
    goto label_0x70cd50;                                        // 0x0070cc38: b 0x70cd50
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x0070cc3c: sh $v1, 0x10($s1)
label_0x70cc40:
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0070cc40: lbu $v1, 0xb36($s1)
    v0 = 0x62;                                                  // 0x0070cc44: addiu $v0, $zero, 0x62
    if (v1 != v0) goto label_0x70cc6c;                          // 0x0070cc48: bne $v1, $v0, 0x70cc6c
    v0 = 4;                                                     // 0x0070cc4c: addiu $v0, $zero, 4
    v0 = 5;                                                     // 0x0070cc50: addiu $v0, $zero, 5
    a1 = 2;                                                     // 0x0070cc54: addiu $a1, $zero, 2
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0070cc58: sb $v0, 0xa($s1)
    func_0070e6d0();  // 70e6d0                                 // 0x0070cc5c: jal 0x70e6d0
    a2 = 0x12;                                                  // 0x0070cc60: addiu $a2, $zero, 0x12
    goto label_0x70cd50;                                        // 0x0070cc64: b 0x70cd50
    /* nop */                                                   // 0x0070cc68: nop 
label_0x70cc6c:
    if (v1 != v0) goto label_0x70cc8c;                          // 0x0070cc6c: bne $v1, $v0, 0x70cc8c
    /* nop */                                                   // 0x0070cc70: nop 
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0070cc74: sb $v0, 0xa($s1)
    a1 = 2;                                                     // 0x0070cc78: addiu $a1, $zero, 2
    func_0070e6d0();  // 70e6d0                                 // 0x0070cc7c: jal 0x70e6d0
    a2 = 0x10;                                                  // 0x0070cc80: addiu $a2, $zero, 0x10
    goto label_0x70cd50;                                        // 0x0070cc84: b 0x70cd50
    /* nop */                                                   // 0x0070cc88: nop 
label_0x70cc8c:
    v0 = 0x3f80 << 16;                                          // 0x0070cc8c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070cc90: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070cc94: jal 0x70e890
    /* nop */                                                   // 0x0070cc98: nop 
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x0070cc9c: lh $v1, 0x10($s1)
    v1 = v1 + -1;                                               // 0x0070cca0: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x0070cca4: sh $v1, 0x10($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070cca8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070ccac: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x70cd50;                           // 0x0070ccb0: bgez $v1, 0x70cd50
    /* nop */                                                   // 0x0070ccb4: nop 
    v0 = 4;                                                     // 0x0070ccb8: addiu $v0, $zero, 4
    a0 = s1;                                                    // 0x0070ccbc: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0070ccc0: sb $v0, 0xa($s1)
    a1 = 2;                                                     // 0x0070ccc4: addiu $a1, $zero, 2
    func_0070e6d0();  // 70e6d0                                 // 0x0070ccc8: jal 0x70e6d0
    a2 = 0x10;                                                  // 0x0070cccc: addiu $a2, $zero, 0x10
    goto label_0x70cd50;                                        // 0x0070ccd0: b 0x70cd50
    /* nop */                                                   // 0x0070ccd4: nop 
label_0x70ccd8:
    v0 = 0x3f80 << 16;                                          // 0x0070ccd8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ccdc: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070cce0: jal 0x70e890
    /* nop */                                                   // 0x0070cce4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070cce8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070ccec: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70cd50;                           // 0x0070ccf0: blez $v1, 0x70cd50
    a0 = s1;                                                    // 0x0070ccf4: move $a0, $s1
    func_0070da60();  // 70da60                                 // 0x0070ccf8: jal 0x70da60
    /* nop */                                                   // 0x0070ccfc: nop 
    goto label_0x70cd50;                                        // 0x0070cd00: b 0x70cd50
    /* nop */                                                   // 0x0070cd04: nop 
label_0x70cd08:
    v0 = 0x3f80 << 16;                                          // 0x0070cd08: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0070cd0c: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070cd10: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070cd14: jal 0x70e890
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0070cd18: sb $v1, 0x32($s1)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070cd1c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070cd20: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70cd50;                           // 0x0070cd24: blez $v1, 0x70cd50
    a0 = s1;                                                    // 0x0070cd28: move $a0, $s1
    func_0070f9b0();  // 70f9b0                                 // 0x0070cd2c: jal 0x70f9b0
    /* nop */                                                   // 0x0070cd30: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070cd34: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070cd38: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x70cd50;                           // 0x0070cd3c: bnez $v1, 0x70cd50
    a0 = s1;                                                    // 0x0070cd40: move $a0, $s1
    a1 = 1;                                                     // 0x0070cd44: addiu $a1, $zero, 1
    func_0070de40();  // 70de40                                 // 0x0070cd48: jal 0x70de40
    a2 = 2;                                                     // 0x0070cd4c: addiu $a2, $zero, 2
label_0x70cd50:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070cd50: ld $ra, 0x20($sp)
label_0x70cd54:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070cd54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070cd58: lq $s0, 0($sp)
    return;                                                     // 0x0070cd5c: jr $ra
    sp = sp + 0x30;                                             // 0x0070cd60: addiu $sp, $sp, 0x30
}
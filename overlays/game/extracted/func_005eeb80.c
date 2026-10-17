void func_005eeb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005eeb80: addiu $sp, $sp, -0x50
    a1 = 0xf;                                                   // 0x005eeb84: addiu $a1, $zero, 0xf
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005eeb88: sd $ra, 0x20($sp)
    v1 = 0xff;                                                  // 0x005eeb8c: addiu $v1, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005eeb90: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eeb94: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005eeb98: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005eeb9c: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005eeba0: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005eeba4: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005eeba8: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005eebac: sb $zero, 0xbbd($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005eebb0: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)0xd) ? 1 : 0;                // 0x005eebb4: sltiu $at, $a2, 0xd
    if (at == 0) goto label_0x5ef220;                           // 0x005eebb8: beqz $at, 0x5ef220
    s1 = a0;                                                    // 0x005eebbc: move $s1, $a0
    a1 = 0x75 << 16;                                            // 0x005eebc0: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x005eebc4: sll $v1, $a2, 2
    a1 = 0x007529a0;  // a1 + 0x29a0                            // 0x005eebc8: addiu $a1, $a1, 0x29a0
    v1 = v1 + a1;                                               // 0x005eebcc: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005eebd0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005eebd4: jr $v1
    /* nop */                                                   // 0x005eebd8: nop 
label_0x5eebdc:
    v0 = 1;                                                     // 0x005eebdc: addiu $v0, $zero, 1
    a1 = 0;                                                     // 0x005eebe0: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005eebe4: jal 0x5f0d10
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005eebe8: sb $v0, 1($s1)
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x005eebec: sb $zero, 0xab8($s1)
    v0 = 0x76 << 16;                                            // 0x005eebf0: lui $v0, 0x76
    *(uint8_t*)((s1) + 0xab9) = 0;                              // 0x005eebf4: sb $zero, 0xab9($s1)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005eebf8: addiu $v0, $v0, 0x654
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005eebfc: lbu $a1, 0xbb0($s1)
    a0 = 1;                                                     // 0x005eec00: addiu $a0, $zero, 1
    a2 = s1;                                                    // 0x005eec04: move $a2, $s1
    v1 = a1 << 1;                                               // 0x005eec08: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005eec0c: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005eec10: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005eec14: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x005eec18: lbu $s0, 0($v0)
    func_00550690();  // 550690                                 // 0x005eec1c: jal 0x550690
    a1 = s0;                                                    // 0x005eec20: move $a1, $s0
    a1 = *(int32_t*)((s1) + 0xac8);                             // 0x005eec24: lw $a1, 0xac8($s1)
    v0 = 0x4780 << 16;                                          // 0x005eec28: lui $v0, 0x4780
    v1 = 0x72 << 16;                                            // 0x005eec2c: lui $v1, 0x72
    a0 = sp + 0x40;                                             // 0x005eec30: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005eec34: mtc1 $v0, $f0
    v1 = 0x0071cfa0;  // v1 + -0x3060                           // 0x005eec38: addiu $v1, $v1, -0x3060
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x005eec3c: sh $a1, 0x92($s1)
    v0 = g_0071cfa0;  // Global at 0x0071cfa0                   // 0x005eec40: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005eec44: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x005eec48: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005eec4c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005eec50: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005eec54: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005eec58: mtc1 $v0, $f2
    /* nop */                                                   // 0x005eec5c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005eec60: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005eec64: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005eec68: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005eec6c: nop 
    /* nop */                                                   // 0x005eec70: nop 
    func_00191970();  // 191970                                 // 0x005eec74: jal 0x191970
    /* nop */                                                   // 0x005eec78: nop 
    a0 = s1 + 0xabc;                                            // 0x005eec7c: addiu $a0, $s1, 0xabc
    a2 = sp + 0x40;                                             // 0x005eec80: addiu $a2, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x005eec84: jal 0x3434f0
    a1 = a0;                                                    // 0x005eec88: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x005eec8c: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x005eec90: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x005eec94: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x005eec98: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x005eec9c: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005eeca0: swc1 $f0, 0x40($s1)
    v1 = *(uint8_t*)((s1) + 0xab8);                             // 0x005eeca4: lbu $v1, 0xab8($s1)
    if (v1 == 0) goto label_0x5ef220;                           // 0x005eeca8: beqz $v1, 0x5ef220
    /* nop */                                                   // 0x005eecac: nop 
    a0 = *(uint8_t*)((s1) + 0xab9);                             // 0x005eecb0: lbu $a0, 0xab9($s1)
    v1 = 0x28;                                                  // 0x005eecb4: addiu $v1, $zero, 0x28
    if (a0 == v1) goto label_0x5eedc8;                          // 0x005eecb8: beq $a0, $v1, 0x5eedc8
    v1 = 7;                                                     // 0x005eecbc: addiu $v1, $zero, 7
    v1 = 0x27;                                                  // 0x005eecc0: addiu $v1, $zero, 0x27
    if (a0 == v1) goto label_0x5eedc4;                          // 0x005eecc4: beq $a0, $v1, 0x5eedc4
    /* nop */                                                   // 0x005eecc8: nop 
    v1 = 6;                                                     // 0x005eeccc: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5eedc4;                          // 0x005eecd0: beq $a0, $v1, 0x5eedc4
    /* nop */                                                   // 0x005eecd4: nop 
    v1 = 5;                                                     // 0x005eecd8: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5eedc4;                          // 0x005eecdc: beq $a0, $v1, 0x5eedc4
    /* nop */                                                   // 0x005eece0: nop 
    v1 = 4;                                                     // 0x005eece4: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5eedc4;                          // 0x005eece8: beq $a0, $v1, 0x5eedc4
    /* nop */                                                   // 0x005eecec: nop 
    v1 = 2;                                                     // 0x005eecf0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5eedc4;                          // 0x005eecf4: beq $a0, $v1, 0x5eedc4
    /* nop */                                                   // 0x005eecf8: nop 
    v1 = 3;                                                     // 0x005eecfc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5eedc4;                          // 0x005eed00: beq $a0, $v1, 0x5eedc4
    /* nop */                                                   // 0x005eed04: nop 
    v1 = 1;                                                     // 0x005eed08: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5eedc4;                          // 0x005eed0c: beq $a0, $v1, 0x5eedc4
    /* nop */                                                   // 0x005eed10: nop 
    v1 = 0x29;                                                  // 0x005eed14: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x5eed54;                          // 0x005eed18: beq $a0, $v1, 0x5eed54
    /* nop */                                                   // 0x005eed1c: nop 
    v1 = 0x1a;                                                  // 0x005eed20: addiu $v1, $zero, 0x1a
    if (a0 == v1) goto label_0x5eed54;                          // 0x005eed24: beq $a0, $v1, 0x5eed54
    /* nop */                                                   // 0x005eed28: nop 
    v1 = 7;                                                     // 0x005eed2c: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5eed4c;                          // 0x005eed30: beq $a0, $v1, 0x5eed4c
    v1 = 0xb;                                                   // 0x005eed34: addiu $v1, $zero, 0xb
    if (a0 == 0) goto label_0x5ef220;                           // 0x005eed38: beqz $a0, 0x5ef220
    /* nop */                                                   // 0x005eed3c: nop 
    goto label_0x5ef224;                                        // 0x005eed40: b 0x5ef224
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005eed44: ld $ra, 0x20($sp)
    v1 = 0xb;                                                   // 0x005eed48: addiu $v1, $zero, 0xb
label_0x5eed4c:
    goto label_0x5ef220;                                        // 0x005eed4c: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eed50: sb $v1, 0xa($s1)
label_0x5eed54:
    func_00550c80();  // 550c80                                 // 0x005eed54: jal 0x550c80
    a0 = s0 & 0xff;                                             // 0x005eed58: andi $a0, $s0, 0xff
    v1 = 4;                                                     // 0x005eed5c: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5eedb0;                          // 0x005eed60: beq $v0, $v1, 0x5eedb0
    v1 = 5;                                                     // 0x005eed64: addiu $v1, $zero, 5
    v1 = 5;                                                     // 0x005eed68: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5eeda4;                          // 0x005eed6c: beq $v0, $v1, 0x5eeda4
    v1 = 3;                                                     // 0x005eed70: addiu $v1, $zero, 3
    v1 = 6;                                                     // 0x005eed74: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5eed98;                          // 0x005eed78: beq $v0, $v1, 0x5eed98
    v1 = 0xb;                                                   // 0x005eed7c: addiu $v1, $zero, 0xb
    v1 = 1;                                                     // 0x005eed80: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5eed94;                          // 0x005eed84: beq $v0, $v1, 0x5eed94
    /* nop */                                                   // 0x005eed88: nop 
    goto label_0x5eedbc;                                        // 0x005eed8c: b 0x5eedbc
    v1 = 7;                                                     // 0x005eed90: addiu $v1, $zero, 7
label_0x5eed94:
    v1 = 0xb;                                                   // 0x005eed94: addiu $v1, $zero, 0xb
label_0x5eed98:
    goto label_0x5ef220;                                        // 0x005eed98: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eed9c: sb $v1, 0xa($s1)
    v1 = 3;                                                     // 0x005eeda0: addiu $v1, $zero, 3
label_0x5eeda4:
    goto label_0x5ef220;                                        // 0x005eeda4: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eeda8: sb $v1, 0xa($s1)
    v1 = 5;                                                     // 0x005eedac: addiu $v1, $zero, 5
label_0x5eedb0:
    goto label_0x5ef220;                                        // 0x005eedb0: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eedb4: sb $v1, 0xa($s1)
    v1 = 7;                                                     // 0x005eedb8: addiu $v1, $zero, 7
label_0x5eedbc:
    goto label_0x5ef220;                                        // 0x005eedbc: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eedc0: sb $v1, 0xa($s1)
label_0x5eedc4:
    v1 = 7;                                                     // 0x005eedc4: addiu $v1, $zero, 7
label_0x5eedc8:
    goto label_0x5ef220;                                        // 0x005eedc8: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eedcc: sb $v1, 0xa($s1)
label_0x5eedd0:
    v1 = a2 + 1;                                                // 0x005eedd0: addiu $v1, $a2, 1
    v0 = 0x32;                                                  // 0x005eedd4: addiu $v0, $zero, 0x32
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eedd8: sb $v1, 0xa($s1)
    a1 = 1;                                                     // 0x005eeddc: addiu $a1, $zero, 1
    func_005f0d10();  // 5f0d10                                 // 0x005eede0: jal 0x5f0d10
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005eede4: sh $v0, 0xe($s1)
    func_0055efb0();  // 55efb0                                 // 0x005eede8: jal 0x55efb0
    a0 = s1;                                                    // 0x005eedec: move $a0, $s1
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005eedf0: lbu $a1, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005eedf4: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005eedf8: addiu $v0, $v0, 0x654
    v1 = a1 << 1;                                               // 0x005eedfc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005eee00: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005eee04: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005eee08: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x005eee0c: lbu $a1, 0($v0)
    func_00691420();  // 691420                                 // 0x005eee10: jal 0x691420
    a0 = s1;                                                    // 0x005eee14: move $a0, $s1
    goto label_0x5ef220;                                        // 0x005eee18: b 0x5ef220
    /* nop */                                                   // 0x005eee1c: nop 
label_0x5eee20:
    v0 = 0x3f80 << 16;                                          // 0x005eee20: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eee24: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eee28: jal 0x55eb00
    /* nop */                                                   // 0x005eee2c: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005eee30: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005eee34: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005eee38: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005eee3c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005eee40: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ef220;                            // 0x005eee44: bgtz $v1, 0x5ef220
    /* nop */                                                   // 0x005eee48: nop 
    func_005f05b0();  // 5f05b0                                 // 0x005eee4c: jal 0x5f05b0
    a0 = s1;                                                    // 0x005eee50: move $a0, $s1
    goto label_0x5ef220;                                        // 0x005eee54: b 0x5ef220
    /* nop */                                                   // 0x005eee58: nop 
label_0x5eee5c:
    v0 = a2 + 1;                                                // 0x005eee5c: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x005eee60: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005eee64: jal 0x5f0d10
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005eee68: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005eee6c: jal 0x55efb0
    a0 = s1;                                                    // 0x005eee70: move $a0, $s1
    goto label_0x5ef220;                                        // 0x005eee74: b 0x5ef220
    /* nop */                                                   // 0x005eee78: nop 
label_0x5eee7c:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005eee7c: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005eee80: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005eee84: addiu $v0, $v0, 0x654
    v1 = a0 << 1;                                               // 0x005eee88: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005eee8c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005eee90: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005eee94: addu $v0, $v0, $v1
    func_00550c80();  // 550c80                                 // 0x005eee98: jal 0x550c80
    a0 = *(uint8_t*)(v0);                                       // 0x005eee9c: lbu $a0, 0($v0)
    a0 = 5;                                                     // 0x005eeea0: addiu $a0, $zero, 5
    if (v0 == a0) goto label_0x5ef220;                          // 0x005eeea4: beq $v0, $a0, 0x5ef220
    /* nop */                                                   // 0x005eeea8: nop 
    v1 = 4;                                                     // 0x005eeeac: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5eeee4;                          // 0x005eeeb0: beq $v0, $v1, 0x5eeee4
    /* nop */                                                   // 0x005eeeb4: nop 
    v1 = 6;                                                     // 0x005eeeb8: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5eeedc;                          // 0x005eeebc: beq $v0, $v1, 0x5eeedc
    v1 = 0xb;                                                   // 0x005eeec0: addiu $v1, $zero, 0xb
    v1 = 1;                                                     // 0x005eeec4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5eeed8;                          // 0x005eeec8: beq $v0, $v1, 0x5eeed8
    /* nop */                                                   // 0x005eeecc: nop 
    goto label_0x5ef220;                                        // 0x005eeed0: b 0x5ef220
    /* nop */                                                   // 0x005eeed4: nop 
label_0x5eeed8:
    v1 = 0xb;                                                   // 0x005eeed8: addiu $v1, $zero, 0xb
label_0x5eeedc:
    goto label_0x5ef220;                                        // 0x005eeedc: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eeee0: sb $v1, 0xa($s1)
label_0x5eeee4:
    goto label_0x5ef220;                                        // 0x005eeee4: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x005eeee8: sb $a0, 0xa($s1)
label_0x5eeeec:
    v1 = a2 + 1;                                                // 0x005eeeec: addiu $v1, $a2, 1
    v0 = 0x1e;                                                  // 0x005eeef0: addiu $v0, $zero, 0x1e
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eeef4: sb $v1, 0xa($s1)
    a1 = 0;                                                     // 0x005eeef8: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005eeefc: jal 0x5f0d10
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005eef00: sh $v0, 0xe($s1)
    func_0055efb0();  // 55efb0                                 // 0x005eef04: jal 0x55efb0
    a0 = s1;                                                    // 0x005eef08: move $a0, $s1
    a1 = *(uint8_t*)((s1) + 0xabb);                             // 0x005eef0c: lbu $a1, 0xabb($s1)
    func_00543260();  // 543260                                 // 0x005eef10: jal 0x543260
    a0 = s1;                                                    // 0x005eef14: move $a0, $s1
    goto label_0x5ef220;                                        // 0x005eef18: b 0x5ef220
    /* nop */                                                   // 0x005eef1c: nop 
label_0x5eef20:
    v0 = 0x3f80 << 16;                                          // 0x005eef20: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eef24: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eef28: jal 0x55eb00
    /* nop */                                                   // 0x005eef2c: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005eef30: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005eef34: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005eef38: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005eef3c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005eef40: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ef220;                            // 0x005eef44: bgtz $v1, 0x5ef220
    /* nop */                                                   // 0x005eef48: nop 
    v1 = 0xb;                                                   // 0x005eef4c: addiu $v1, $zero, 0xb
    goto label_0x5ef220;                                        // 0x005eef50: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005eef54: sb $v1, 0xa($s1)
label_0x5eef58:
    v0 = a2 + 1;                                                // 0x005eef58: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x005eef5c: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005eef60: jal 0x5f0d10
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005eef64: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005eef68: jal 0x55efb0
    a0 = s1;                                                    // 0x005eef6c: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005eef70: lbu $v1, 0x115($s1)
    v1 = v1 & 0xfe;                                             // 0x005eef74: andi $v1, $v1, 0xfe
    goto label_0x5ef220;                                        // 0x005eef78: b 0x5ef220
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005eef7c: sb $v1, 0x115($s1)
label_0x5eef80:
    v0 = 0x3f80 << 16;                                          // 0x005eef80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eef84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eef88: jal 0x55eb00
    /* nop */                                                   // 0x005eef8c: nop 
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x005eef90: sb $zero, 0xab8($s1)
    v0 = 0x76 << 16;                                            // 0x005eef94: lui $v0, 0x76
    *(uint8_t*)((s1) + 0xab9) = 0;                              // 0x005eef98: sb $zero, 0xab9($s1)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005eef9c: addiu $v0, $v0, 0x654
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005eefa0: lbu $a1, 0xbb0($s1)
    a0 = 1;                                                     // 0x005eefa4: addiu $a0, $zero, 1
    a2 = s1;                                                    // 0x005eefa8: move $a2, $s1
    v1 = a1 << 1;                                               // 0x005eefac: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005eefb0: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005eefb4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005eefb8: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x005eefbc: lbu $s0, 0($v0)
    func_00550690();  // 550690                                 // 0x005eefc0: jal 0x550690
    a1 = s0;                                                    // 0x005eefc4: move $a1, $s0
    a1 = *(int32_t*)((s1) + 0xac8);                             // 0x005eefc8: lw $a1, 0xac8($s1)
    v0 = 0x4780 << 16;                                          // 0x005eefcc: lui $v0, 0x4780
    v1 = 0x72 << 16;                                            // 0x005eefd0: lui $v1, 0x72
    a0 = sp + 0x40;                                             // 0x005eefd4: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005eefd8: mtc1 $v0, $f0
    v1 = 0x0071cfa0;  // v1 + -0x3060                           // 0x005eefdc: addiu $v1, $v1, -0x3060
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x005eefe0: sh $a1, 0x92($s1)
    v0 = g_0071cfa0;  // Global at 0x0071cfa0                   // 0x005eefe4: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005eefe8: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x005eefec: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005eeff0: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005eeff4: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005eeff8: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005eeffc: mtc1 $v0, $f2
    /* nop */                                                   // 0x005ef000: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ef004: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ef008: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ef00c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ef010: nop 
    /* nop */                                                   // 0x005ef014: nop 
    func_00191970();  // 191970                                 // 0x005ef018: jal 0x191970
    /* nop */                                                   // 0x005ef01c: nop 
    a0 = s1 + 0xabc;                                            // 0x005ef020: addiu $a0, $s1, 0xabc
    a2 = sp + 0x40;                                             // 0x005ef024: addiu $a2, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x005ef028: jal 0x3434f0
    a1 = a0;                                                    // 0x005ef02c: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x005ef030: lwc1 $f2, 0xabc($s1)
    a0 = s0 & 0xff;                                             // 0x005ef034: andi $a0, $s0, 0xff
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x005ef038: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x005ef03c: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x005ef040: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x005ef044: swc1 $f1, 0x3c($s1)
    func_00550c80();  // 550c80                                 // 0x005ef048: jal 0x550c80
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005ef04c: swc1 $f0, 0x40($s1)
    v1 = 1;                                                     // 0x005ef050: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5ef068;                          // 0x005ef054: beq $v0, $v1, 0x5ef068
    /* nop */                                                   // 0x005ef058: nop 
    v1 = 6;                                                     // 0x005ef05c: addiu $v1, $zero, 6
    if (v0 != v1) goto label_0x5ef084;                          // 0x005ef060: bne $v0, $v1, 0x5ef084
    /* nop */                                                   // 0x005ef064: nop 
label_0x5ef068:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005ef068: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005ef06c: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef070: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005ef074: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x005ef078: ori $v1, $v1, 1
    goto label_0x5ef220;                                        // 0x005ef07c: b 0x5ef220
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005ef080: sb $v1, 0x115($s1)
label_0x5ef084:
    v1 = *(uint8_t*)((s1) + 0xab8);                             // 0x005ef084: lbu $v1, 0xab8($s1)
    if (v1 == 0) goto label_0x5ef220;                           // 0x005ef088: beqz $v1, 0x5ef220
    /* nop */                                                   // 0x005ef08c: nop 
    a0 = *(uint8_t*)((s1) + 0xab9);                             // 0x005ef090: lbu $a0, 0xab9($s1)
    v1 = 7;                                                     // 0x005ef094: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5ef0a8;                          // 0x005ef098: beq $a0, $v1, 0x5ef0a8
    /* nop */                                                   // 0x005ef09c: nop 
    goto label_0x5ef220;                                        // 0x005ef0a0: b 0x5ef220
    /* nop */                                                   // 0x005ef0a4: nop 
label_0x5ef0a8:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005ef0a8: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005ef0ac: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef0b0: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005ef0b4: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x005ef0b8: ori $v1, $v1, 1
    goto label_0x5ef220;                                        // 0x005ef0bc: b 0x5ef220
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005ef0c0: sb $v1, 0x115($s1)
label_0x5ef0c4:
    v0 = 0x3f80 << 16;                                          // 0x005ef0c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ef0c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ef0cc: jal 0x55eb00
    /* nop */                                                   // 0x005ef0d0: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005ef0d4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005ef0d8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005ef0dc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5ef220;                          // 0x005ef0e0: bne $a0, $v1, 0x5ef220
    /* nop */                                                   // 0x005ef0e4: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005ef0e8: lbu $v1, 0xa($s1)
    v0 = 0x1e;                                                  // 0x005ef0ec: addiu $v0, $zero, 0x1e
    a0 = s1;                                                    // 0x005ef0f0: move $a0, $s1
    a1 = 0;                                                     // 0x005ef0f4: move $a1, $zero
    v1 = v1 + 1;                                                // 0x005ef0f8: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef0fc: sb $v1, 0xa($s1)
    func_005f0c30();  // 5f0c30                                 // 0x005ef100: jal 0x5f0c30
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005ef104: sh $v0, 0xe($s1)
    func_0055efb0();  // 55efb0                                 // 0x005ef108: jal 0x55efb0
    a0 = s1;                                                    // 0x005ef10c: move $a0, $s1
    goto label_0x5ef220;                                        // 0x005ef110: b 0x5ef220
    /* nop */                                                   // 0x005ef114: nop 
label_0x5ef118:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005ef118: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005ef11c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005ef120: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ef124: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ef128: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ef220;                            // 0x005ef12c: bgtz $v1, 0x5ef220
    /* nop */                                                   // 0x005ef130: nop 
    v1 = 0xb;                                                   // 0x005ef134: addiu $v1, $zero, 0xb
    goto label_0x5ef220;                                        // 0x005ef138: b 0x5ef220
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005ef13c: sb $v1, 0xa($s1)
label_0x5ef140:
    v0 = a2 + 1;                                                // 0x005ef140: addiu $v0, $a2, 1
    a1 = 0x13;                                                  // 0x005ef144: addiu $a1, $zero, 0x13
    func_005f0d10();  // 5f0d10                                 // 0x005ef148: jal 0x5f0d10
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005ef14c: sb $v0, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005ef150: lbu $v1, 0x115($s1)
    v1 = v1 & 0xfe;                                             // 0x005ef154: andi $v1, $v1, 0xfe
    goto label_0x5ef220;                                        // 0x005ef158: b 0x5ef220
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005ef15c: sb $v1, 0x115($s1)
label_0x5ef160:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005ef160: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4260 << 16;                                          // 0x005ef164: lui $v0, 0x4260
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ef168: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ef16c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ef170: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ef1f0;                         // 0x005ef174: bc1f 0x5ef1f0
    v0 = 0x3f80 << 16;                                          // 0x005ef178: lui $v0, 0x3f80
    a1 = 0x72 << 16;                                            // 0x005ef17c: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x005ef180: lui $v0, 0x4780
    a1 = 0x0071cfb0;  // a1 + -0x3050                           // 0x005ef184: addiu $a1, $a1, -0x3050
    a0 = sp + 0x30;                                             // 0x005ef188: addiu $a0, $sp, 0x30
    v1 = g_0071cfb0;  // Global at 0x0071cfb0                   // 0x005ef18c: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005ef190: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ef194: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005ef198: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005ef19c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005ef1a0: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ef1a4: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ef1a8: mtc1 $v0, $f2
    /* nop */                                                   // 0x005ef1ac: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ef1b0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ef1b4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ef1b8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ef1bc: nop 
    /* nop */                                                   // 0x005ef1c0: nop 
    func_00191970();  // 191970                                 // 0x005ef1c4: jal 0x191970
    /* nop */                                                   // 0x005ef1c8: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x005ef1cc: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x005ef1d0: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ef1d4: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x005ef1d8: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005ef1dc: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x005ef1e0: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ef1e4: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005ef1e8: swc1 $f0, 0x40($s1)
    v0 = 0x3f80 << 16;                                          // 0x005ef1ec: lui $v0, 0x3f80
label_0x5ef1f0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ef1f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ef1f4: jal 0x55eb00
    a0 = s1;                                                    // 0x005ef1f8: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ef1fc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ef200: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ef220;                           // 0x005ef204: blez $v1, 0x5ef220
    /* nop */                                                   // 0x005ef208: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005ef20c: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x005ef210: move $a0, $s1
    v0 = v0 | 1;                                                // 0x005ef214: ori $v0, $v0, 1
    func_005f05b0();  // 5f05b0                                 // 0x005ef218: jal 0x5f05b0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005ef21c: sb $v0, 0x115($s1)
label_0x5ef220:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ef220: ld $ra, 0x20($sp)
label_0x5ef224:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ef224: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ef228: lq $s0, 0($sp)
    return;                                                     // 0x005ef22c: jr $ra
    sp = sp + 0x50;                                             // 0x005ef230: addiu $sp, $sp, 0x50
}
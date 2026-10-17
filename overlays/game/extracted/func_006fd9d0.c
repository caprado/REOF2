void func_006fd9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006fd9d0: addiu $sp, $sp, -0xb0
    v1 = 0x75 << 16;                                            // 0x006fd9d4: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fd9d8: sd $ra, 0x30($sp)
    v1 = 0x0074fec0;  // v1 + -0x140                            // 0x006fd9dc: addiu $v1, $v1, -0x140
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006fd9e0: sq $s2, 0x20($sp)
    a3 = sp + 0x40;                                             // 0x006fd9e4: addiu $a3, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fd9e8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fd9ec: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006fd9f0: sq $s0, 0($sp)
    a2 = g_0074fec0;  // Global at 0x0074fec0                   // 0x006fd9f4: lq $a2, 0($v1)
    s0 = 0x47 << 16;                                            // 0x006fd9f8: lui $s0, 0x47
    a1 = g_0074fed0;  // Global at 0x0074fed0                   // 0x006fd9fc: ld $a1, 0x10($v1)
    *(vec128_t*)(a3) = a2;                                      // 0x006fda00: sq $a2, 0($a3)
    v1 = 2;                                                     // 0x006fda04: addiu $v1, $zero, 2
    *(uint64_t*)((a3) + 0x10) = a1;                             // 0x006fda08: sd $a1, 0x10($a3)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006fda0c: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x6fdb18;                          // 0x006fda10: beq $a0, $v1, 0x6fdb18
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x006fda14: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x006fda18: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fda88;                          // 0x006fda1c: beq $a0, $v1, 0x6fda88
    /* nop */                                                   // 0x006fda20: nop 
    if (a0 == 0) goto label_0x6fda34;                           // 0x006fda24: beqz $a0, 0x6fda34
    /* nop */                                                   // 0x006fda28: nop 
    goto label_0x6fdd78;                                        // 0x006fda2c: b 0x6fdd78
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fda30: ld $ra, 0x30($sp)
label_0x6fda34:
    v0 = a0 + 1;                                                // 0x006fda34: addiu $v0, $a0, 1
    a1 = s2 + 0x30;                                             // 0x006fda38: addiu $a1, $s2, 0x30
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006fda3c: sb $v0, 8($s2)
    a0 = 8;                                                     // 0x006fda40: addiu $a0, $zero, 8
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006fda44: lbu $v0, 6($s2)
    v0 = v0 << 6;                                               // 0x006fda48: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006fda4c: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x006fda50: addiu $a2, $v0, 0xb20
label_0x6fda54:
    v1 = *(int32_t*)(a2);                                       // 0x006fda54: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006fda58: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006fda5c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006fda60: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006fda64: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006fda68: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6fda54;                            // 0x006fda6c: bgtz $a0, 0x6fda54
    a1 = a1 + 8;                                                // 0x006fda70: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006fda74: lbu $a0, 6($s2)
    func_005a8e50();  // 5a8e50                                 // 0x006fda78: jal 0x5a8e50
    a1 = s2 + 0x30;                                             // 0x006fda7c: addiu $a1, $s2, 0x30
    goto label_0x6fdd74;                                        // 0x006fda80: b 0x6fdd74
    /* nop */                                                   // 0x006fda84: nop 
label_0x6fda88:
    v1 = *(int32_t*)((s2) + 0x28);                              // 0x006fda88: lw $v1, 0x28($s2)
    if (v1 == 0) goto label_0x6fdd74;                           // 0x006fda8c: beqz $v1, 0x6fdd74
    /* nop */                                                   // 0x006fda90: nop 
    v1 = *(int16_t*)((v1) + 0xc);                               // 0x006fda94: lh $v1, 0xc($v1)
    if (v1 == 0) goto label_0x6fdd74;                           // 0x006fda98: beqz $v1, 0x6fdd74
    /* nop */                                                   // 0x006fda9c: nop 
    v1 = a0 + 1;                                                // 0x006fdaa0: addiu $v1, $a0, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x006fdaa4: sb $v1, 8($s2)
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x006fdaa8: sh $zero, 0xc($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x006fdaac: sh $zero, 0xe($s2)
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x006fdab0: lbu $v1, 4($s2)
    if (v1 != 0) goto label_0x6fdd74;                           // 0x006fdab4: bnez $v1, 0x6fdd74
    /* nop */                                                   // 0x006fdab8: nop 
    v0 = *(uint8_t*)((s2) + 5);                                 // 0x006fdabc: lbu $v0, 5($s2)
    if (v0 != 0) goto label_0x6fdaec;                           // 0x006fdac0: bnez $v0, 0x6fdaec
    v0 = sp + 0x4c;                                             // 0x006fdac4: addiu $v0, $sp, 0x4c
    v0 = *(int64_t*)(a3);                                       // 0x006fdac8: ld $v0, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x006fdacc: lwc1 $f0, 8($a3)
    a0 = sp + 0xa0;                                             // 0x006fdad0: addiu $a0, $sp, 0xa0
    a1 = 0x62;                                                  // 0x006fdad4: addiu $a1, $zero, 0x62
    *(uint64_t*)(a0) = v0;                                      // 0x006fdad8: sd $v0, 0($a0)
    func_001b8170();  // 1b8170                                 // 0x006fdadc: jal 0x1b8170
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006fdae0: swc1 $f0, 8($a0)
    goto label_0x6fdd74;                                        // 0x006fdae4: b 0x6fdd74
    /* nop */                                                   // 0x006fdae8: nop 
label_0x6fdaec:
    a0 = sp + 0xa0;                                             // 0x006fdaec: addiu $a0, $sp, 0xa0
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006fdaf0: lwc1 $f2, 0($v0)
    a1 = 0x61;                                                  // 0x006fdaf4: addiu $a1, $zero, 0x61
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006fdaf8: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006fdafc: lwc1 $f0, 8($v0)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x006fdb00: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x006fdb04: swc1 $f1, 4($a0)
    func_001b8170();  // 1b8170                                 // 0x006fdb08: jal 0x1b8170
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006fdb0c: swc1 $f0, 8($a0)
    goto label_0x6fdd74;                                        // 0x006fdb10: b 0x6fdd74
    /* nop */                                                   // 0x006fdb14: nop 
label_0x6fdb18:
    goto label_0x6fdd58;                                        // 0x006fdb18: b 0x6fdd58
    s1 = 0;                                                     // 0x006fdb1c: move $s1, $zero
label_0x6fdb20:
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x006fdb20: lbu $a3, 4($s2)
    a1 = 0x75 << 16;                                            // 0x006fdb24: lui $a1, 0x75
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006fdb28: lh $v1, 0xe($s2)
    a1 = 0x0074feb0;  // a1 + -0x150                            // 0x006fdb2c: addiu $a1, $a1, -0x150
    a0 = 1;                                                     // 0x006fdb30: addiu $a0, $zero, 1
    a2 = a3 << 2;                                               // 0x006fdb34: sll $a2, $a3, 2
    a2 = a1 + a2;                                               // 0x006fdb38: addu $a2, $a1, $a2
    a1 = v1 << 3;                                               // 0x006fdb3c: sll $a1, $v1, 3
    v1 = *(int32_t*)(a2);                                       // 0x006fdb40: lw $v1, 0($a2)
    if (a3 == a0) goto label_0x6fdc44;                          // 0x006fdb44: beq $a3, $a0, 0x6fdc44
    v1 = v1 + a1;                                               // 0x006fdb48: addu $v1, $v1, $a1
    a0 = 2;                                                     // 0x006fdb4c: addiu $a0, $zero, 2
    if (a3 == a0) goto label_0x6fdb68;                          // 0x006fdb50: beq $a3, $a0, 0x6fdb68
    /* nop */                                                   // 0x006fdb54: nop 
    if (a3 == 0) goto label_0x6fdb68;                           // 0x006fdb58: beqz $a3, 0x6fdb68
    /* nop */                                                   // 0x006fdb5c: nop 
    goto label_0x6fdd54;                                        // 0x006fdb60: b 0x6fdd54
    v1 = s1 + 1;                                                // 0x006fdb64: addiu $v1, $s1, 1
label_0x6fdb68:
    a2 = *(int32_t*)((v1) + 4);                                 // 0x006fdb68: lw $a2, 4($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006fdb6c: lwc1 $f3, 0($v1)
    a0 = *(int16_t*)((s2) + 0xc);                               // 0x006fdb70: lh $a0, 0xc($s2)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006fdb74: lwc1 $f0, 8($v1)
    a1 = *(int32_t*)((v1) + 0xc);                               // 0x006fdb78: lw $a1, 0xc($v1)
    a3 = a0 - a2;                                               // 0x006fdb7c: subu $a3, $a0, $a2
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x006fdb80: mtc1 $a3, $f1
    a0 = a0 + 1;                                                // 0x006fdb84: addiu $a0, $a0, 1
    FPU_F2 = FPU_F0 - FPU_F3;                                   // 0x006fdb88: sub.s $f2, $f0, $f3
    a2 = a1 - a2;                                               // 0x006fdb8c: subu $a2, $a1, $a2
    *(uint16_t*)((s2) + 0xc) = a0;                              // 0x006fdb90: sh $a0, 0xc($s2)
    a1 = *(int32_t*)((v1) + 0xc);                               // 0x006fdb94: lw $a1, 0xc($v1)
    a0 = *(int16_t*)((s2) + 0xc);                               // 0x006fdb98: lh $a0, 0xc($s2)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006fdb9c: cvt.s.w $f1, $f1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006fdba0: mtc1 $a2, $f0
    /* nop */                                                   // 0x006fdba4: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x006fdba8: mul.s $f1, $f2, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006fdbac: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006fdbb0: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x006fdbb4: nop 
    at = (a0 < a1) ? 1 : 0;                                     // 0x006fdbb8: slt $at, $a0, $a1
    if (at != 0) goto label_0x6fdbd4;                           // 0x006fdbbc: bnez $at, 0x6fdbd4
    FPU_F1 = FPU_F1 + FPU_F3;                                   // 0x006fdbc0: add.s $f1, $f1, $f3
    a0 = *(int16_t*)((s2) + 0xe);                               // 0x006fdbc4: lh $a0, 0xe($s2)
    v1 = v1 + 8;                                                // 0x006fdbc8: addiu $v1, $v1, 8
    a0 = a0 + 1;                                                // 0x006fdbcc: addiu $a0, $a0, 1
    *(uint16_t*)((s2) + 0xe) = a0;                              // 0x006fdbd0: sh $a0, 0xe($s2)
label_0x6fdbd4:
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x006fdbd4: lw $v1, 0xc($v1)
    if (v1 >= 0) goto label_0x6fdbec;                           // 0x006fdbd8: bgez $v1, 0x6fdbec
    /* nop */                                                   // 0x006fdbdc: nop 
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x006fdbe0: lbu $v1, 8($s2)
    v1 = v1 + -1;                                               // 0x006fdbe4: addiu $v1, $v1, -1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x006fdbe8: sb $v1, 8($s2)
label_0x6fdbec:
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fdbec: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fdbf0: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fdbf4: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x006fdbf8: lwc1 $f0, 0xb50($v1)
    *(float*)((s2) + 0x60) = FPU_F0;  // Store float            // 0x006fdbfc: swc1 $f0, 0x60($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fdc00: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fdc04: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fdc08: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x006fdc0c: lwc1 $f0, 0xb54($v1)
    *(float*)((s2) + 0x64) = FPU_F0;  // Store float            // 0x006fdc10: swc1 $f0, 0x64($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fdc14: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fdc18: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fdc1c: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x006fdc20: lwc1 $f0, 0xb58($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006fdc24: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x68) = FPU_F0;  // Store float            // 0x006fdc28: swc1 $f0, 0x68($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fdc2c: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fdc30: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fdc34: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x006fdc38: lwc1 $f0, 0xb5c($v1)
    goto label_0x6fdd50;                                        // 0x006fdc3c: b 0x6fdd50
    *(float*)((s2) + 0x6c) = FPU_F0;  // Store float            // 0x006fdc40: swc1 $f0, 0x6c($s2)
label_0x6fdc44:
    a1 = *(int32_t*)((v1) + 4);                                 // 0x006fdc44: lw $a1, 4($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006fdc48: lwc1 $f3, 0($v1)
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x006fdc4c: lh $v0, 0xc($s2)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006fdc50: lwc1 $f0, 8($v1)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006fdc54: lw $a0, 0xc($v1)
    a2 = v0 - a1;                                               // 0x006fdc58: subu $a2, $v0, $a1
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x006fdc5c: mtc1 $a2, $f1
    v0 = v0 + 1;                                                // 0x006fdc60: addiu $v0, $v0, 1
    FPU_F2 = FPU_F0 - FPU_F3;                                   // 0x006fdc64: sub.s $f2, $f0, $f3
    a1 = a0 - a1;                                               // 0x006fdc68: subu $a1, $a0, $a1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006fdc6c: sh $v0, 0xc($s2)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006fdc70: lw $a0, 0xc($v1)
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x006fdc74: lh $v0, 0xc($s2)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006fdc78: cvt.s.w $f1, $f1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x006fdc7c: mtc1 $a1, $f0
    /* nop */                                                   // 0x006fdc80: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x006fdc84: mul.s $f1, $f2, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006fdc88: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006fdc8c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006fdc90: nop 
    at = (v0 < a0) ? 1 : 0;                                     // 0x006fdc94: slt $at, $v0, $a0
    if (at != 0) goto label_0x6fdcb0;                           // 0x006fdc98: bnez $at, 0x6fdcb0
    FPU_F12 = FPU_F12 + FPU_F3;                                 // 0x006fdc9c: add.s $f12, $f12, $f3
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x006fdca0: lh $v0, 0xe($s2)
    v1 = v1 + 8;                                                // 0x006fdca4: addiu $v1, $v1, 8
    v0 = v0 + 1;                                                // 0x006fdca8: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x006fdcac: sh $v0, 0xe($s2)
label_0x6fdcb0:
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006fdcb0: lw $v0, 0xc($v1)
    if (v0 >= 0) goto label_0x6fdcc8;                           // 0x006fdcb4: bgez $v0, 0x6fdcc8
    /* nop */                                                   // 0x006fdcb8: nop 
    v0 = *(uint8_t*)((s2) + 8);                                 // 0x006fdcbc: lbu $v0, 8($s2)
    v0 = v0 + -1;                                               // 0x006fdcc0: addiu $v0, $v0, -1
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006fdcc4: sb $v0, 8($s2)
label_0x6fdcc8:
    func_00191ca0();  // 191ca0                                 // 0x006fdcc8: jal 0x191ca0
    /* nop */                                                   // 0x006fdccc: nop 
    a1 = v0 & 0xffff;                                           // 0x006fdcd0: andi $a1, $v0, 0xffff
    a0 = 0;                                                     // 0x006fdcd4: move $a0, $zero
    a2 = 0;                                                     // 0x006fdcd8: move $a2, $zero
    func_00343310();  // 343310                                 // 0x006fdcdc: jal 0x343310
    a3 = sp + 0x60;                                             // 0x006fdce0: addiu $a3, $sp, 0x60
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006fdce4: lbu $v0, 6($s2)
    a0 = s2 + 0x30;                                             // 0x006fdce8: addiu $a0, $s2, 0x30
    a2 = sp + 0x60;                                             // 0x006fdcec: addiu $a2, $sp, 0x60
    v0 = v0 << 6;                                               // 0x006fdcf0: sll $v0, $v0, 6
    v0 = s0 + v0;                                               // 0x006fdcf4: addu $v0, $s0, $v0
    func_00191130();  // 191130                                 // 0x006fdcf8: jal 0x191130
    a1 = v0 + 0xb20;                                            // 0x006fdcfc: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fdd00: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fdd04: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fdd08: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x006fdd0c: lwc1 $f0, 0xb50($v1)
    *(float*)((s2) + 0x60) = FPU_F0;  // Store float            // 0x006fdd10: swc1 $f0, 0x60($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fdd14: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fdd18: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fdd1c: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x006fdd20: lwc1 $f0, 0xb54($v1)
    *(float*)((s2) + 0x64) = FPU_F0;  // Store float            // 0x006fdd24: swc1 $f0, 0x64($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fdd28: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fdd2c: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fdd30: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x006fdd34: lwc1 $f0, 0xb58($v1)
    *(float*)((s2) + 0x68) = FPU_F0;  // Store float            // 0x006fdd38: swc1 $f0, 0x68($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fdd3c: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fdd40: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fdd44: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x006fdd48: lwc1 $f0, 0xb5c($v1)
    *(float*)((s2) + 0x6c) = FPU_F0;  // Store float            // 0x006fdd4c: swc1 $f0, 0x6c($s2)
label_0x6fdd50:
    v1 = s1 + 1;                                                // 0x006fdd50: addiu $v1, $s1, 1
label_0x6fdd54:
    s1 = v1 & 0xffff;                                           // 0x006fdd54: andi $s1, $v1, 0xffff
label_0x6fdd58:
    at = 0x31 << 16;                                            // 0x006fdd58: lui $at, 0x31
    a0 = s1 & 0xffff;                                           // 0x006fdd5c: andi $a0, $s1, 0xffff
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006fdd60: lbu $v1, 0x37ac($at)
    v1 = v1 + 1;                                                // 0x006fdd64: addiu $v1, $v1, 1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006fdd68: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6fdb20;                           // 0x006fdd6c: bnez $v1, 0x6fdb20
    /* nop */                                                   // 0x006fdd70: nop 
label_0x6fdd74:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fdd74: ld $ra, 0x30($sp)
label_0x6fdd78:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006fdd78: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fdd7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fdd80: lq $s0, 0($sp)
    return;                                                     // 0x006fdd84: jr $ra
    sp = sp + 0xb0;                                             // 0x006fdd88: addiu $sp, $sp, 0xb0
}
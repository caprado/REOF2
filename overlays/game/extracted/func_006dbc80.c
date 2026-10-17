void func_006dbc80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006dbc80: addiu $sp, $sp, -0x90
    a1 = 8;                                                     // 0x006dbc84: addiu $a1, $zero, 8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dbc88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006dbc8c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006dbc90: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x6dc2b4;                          // 0x006dbc94: beq $a2, $a1, 0x6dc2b4
    s0 = a0;                                                    // 0x006dbc98: move $s0, $a0
    v1 = 7;                                                     // 0x006dbc9c: addiu $v1, $zero, 7
    if (a2 == v1) goto label_0x6dc1ec;                          // 0x006dbca0: beq $a2, $v1, 0x6dc1ec
    /* nop */                                                   // 0x006dbca4: nop 
    v1 = 6;                                                     // 0x006dbca8: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x6dc120;                          // 0x006dbcac: beq $a2, $v1, 0x6dc120
    /* nop */                                                   // 0x006dbcb0: nop 
    v1 = 5;                                                     // 0x006dbcb4: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x6dc084;                          // 0x006dbcb8: beq $a2, $v1, 0x6dc084
    a3 = 1;                                                     // 0x006dbcbc: addiu $a3, $zero, 1
    v1 = 4;                                                     // 0x006dbcc0: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x6dbfec;                          // 0x006dbcc4: beq $a2, $v1, 0x6dbfec
    v1 = 1;                                                     // 0x006dbcc8: addiu $v1, $zero, 1
    v1 = 3;                                                     // 0x006dbccc: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x6dbf44;                          // 0x006dbcd0: beq $a2, $v1, 0x6dbf44
    a1 = 1;                                                     // 0x006dbcd4: addiu $a1, $zero, 1
    v1 = 2;                                                     // 0x006dbcd8: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x6dbef8;                          // 0x006dbcdc: beq $a2, $v1, 0x6dbef8
    /* nop */                                                   // 0x006dbce0: nop 
    a1 = 1;                                                     // 0x006dbce4: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6dbe48;                          // 0x006dbce8: beq $a2, $a1, 0x6dbe48
    /* nop */                                                   // 0x006dbcec: nop 
    if (a2 == 0) goto label_0x6dbd58;                           // 0x006dbcf0: beqz $a2, 0x6dbd58
    /* nop */                                                   // 0x006dbcf4: nop 
    v1 = 0xff;                                                  // 0x006dbcf8: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x6dbd10;                          // 0x006dbcfc: beq $a2, $v1, 0x6dbd10
    a0 = a1;                                                    // 0x006dbd00: move $a0, $a1
    goto label_0x6dc2e0;                                        // 0x006dbd04: b 0x6dc2e0
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x006dbd08: lbu $a2, 0xb($s0)
    a0 = a1;                                                    // 0x006dbd0c: move $a0, $a1
label_0x6dbd10:
    func_001ae5c0();  // 1ae5c0                                 // 0x006dbd10: jal 0x1ae5c0
    /* nop */                                                   // 0x006dbd14: nop 
    v1 = v0 & 0xffff;                                           // 0x006dbd18: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x006dbd1c: addiu $a0, $zero, 1
    v0 = 0x0024a350;  // gp-0x6da0                              // 0x006dbd20: addiu $v0, $gp, -0x6da0
    v1 = v1 & 3;                                                // 0x006dbd24: andi $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006dbd28: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x006dbd2c: lb $v0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006dbd30: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006dbd34: sh $v0, 0xe($s0)
    v1 = v0 & 0xffff;                                           // 0x006dbd38: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x006dbd3c: andi $v1, $v1, 0xf
    v0 = 0x57;                                                  // 0x006dbd40: addiu $v0, $zero, 0x57
    *(uint8_t*)((s0) + 0xd8b) = v1;                             // 0x006dbd44: sb $v1, 0xd8b($s0)
    v1 = *(uint8_t*)((s0) + 0xd8b);                             // 0x006dbd48: lbu $v1, 0xd8b($s0)
    v1 = v1 + 1;                                                // 0x006dbd4c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xd8b) = v1;                             // 0x006dbd50: sb $v1, 0xd8b($s0)
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006dbd54: sb $v0, 0xc54($s0)
label_0x6dbd58:
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dbd58: sb $zero, 0xb($s0)
    at = 0x75 << 16;                                            // 0x006dbd5c: lui $at, 0x75
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006dbd60: lh $v1, -0x2284($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dbd64: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6dbe18;                          // 0x006dbd68: beq $v1, $v0, 0x6dbe18
    v0 = 0x40a0 << 16;                                          // 0x006dbd6c: lui $v0, 0x40a0
    v0 = 2;                                                     // 0x006dbd70: addiu $v0, $zero, 2
    at = 0x75 << 16;                                            // 0x006dbd74: lui $at, 0x75
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dbd78: sb $v0, 0xa($s0)
    v1 = g_0074ddca;  // Global at 0x0074ddca                   // 0x006dbd7c: lh $v1, -0x2236($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dbd80: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6dbdac;                          // 0x006dbd84: beq $v1, $v0, 0x6dbdac
    v0 = 0x4170 << 16;                                          // 0x006dbd88: lui $v0, 0x4170
    v0 = 0x4120 << 16;                                          // 0x006dbd8c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006dbd90: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dbd94: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x006dbd98: addiu $a1, $zero, 0x11
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dbd9c: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006dbda0: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dbda4: move $a2, $zero
    v0 = 0x4170 << 16;                                          // 0x006dbda8: lui $v0, 0x4170
label_0x6dbdac:
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x006dbdac: sw $zero, 0x70($sp)
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x006dbdb0: sw $v0, 0x78($sp)
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006dbdb4: sw $zero, 0x74($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006dbdb8: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006dbdbc: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006dbdc0: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006dbdc4: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006dbdc8: addiu $a3, $sp, 0x20
    a0 = sp + 0x80;                                             // 0x006dbdcc: addiu $a0, $sp, 0x80
    a1 = sp + 0x70;                                             // 0x006dbdd0: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x006dbdd4: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006dbdd8: addiu $a2, $sp, 0x20
    a1 = sp + 0x80;                                             // 0x006dbddc: addiu $a1, $sp, 0x80
    a0 = 0x4316 << 16;                                          // 0x006dbde0: lui $a0, 0x4316
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006dbde4: lwc1 $f2, 0($a1)
    v1 = 0xc0a0 << 16;                                          // 0x006dbde8: lui $v1, 0xc0a0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006dbdec: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006dbdf0: lwc1 $f0, 8($a1)
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006dbdf4: swc1 $f2, 0xd74($s0)
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006dbdf8: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006dbdfc: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a0;                            // 0x006dbe00: sw $a0, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x006dbe04: sw $zero, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006dbe08: sw $v1, 0xd0($s0)
    goto label_0x6dc2dc;                                        // 0x006dbe0c: b 0x6dc2dc
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006dbe10: sw $zero, 0xd4($s0)
    v0 = 0x40a0 << 16;                                          // 0x006dbe14: lui $v0, 0x40a0
label_0x6dbe18:
    v1 = 1;                                                     // 0x006dbe18: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dbe1c: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dbe20: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dbe24: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dbe28: move $a0, $s0
    a1 = 5;                                                     // 0x006dbe2c: addiu $a1, $zero, 5
    func_006ddbe0();  // 6ddbe0                                 // 0x006dbe30: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dbe34: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006dbe38: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006dbe3c: ori $v1, $v1, 1
    goto label_0x6dc3b0;                                        // 0x006dbe40: b 0x6dc3b0
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006dbe44: sb $v1, 0x115($s0)
label_0x6dbe48:
    v0 = 0x3f80 << 16;                                          // 0x006dbe48: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dbe4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dbe50: jal 0x55eb00
    /* nop */                                                   // 0x006dbe54: nop 
    if (v0 == 0) goto label_0x6dc3b0;                           // 0x006dbe58: beqz $v0, 0x6dc3b0
    /* nop */                                                   // 0x006dbe5c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dbe60: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006dbe64: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dbe68: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006dbe6c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dbe70: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x006dbe74: addiu $a1, $zero, 0x11
    a2 = 0;                                                     // 0x006dbe78: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006dbe7c: addiu $v0, $v1, 1
    func_006ddbe0();  // 6ddbe0                                 // 0x006dbe80: jal 0x6ddbe0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dbe84: sb $v0, 0xa($s0)
    v0 = 0x4170 << 16;                                          // 0x006dbe88: lui $v0, 0x4170
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x006dbe8c: sw $zero, 0x70($sp)
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x006dbe90: sw $v0, 0x78($sp)
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006dbe94: sw $zero, 0x74($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006dbe98: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006dbe9c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006dbea0: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006dbea4: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006dbea8: addiu $a3, $sp, 0x20
    a0 = sp + 0x80;                                             // 0x006dbeac: addiu $a0, $sp, 0x80
    a1 = sp + 0x70;                                             // 0x006dbeb0: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x006dbeb4: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006dbeb8: addiu $a2, $sp, 0x20
    a1 = sp + 0x80;                                             // 0x006dbebc: addiu $a1, $sp, 0x80
    a0 = 0x4316 << 16;                                          // 0x006dbec0: lui $a0, 0x4316
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006dbec4: lwc1 $f2, 0($a1)
    v1 = 0xc0a0 << 16;                                          // 0x006dbec8: lui $v1, 0xc0a0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006dbecc: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006dbed0: lwc1 $f0, 8($a1)
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006dbed4: swc1 $f2, 0xd74($s0)
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006dbed8: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006dbedc: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a0;                            // 0x006dbee0: sw $a0, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x006dbee4: sw $zero, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006dbee8: sw $v1, 0xd0($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006dbeec: sw $zero, 0xd4($s0)
    goto label_0x6dc3b4;                                        // 0x006dbef0: b 0x6dc3b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dbef4: ld $ra, 0x10($sp)
label_0x6dbef8:
    v0 = 0x3f80 << 16;                                          // 0x006dbef8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dbefc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dbf00: jal 0x55eb00
    /* nop */                                                   // 0x006dbf04: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006dbf08: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4210 << 16;                                          // 0x006dbf0c: lui $v1, 0x4210
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dbf10: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dbf14: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dbf18: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6dc2dc;                          // 0x006dbf1c: bc1t 0x6dc2dc
    /* nop */                                                   // 0x006dbf20: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006dbf24: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006dbf28: addiu $v1, $zero, 0xff
    a0 = a0 + 1;                                                // 0x006dbf2c: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006dbf30: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006dbf34: sb $v1, 0x32($s0)
    goto label_0x6dc2dc;                                        // 0x006dbf38: b 0x6dc2dc
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x006dbf3c: sb $zero, 0x54f($s0)
    a1 = 1;                                                     // 0x006dbf40: addiu $a1, $zero, 1
label_0x6dbf44:
    v0 = 0x3f80 << 16;                                          // 0x006dbf44: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x006dbf48: sb $a1, 0xbbd($s0)
    v1 = 0xff;                                                  // 0x006dbf4c: addiu $v1, $zero, 0xff
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x006dbf50: sh $a1, 0x546($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dbf54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dbf58: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006dbf5c: sb $v1, 0x32($s0)
    FPU_F2 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dbf60: lwc1 $f2, 0xd78($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006dbf64: lwc1 $f1, 0x3c($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006dbf68: mtc1 $zero, $f0
    /* nop */                                                   // 0x006dbf6c: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dbf70: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006dbf74: swc1 $f1, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006dbf78: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dbf7c: lwc1 $f1, 0xd78($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dbf80: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006dbf84: swc1 $f1, 0xd78($s0)
    FPU_F2 = *(float*)((s0) + 0xd74);  // Load float            // 0x006dbf88: lwc1 $f2, 0xd74($s0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006dbf8c: lwc1 $f1, 0x38($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dbf90: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x38) = FPU_F1;  // Store float            // 0x006dbf94: swc1 $f1, 0x38($s0)
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x006dbf98: lwc1 $f2, 0xcc($s0)
    FPU_F1 = *(float*)((s0) + 0xd74);  // Load float            // 0x006dbf9c: lwc1 $f1, 0xd74($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dbfa0: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd74) = FPU_F1;  // Store float           // 0x006dbfa4: swc1 $f1, 0xd74($s0)
    FPU_F2 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006dbfa8: lwc1 $f2, 0xd7c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006dbfac: lwc1 $f1, 0x40($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dbfb0: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x40) = FPU_F1;  // Store float            // 0x006dbfb4: swc1 $f1, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x006dbfb8: lwc1 $f2, 0xd4($s0)
    FPU_F1 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006dbfbc: lwc1 $f1, 0xd7c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dbfc0: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd7c) = FPU_F1;  // Store float           // 0x006dbfc4: swc1 $f1, 0xd7c($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dbfc8: lwc1 $f1, 0xd78($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dbfcc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6dc2dc;                         // 0x006dbfd0: bc1f 0x6dc2dc
    /* nop */                                                   // 0x006dbfd4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dbfd8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006dbfdc: addiu $v1, $v1, 1
    goto label_0x6dc2dc;                                        // 0x006dbfe0: b 0x6dc2dc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dbfe4: sb $v1, 0xa($s0)
    v1 = 1;                                                     // 0x006dbfe8: addiu $v1, $zero, 1
label_0x6dbfec:
    v0 = 0xff;                                                  // 0x006dbfec: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006dbff0: sb $v1, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006dbff4: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006dbff8: sb $v0, 0x32($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006dbffc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006dc000: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dc004: sb $v0, 0xa($s0)
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006dc008: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006dc00c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006dc010: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e60) = FPU_F0;  // Store float         // 0x006dc014: swc1 $f0, -0x5e60($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006dc018: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006dc01c: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e60);  // Load float          // 0x006dc020: lwc1 $f2, -0x5e60($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006dc024: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006dc028: mula.s $f2, $f2
    *(float*)((gp) + -0x5e64) = FPU_F0;  // Store float         // 0x006dc02c: swc1 $f0, -0x5e64($gp)
    func_003449c0();  // 3449c0                                 // 0x006dc030: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006dc034: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e68) = FPU_F0;  // Store float         // 0x006dc038: swc1 $f0, -0x5e68($gp)
    v1 = 0x447a << 16;                                          // 0x006dc03c: lui $v1, 0x447a
    FPU_F0 = *(float*)((gp) + -0x5e68);  // Load float          // 0x006dc040: lwc1 $f0, -0x5e68($gp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006dc044: mtc1 $v1, $f1
    /* nop */                                                   // 0x006dc048: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006dc04c: div.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006dc050: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006dc054: mfc1 $v1, $f0
    /* nop */                                                   // 0x006dc058: nop 
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006dc05c: sh $v1, 0xc($s0)
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x006dc060: lh $a0, 0xc($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dc064: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006dc068: div $zero, $a0, $v1
    /* nop */                                                   // 0x006dc06c: nop 
    /* nop */                                                   // 0x006dc070: nop 
    v1 = lo;                                                    // 0x006dc074: mflo $v1
    goto label_0x6dc2dc;                                        // 0x006dc078: b 0x6dc2dc
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006dc07c: sh $v1, 0xc($s0)
    a3 = 1;                                                     // 0x006dc080: addiu $a3, $zero, 1
label_0x6dc084:
    v1 = 0xff;                                                  // 0x006dc084: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xbbd) = a3;                             // 0x006dc088: sb $a3, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = a3;                            // 0x006dc08c: sh $a3, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006dc090: sb $v1, 0x32($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006dc094: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006dc098: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006dc09c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dc0a0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dc0a4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dc2dc;                            // 0x006dc0a8: bgtz $v1, 0x6dc2dc
    /* nop */                                                   // 0x006dc0ac: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dc0b0: lbu $v1, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x006dc0b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dc0b8: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x006dc0bc: move $a1, $s0
    v0 = v1 + 1;                                                // 0x006dc0c0: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dc0c4: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0x54f) = a3;                             // 0x006dc0c8: sb $a3, 0x54f($s0)
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006dc0cc: lwc1 $f0, 0x1e4($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006dc0d0: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006dc0d4: mfc1 $a0, $f0
    func_0057d840();  // 57d840                                 // 0x006dc0d8: jal 0x57d840
    a2 = 0x33;                                                  // 0x006dc0dc: addiu $a2, $zero, 0x33
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x006dc0e0: lbu $v1, 0xb($s0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x006dc0e4: slti $at, $v1, 2
    if (at == 0) goto label_0x6dc2dc;                           // 0x006dc0e8: beqz $at, 0x6dc2dc
    /* nop */                                                   // 0x006dc0ec: nop 
    v0 = 0x63;                                                  // 0x006dc0f0: addiu $v0, $zero, 0x63
    a0 = s0;                                                    // 0x006dc0f4: move $a0, $s0
    func_006dc3c0();  // 6dc3c0                                 // 0x006dc0f8: jal 0x6dc3c0
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x006dc0fc: sb $v0, 0xb($s0)
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc100: lw $v0, -0x5e58($gp)
    a0 = sp + 0x68;                                             // 0x006dc104: addiu $a0, $sp, 0x68
    a1 = s0 + 0x38;                                             // 0x006dc108: addiu $a1, $s0, 0x38
    func_00349f50();  // 349f50                                 // 0x006dc10c: jal 0x349f50
    a2 = v0 + 0x38;                                             // 0x006dc110: addiu $a2, $v0, 0x38
    v1 = *(int16_t*)((sp) + 0x6a);                              // 0x006dc114: lh $v1, 0x6a($sp)
    goto label_0x6dc2dc;                                        // 0x006dc118: b 0x6dc2dc
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006dc11c: sh $v1, 0x92($s0)
label_0x6dc120:
    a0 = 1;                                                     // 0x006dc120: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x006dc124: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xbbd) = a0;                             // 0x006dc128: sb $a0, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x006dc12c: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006dc130: sb $v1, 0x32($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dc134: lwc1 $f1, 0xd78($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006dc138: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006dc13c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006dc140: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006dc144: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dc148: lwc1 $f0, 0xd78($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006dc14c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd78) = FPU_F0;  // Store float           // 0x006dc150: swc1 $f0, 0xd78($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006dc154: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006dc158: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dc15c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6dc2dc;                         // 0x006dc160: bc1f 0x6dc2dc
    /* nop */                                                   // 0x006dc164: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006dc168: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006dc16c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006dc170: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006dc174: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006dc178: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6dc18c;                            // 0x006dc17c: bgtz $v0, 0x6dc18c
    /* nop */                                                   // 0x006dc180: nop 
    goto label_0x6dc198;                                        // 0x006dc184: b 0x6dc198
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006dc188: sb $a1, 0xa($s0)
label_0x6dc18c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006dc18c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006dc190: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dc194: sb $v0, 0xa($s0)
label_0x6dc198:
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006dc198: lwc1 $f0, 0x170($s0)
    v0 = 0x4120 << 16;                                          // 0x006dc19c: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dc1a0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dc1a4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dc1a8: mtc1 $v0, $f13
    a1 = 0x12;                                                  // 0x006dc1ac: addiu $a1, $zero, 0x12
    a2 = 0;                                                     // 0x006dc1b0: move $a2, $zero
    func_006ddbe0();  // 6ddbe0                                 // 0x006dc1b4: jal 0x6ddbe0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006dc1b8: swc1 $f0, 0x3c($s0)
    func_0055ef80();  // 55ef80                                 // 0x006dc1bc: jal 0x55ef80
    a0 = s0;                                                    // 0x006dc1c0: move $a0, $s0
    func_0018fba0();  // 18fba0                                 // 0x006dc1c4: jal 0x18fba0
    a0 = sp + 0x20;                                             // 0x006dc1c8: addiu $a0, $sp, 0x20
    a0 = 0x81;                                                  // 0x006dc1cc: addiu $a0, $zero, 0x81
    a1 = sp + 0x20;                                             // 0x006dc1d0: addiu $a1, $sp, 0x20
    a2 = s0 + 0x38;                                             // 0x006dc1d4: addiu $a2, $s0, 0x38
    func_005b27e0();  // 5b27e0                                 // 0x006dc1d8: jal 0x5b27e0
    a3 = 0;                                                     // 0x006dc1dc: move $a3, $zero
    v1 = 1;                                                     // 0x006dc1e0: addiu $v1, $zero, 1
    goto label_0x6dc2dc;                                        // 0x006dc1e4: b 0x6dc2dc
    *(uint8_t*)((s0) + 0xd89) = v1;                             // 0x006dc1e8: sb $v1, 0xd89($s0)
label_0x6dc1ec:
    v0 = 0x3f80 << 16;                                          // 0x006dc1ec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dc1f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dc1f4: jal 0x55eb00
    /* nop */                                                   // 0x006dc1f8: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006dc1fc: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41f0 << 16;                                          // 0x006dc200: lui $v1, 0x41f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dc204: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dc208: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dc20c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6dc2dc;                          // 0x006dc210: bc1t 0x6dc2dc
    /* nop */                                                   // 0x006dc214: nop 
    v1 = 2;                                                     // 0x006dc218: addiu $v1, $zero, 2
    v0 = 0x4170 << 16;                                          // 0x006dc21c: lui $v0, 0x4170
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dc220: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dc224: sb $zero, 0xb($s0)
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x006dc228: sw $v0, 0x78($sp)
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x006dc22c: sw $zero, 0x70($sp)
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006dc230: sw $zero, 0x74($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006dc234: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006dc238: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006dc23c: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006dc240: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006dc244: addiu $a3, $sp, 0x20
    a0 = sp + 0x80;                                             // 0x006dc248: addiu $a0, $sp, 0x80
    a1 = sp + 0x70;                                             // 0x006dc24c: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x006dc250: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006dc254: addiu $a2, $sp, 0x20
    a0 = sp + 0x80;                                             // 0x006dc258: addiu $a0, $sp, 0x80
    v0 = 0x41a0 << 16;                                          // 0x006dc25c: lui $v0, 0x41a0
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x006dc260: lwc1 $f2, 0($a0)
    a3 = 0x4316 << 16;                                          // 0x006dc264: lui $a3, 0x4316
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x006dc268: lwc1 $f1, 4($a0)
    v1 = 0xc0a0 << 16;                                          // 0x006dc26c: lui $v1, 0xc0a0
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006dc270: lwc1 $f0, 8($a0)
    a1 = 0x11;                                                  // 0x006dc274: addiu $a1, $zero, 0x11
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dc278: mtc1 $v0, $f12
    a2 = 0;                                                     // 0x006dc27c: move $a2, $zero
    v0 = 0x4180 << 16;                                          // 0x006dc280: lui $v0, 0x4180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dc284: mtc1 $v0, $f13
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006dc288: swc1 $f2, 0xd74($s0)
    a0 = s0;                                                    // 0x006dc28c: move $a0, $s0
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006dc290: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006dc294: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a3;                            // 0x006dc298: sw $a3, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x006dc29c: sw $zero, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006dc2a0: sw $v1, 0xd0($s0)
    func_006ddbe0();  // 6ddbe0                                 // 0x006dc2a4: jal 0x6ddbe0
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006dc2a8: sw $zero, 0xd4($s0)
    goto label_0x6dc2dc;                                        // 0x006dc2ac: b 0x6dc2dc
    /* nop */                                                   // 0x006dc2b0: nop 
label_0x6dc2b4:
    v0 = 0x3f80 << 16;                                          // 0x006dc2b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dc2b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dc2bc: jal 0x55eb00
    /* nop */                                                   // 0x006dc2c0: nop 
    if (v0 == 0) goto label_0x6dc2dc;                           // 0x006dc2c4: beqz $v0, 0x6dc2dc
    /* nop */                                                   // 0x006dc2c8: nop 
    func_006ddea0();  // 6ddea0                                 // 0x006dc2cc: jal 0x6ddea0
    a0 = s0;                                                    // 0x006dc2d0: move $a0, $s0
    goto label_0x6dc3b0;                                        // 0x006dc2d4: b 0x6dc3b0
    /* nop */                                                   // 0x006dc2d8: nop 
label_0x6dc2dc:
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x006dc2dc: lbu $a2, 0xb($s0)
label_0x6dc2e0:
    a0 = 1;                                                     // 0x006dc2e0: addiu $a0, $zero, 1
    if (a2 == a0) goto label_0x6dc354;                          // 0x006dc2e4: beq $a2, $a0, 0x6dc354
    /* nop */                                                   // 0x006dc2e8: nop 
    if (a2 == 0) goto label_0x6dc2fc;                           // 0x006dc2ec: beqz $a2, 0x6dc2fc
    /* nop */                                                   // 0x006dc2f0: nop 
    goto label_0x6dc3b0;                                        // 0x006dc2f4: b 0x6dc3b0
    /* nop */                                                   // 0x006dc2f8: nop 
label_0x6dc2fc:
    at = 0x75 << 16;                                            // 0x006dc2fc: lui $at, 0x75
    a1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dc300: lhu $a1, 0x1f2($s0)
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006dc304: lh $v1, -0x2284($at)
    if (v1 == a1) goto label_0x6dc3b0;                          // 0x006dc308: beq $v1, $a1, 0x6dc3b0
    /* nop */                                                   // 0x006dc30c: nop 
    at = 0x75 << 16;                                            // 0x006dc310: lui $at, 0x75
    v1 = g_0074dd82;  // Global at 0x0074dd82                   // 0x006dc314: lh $v1, -0x227e($at)
    if (v1 == a1) goto label_0x6dc3b0;                          // 0x006dc318: beq $v1, $a1, 0x6dc3b0
    /* nop */                                                   // 0x006dc31c: nop 
    v0 = a2 + 1;                                                // 0x006dc320: addiu $v0, $a2, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006dc324: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x006dc328: sb $v0, 0xb($s0)
    v1 = v0 & 0xffff;                                           // 0x006dc32c: andi $v1, $v0, 0xffff
    v1 = v1 & 0x7f;                                             // 0x006dc330: andi $v1, $v1, 0x7f
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006dc334: sh $v1, 0x12($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006dc338: lh $v1, 0x12($s0)
    v1 = v1 + 0x3f;                                             // 0x006dc33c: addiu $v1, $v1, 0x3f
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006dc340: sh $v1, 0x12($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006dc344: lh $v1, 0x12($s0)
    v1 = v1 & 0x7f;                                             // 0x006dc348: andi $v1, $v1, 0x7f
    goto label_0x6dc3b0;                                        // 0x006dc34c: b 0x6dc3b0
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006dc350: sh $v1, 0x12($s0)
label_0x6dc354:
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006dc354: lh $v1, 0x12($s0)
    v1 = v1 + -1;                                               // 0x006dc358: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006dc35c: sh $v1, 0x12($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dc360: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dc364: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dc3b0;                            // 0x006dc368: bgtz $v1, 0x6dc3b0
    /* nop */                                                   // 0x006dc36c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dc370: lbu $v1, 0xa($s0)
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x006dc374: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x6dc3b0;                           // 0x006dc378: bnez $v1, 0x6dc3b0
    /* nop */                                                   // 0x006dc37c: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006dc380: lbu $v0, 0xb($s0)
    a0 = s0;                                                    // 0x006dc384: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006dc388: addiu $v0, $v0, 1
    func_006dc3c0();  // 6dc3c0                                 // 0x006dc38c: jal 0x6dc3c0
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x006dc390: sb $v0, 0xb($s0)
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dc394: lw $v0, -0x5e58($gp)
    a0 = sp + 0x60;                                             // 0x006dc398: addiu $a0, $sp, 0x60
    a1 = s0 + 0x38;                                             // 0x006dc39c: addiu $a1, $s0, 0x38
    func_00349f50();  // 349f50                                 // 0x006dc3a0: jal 0x349f50
    a2 = v0 + 0x38;                                             // 0x006dc3a4: addiu $a2, $v0, 0x38
    v1 = *(int16_t*)((sp) + 0x62);                              // 0x006dc3a8: lh $v1, 0x62($sp)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006dc3ac: sh $v1, 0x92($s0)
label_0x6dc3b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dc3b0: ld $ra, 0x10($sp)
label_0x6dc3b4:
    s0 = *(vec128_t*)(sp);                                      // 0x006dc3b4: lq $s0, 0($sp)
    return;                                                     // 0x006dc3b8: jr $ra
    sp = sp + 0x90;                                             // 0x006dc3bc: addiu $sp, $sp, 0x90
}
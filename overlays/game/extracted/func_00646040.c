void func_00646040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00646040: addiu $sp, $sp, -0x20
    v1 = 1 << 16;                                               // 0x00646044: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00646048: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0064604c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00646050: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00646054: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x00646058: move $s0, $a0
    a1 = a1 | 0x1d;                                             // 0x0064605c: ori $a1, $a1, 0x1d
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00646060: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00646064: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x00646068: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0064606c: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x00646070: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00646074: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x646084;                           // 0x00646078: beqz $v0, 0x646084
    /* nop */                                                   // 0x0064607c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00646080: sb $zero, 0xa($s0)
label_0x646084:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00646084: lbu $a1, 0xa($s0)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x00646088: sltiu $at, $a1, 8
    if (at == 0) goto label_0x646190;                           // 0x0064608c: beqz $at, 0x646190
    a0 = 0x75 << 16;                                            // 0x00646090: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x00646094: sll $v1, $a1, 2
    a0 = 0x00753480;  // a0 + 0x3480                            // 0x00646098: addiu $a0, $a0, 0x3480
    v1 = v1 + a0;                                               // 0x0064609c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006460a0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006460a4: jr $v1
    /* nop */                                                   // 0x006460a8: nop 
    v0 = 1;                                                     // 0x006460ac: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006460b0: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x006460b4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x006460b8: sb $v0, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x006460bc: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x006460c0: sw $v1, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xaba);                             // 0x006460c4: lbu $v1, 0xaba($s0)
    if (v1 == 0) goto label_0x6460e4;                           // 0x006460c8: beqz $v1, 0x6460e4
    /* nop */                                                   // 0x006460cc: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006460d0: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x6460e4;                           // 0x006460d4: bnez $v1, 0x6460e4
    /* nop */                                                   // 0x006460d8: nop 
    func_001af880();  // 1af880                                 // 0x006460dc: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006460e0: lbu $a0, 3($s0)
label_0x6460e4:
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006460e4: lw $a1, 0xbb8($s0)
    a0 = 0x200 << 16;                                           // 0x006460e8: lui $a0, 0x200
    v1 = 0x65;                                                  // 0x006460ec: addiu $v1, $zero, 0x65
    a0 = a1 | a0;                                               // 0x006460f0: or $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbb8) = a0;                            // 0x006460f4: sw $a0, 0xbb8($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x006460f8: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x006460fc: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00646100: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x00646104: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00646108: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0064610c: swc1 $f0, 0xc48($s0)
    a0 = *(int32_t*)((s0) + 0xac8);                             // 0x00646110: lw $a0, 0xac8($s0)
    *(uint16_t*)((s0) + 0xc5c) = a0;                            // 0x00646114: sh $a0, 0xc5c($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00646118: lbu $a0, 9($s0)
    if (a0 == v1) goto label_0x646140;                          // 0x0064611c: beq $a0, $v1, 0x646140
    v1 = 7;                                                     // 0x00646120: addiu $v1, $zero, 7
    v1 = 0x42;                                                  // 0x00646124: addiu $v1, $zero, 0x42
    if (a0 == v1) goto label_0x646138;                          // 0x00646128: beq $a0, $v1, 0x646138
    v1 = 0xa;                                                   // 0x0064612c: addiu $v1, $zero, 0xa
    goto label_0x646148;                                        // 0x00646130: b 0x646148
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00646134: lbu $a0, 9($s0)
label_0x646138:
    goto label_0x646144;                                        // 0x00646138: b 0x646144
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064613c: sb $v1, 0x54b($s0)
label_0x646140:
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00646140: sb $v1, 0x54b($s0)
label_0x646144:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00646144: lbu $a0, 9($s0)
label_0x646148:
    v1 = 0x65;                                                  // 0x00646148: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x646178;                          // 0x0064614c: beq $a0, $v1, 0x646178
    v1 = 0x42;                                                  // 0x00646150: addiu $v1, $zero, 0x42
    if (a0 == v1) goto label_0x646164;                          // 0x00646154: beq $a0, $v1, 0x646164
    /* nop */                                                   // 0x00646158: nop 
    goto label_0x646188;                                        // 0x0064615c: b 0x646188
    v1 = 7;                                                     // 0x00646160: addiu $v1, $zero, 7
label_0x646164:
    a0 = s0;                                                    // 0x00646164: move $a0, $s0
    func_00642cf0();  // 642cf0                                 // 0x00646168: jal 0x642cf0
    a1 = 0;                                                     // 0x0064616c: move $a1, $zero
    goto label_0x646184;                                        // 0x00646170: b 0x646184
    /* nop */                                                   // 0x00646174: nop 
label_0x646178:
    a0 = s0;                                                    // 0x00646178: move $a0, $s0
    func_00642cf0();  // 642cf0                                 // 0x0064617c: jal 0x642cf0
    a1 = 2;                                                     // 0x00646180: addiu $a1, $zero, 2
label_0x646184:
    v1 = 7;                                                     // 0x00646184: addiu $v1, $zero, 7
label_0x646188:
    goto label_0x64646c;                                        // 0x00646188: b 0x64646c
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064618c: sb $v1, 0x54b($s0)
label_0x646190:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00646190: lbu $a0, 9($s0)
    v1 = 0x65;                                                  // 0x00646194: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x6461cc;                          // 0x00646198: beq $a0, $v1, 0x6461cc
    v1 = 0x42;                                                  // 0x0064619c: addiu $v1, $zero, 0x42
    if (a0 == v1) goto label_0x6461b0;                          // 0x006461a0: beq $a0, $v1, 0x6461b0
    /* nop */                                                   // 0x006461a4: nop 
    goto label_0x646470;                                        // 0x006461a8: b 0x646470
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006461ac: ld $ra, 0x10($sp)
label_0x6461b0:
    a0 = s0;                                                    // 0x006461b0: move $a0, $s0
    func_00642cf0();  // 642cf0                                 // 0x006461b4: jal 0x642cf0
    a1 = 0;                                                     // 0x006461b8: move $a1, $zero
    if (v0 == 0) goto label_0x64646c;                           // 0x006461bc: beqz $v0, 0x64646c
    v1 = 2;                                                     // 0x006461c0: addiu $v1, $zero, 2
    goto label_0x64646c;                                        // 0x006461c4: b 0x64646c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006461c8: sb $v1, 0xa($s0)
label_0x6461cc:
    a0 = s0;                                                    // 0x006461cc: move $a0, $s0
    func_00642cf0();  // 642cf0                                 // 0x006461d0: jal 0x642cf0
    a1 = 2;                                                     // 0x006461d4: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x64646c;                           // 0x006461d8: beqz $v0, 0x64646c
    v1 = 2;                                                     // 0x006461dc: addiu $v1, $zero, 2
    goto label_0x64646c;                                        // 0x006461e0: b 0x64646c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006461e4: sb $v1, 0xa($s0)
    v1 = 7;                                                     // 0x006461e8: addiu $v1, $zero, 7
    a0 = 0x3f80 << 16;                                          // 0x006461ec: lui $a0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x006461f0: sb $v1, 0x54b($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006461f4: mtc1 $zero, $f12
    *(uint32_t*)((s0) + 0xc50) = 0;                             // 0x006461f8: sw $zero, 0xc50($s0)
    v1 = 0x65;                                                  // 0x006461fc: addiu $v1, $zero, 0x65
    *(uint32_t*)((s0) + 0xc54) = 0;                             // 0x00646200: sw $zero, 0xc54($s0)
    *(uint32_t*)((s0) + 0xc58) = 0;                             // 0x00646204: sw $zero, 0xc58($s0)
    *(uint32_t*)((s0) + 0xbc0) = a0;                            // 0x00646208: sw $a0, 0xbc0($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0064620c: lbu $a0, 9($s0)
    if (a0 == v1) goto label_0x646270;                          // 0x00646210: beq $a0, $v1, 0x646270
    v1 = 5;                                                     // 0x00646214: addiu $v1, $zero, 5
    v1 = 0x42;                                                  // 0x00646218: addiu $v1, $zero, 0x42
    if (a0 == v1) goto label_0x64622c;                          // 0x0064621c: beq $a0, $v1, 0x64622c
    /* nop */                                                   // 0x00646220: nop 
    goto label_0x64646c;                                        // 0x00646224: b 0x64646c
    /* nop */                                                   // 0x00646228: nop 
label_0x64622c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064622c: lbu $v1, 0xa($s0)
    v0 = 2;                                                     // 0x00646230: addiu $v0, $zero, 2
    v1 = v1 + 1;                                                // 0x00646234: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00646238: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0064623c: lbu $v1, 0xbb2($s0)
    if (v1 != v0) goto label_0x646258;                          // 0x00646240: bne $v1, $v0, 0x646258
    v0 = 0xc100 << 16;                                          // 0x00646244: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00646248: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064624c: mtc1 $v0, $f13
    goto label_0x646260;                                        // 0x00646250: b 0x646260
    a0 = s0;                                                    // 0x00646254: move $a0, $s0
label_0x646258:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00646258: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0064625c: move $a0, $s0
label_0x646260:
    func_005a4bf0();  // 5a4bf0                                 // 0x00646260: jal 0x5a4bf0
    a1 = 0x2020;                                                // 0x00646264: addiu $a1, $zero, 0x2020
    goto label_0x64646c;                                        // 0x00646268: b 0x64646c
    /* nop */                                                   // 0x0064626c: nop 
label_0x646270:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00646270: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00646274: sh $zero, 0xc($s0)
    FPU_F0 = *(float*)((s0) + 0xacc);  // Load float            // 0x00646278: lwc1 $f0, 0xacc($s0)
    goto label_0x64646c;                                        // 0x0064627c: b 0x64646c
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x00646280: swc1 $f0, 0xc58($s0)
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00646284: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00646288: jal 0x55eb00
    a0 = s0;                                                    // 0x0064628c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00646290: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00646294: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64646c;                           // 0x00646298: blez $v1, 0x64646c
    /* nop */                                                   // 0x0064629c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006462a0: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006462a4: addiu $v1, $v1, 1
    goto label_0x64646c;                                        // 0x006462a8: b 0x64646c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006462ac: sb $v1, 0xa($s0)
    v0 = a1 + 1;                                                // 0x006462b0: addiu $v0, $a1, 1
    v1 = 0x3f80 << 16;                                          // 0x006462b4: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006462b8: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006462bc: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006462c0: sh $zero, 0xc($s0)
    v0 = 0x4040 << 16;                                          // 0x006462c4: lui $v0, 0x4040
    FPU_F0 = *(float*)((s0) + 0xacc);  // Load float            // 0x006462c8: lwc1 $f0, 0xacc($s0)
    a0 = s0;                                                    // 0x006462cc: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006462d0: mtc1 $v0, $f13
    a1 = 0x2021;                                                // 0x006462d4: addiu $a1, $zero, 0x2021
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x006462d8: swc1 $f0, 0xc58($s0)
    func_005a4bf0();  // 5a4bf0                                 // 0x006462dc: jal 0x5a4bf0
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x006462e0: sw $v1, 0xbc0($s0)
    func_0055efb0();  // 55efb0                                 // 0x006462e4: jal 0x55efb0
    a0 = s0;                                                    // 0x006462e8: move $a0, $s0
    goto label_0x64646c;                                        // 0x006462ec: b 0x64646c
    /* nop */                                                   // 0x006462f0: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006462f4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x646354;                           // 0x006462f8: bnez $v0, 0x646354
    /* nop */                                                   // 0x006462fc: nop 
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00646300: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x646354;                           // 0x00646304: beqz $v0, 0x646354
    /* nop */                                                   // 0x00646308: nop 
    a0 = *(uint8_t*)((s0) + 0xab9);                             // 0x0064630c: lbu $a0, 0xab9($s0)
    v0 = 0x73 << 16;                                            // 0x00646310: lui $v0, 0x73
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00646314: lh $v1, 0xc($s0)
    v0 = 0x0072907c;  // v0 + -0x6f84                           // 0x00646318: addiu $v0, $v0, -0x6f84
    a0 = a0 << 4;                                               // 0x0064631c: sll $a0, $a0, 4
    a0 = v0 + a0;                                               // 0x00646320: addu $a0, $v0, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00646324: mtc1 $v1, $f0
    v0 = v1 + 1;                                                // 0x00646328: addiu $v0, $v1, 1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0064632c: lwc1 $f1, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00646330: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00646334: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x646354;                          // 0x00646338: bc1t 0x646354
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0064633c: sh $v0, 0xc($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00646340: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00646344: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00646348: addiu $v0, $v0, 1
    func_0063d740();  // 63d740                                 // 0x0064634c: jal 0x63d740
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00646350: sb $v0, 0xa($s0)
label_0x646354:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00646354: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00646358: jal 0x55eb00
    a0 = s0;                                                    // 0x0064635c: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0x4ec);  // Load float            // 0x00646360: lwc1 $f2, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00646364: lwc1 $f1, 0xc58($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00646368: mtc1 $zero, $f0
    /* nop */                                                   // 0x0064636c: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00646370: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00646374: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x64646c;                         // 0x00646378: bc1f 0x64646c
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x0064637c: swc1 $f1, 0xc58($s0)
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00646380: lbu $v0, 0xaba($s0)
    if (v0 != 0) goto label_0x6463c8;                           // 0x00646384: bnez $v0, 0x6463c8
    v0 = 7;                                                     // 0x00646388: addiu $v0, $zero, 7
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0064638c: lw $a2, 0xbb8($s0)
    v0 = 0xfdff << 16;                                          // 0x00646390: lui $v0, 0xfdff
    a1 = 0xfdffffff;  // v0 | 0xffff                            // 0x00646394: ori $a1, $v0, 0xffff
    v1 = 1;                                                     // 0x00646398: addiu $v1, $zero, 1
    v0 = 0x7e;                                                  // 0x0064639c: addiu $v0, $zero, 0x7e
    a0 = s0;                                                    // 0x006463a0: move $a0, $s0
    a1 = a2 & a1;                                               // 0x006463a4: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x006463a8: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006463ac: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006463b0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006463b4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006463b8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006463bc: sb $zero, 0xb($s0)
    goto label_0x64646c;                                        // 0x006463c0: b 0x64646c
    /* nop */                                                   // 0x006463c4: nop 
label_0x6463c8:
    at = 0x31 << 16;                                            // 0x006463c8: lui $at, 0x31
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006463cc: sb $v0, 0xa($s0)
    a2 = 0xf;                                                   // 0x006463d0: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006463d4: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x006463d8: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x006463dc: move $a0, $s0
    a1 = 0xff;                                                  // 0x006463e0: addiu $a1, $zero, 0xff
    func_00639480();  // 639480                                 // 0x006463e4: jal 0x639480
    if (v1 == 0) a2 = v0;                                       // 0x006463e8: movz $a2, $v0, $v1
    goto label_0x64646c;                                        // 0x006463ec: b 0x64646c
    /* nop */                                                   // 0x006463f0: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006463f4: lbu $v1, 2($s0)
    a1 = 1;                                                     // 0x006463f8: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x646458;                          // 0x006463fc: bne $v1, $a1, 0x646458
    /* nop */                                                   // 0x00646400: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00646404: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x00646408: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0064640c: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x00646410: move $a0, $s0
    v0 = v1 & v0;                                               // 0x00646414: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x00646418: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0064641c: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00646420: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00646424: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00646428: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064642c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00646430: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00646434: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00646438: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064643c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00646440: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00646444: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00646448: jal 0x55efb0
    a0 = s0;                                                    // 0x0064644c: move $a0, $s0
    goto label_0x64646c;                                        // 0x00646450: b 0x64646c
    /* nop */                                                   // 0x00646454: nop 
label_0x646458:
    v1 = *(int32_t*)((s0) + 0xcf8);                             // 0x00646458: lw $v1, 0xcf8($s0)
    if (v1 != 0) goto label_0x64646c;                           // 0x0064645c: bnez $v1, 0x64646c
    a0 = s0;                                                    // 0x00646460: move $a0, $s0
    func_0063cf00();  // 63cf00                                 // 0x00646464: jal 0x63cf00
    /* nop */                                                   // 0x00646468: nop 
label_0x64646c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064646c: ld $ra, 0x10($sp)
label_0x646470:
    s0 = *(vec128_t*)(sp);                                      // 0x00646470: lq $s0, 0($sp)
    return;                                                     // 0x00646474: jr $ra
    sp = sp + 0x20;                                             // 0x00646478: addiu $sp, $sp, 0x20
}
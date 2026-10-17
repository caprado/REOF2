void func_006060e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006060e0: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x006060e4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006060e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006060ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006060f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006060f4: move $s1, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006060f8: lhu $v1, 0x546($a0)
    v1 = v1 | 0x1f;                                             // 0x006060fc: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00606100: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00606104: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00606108: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60616c;                           // 0x0060610c: beqz $v0, 0x60616c
    /* nop */                                                   // 0x00606110: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00606114: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00606118: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0060611c: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00606120: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00606124: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00606128: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0060612c: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00606130: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00606134: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00606138: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060613c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00606140: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00606144: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00606148: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060614c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606150: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00606154: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00606158: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060615c: jal 0x55efb0
    a0 = s1;                                                    // 0x00606160: move $a0, $s1
    goto label_0x606380;                                        // 0x00606164: b 0x606380
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00606168: ld $ra, 0x20($sp)
label_0x60616c:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0060616c: lbu $a0, 0xa($s1)
    v0 = 3;                                                     // 0x00606170: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x60632c;                          // 0x00606174: beq $a0, $v0, 0x60632c
    v0 = 2;                                                     // 0x00606178: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6062f8;                          // 0x0060617c: beq $a0, $v0, 0x6062f8
    v1 = 1;                                                     // 0x00606180: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x606204;                          // 0x00606184: beq $a0, $v1, 0x606204
    v0 = a0 + 1;                                                // 0x00606188: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x60619c;                           // 0x0060618c: beqz $a0, 0x60619c
    v0 = 0x2c;                                                  // 0x00606190: addiu $v0, $zero, 0x2c
    goto label_0x6061ec;                                        // 0x00606194: b 0x6061ec
    a0 = s1;                                                    // 0x00606198: move $a0, $s1
label_0x60619c:
    a0 = s1;                                                    // 0x0060619c: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x006061a0: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x006061a4: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x006061a8: sb $v1, 0xd14($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x006061ac: sw $zero, 0x4e4($s1)
    a0 = s1;                                                    // 0x006061b0: move $a0, $s1
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x006061b4: sw $zero, 0x4e8($s1)
    a1 = 0;                                                     // 0x006061b8: move $a1, $zero
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x006061bc: sw $zero, 0x4ec($s1)
    FPU_F0 = *(float*)((s1) + 0xabc);  // Load float            // 0x006061c0: lwc1 $f0, 0xabc($s1)
    *(float*)((s1) + 0xc44) = FPU_F0;  // Store float           // 0x006061c4: swc1 $f0, 0xc44($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x006061c8: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0xc4c) = FPU_F0;  // Store float           // 0x006061cc: swc1 $f0, 0xc4c($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006061d0: lwc1 $f0, 0x3c($s1)
    *(float*)((s1) + 0xc48) = FPU_F0;  // Store float           // 0x006061d4: swc1 $f0, 0xc48($s1)
    v0 = *(int32_t*)((s1) + 0xac8);                             // 0x006061d8: lw $v0, 0xac8($s1)
    func_00642cf0();  // 642cf0                                 // 0x006061dc: jal 0x642cf0
    *(uint16_t*)((s1) + 0xc5c) = v0;                            // 0x006061e0: sh $v0, 0xc5c($s1)
    goto label_0x60637c;                                        // 0x006061e4: b 0x60637c
    /* nop */                                                   // 0x006061e8: nop 
label_0x6061ec:
    func_00642cf0();  // 642cf0                                 // 0x006061ec: jal 0x642cf0
    a1 = 0;                                                     // 0x006061f0: move $a1, $zero
    if (v0 == 0) goto label_0x60637c;                           // 0x006061f4: beqz $v0, 0x60637c
    v1 = 1;                                                     // 0x006061f8: addiu $v1, $zero, 1
    goto label_0x60637c;                                        // 0x006061fc: b 0x60637c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00606200: sb $v1, 0xa($s1)
label_0x606204:
    a0 = s1;                                                    // 0x00606204: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x00606208: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060620c: sb $v0, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00606210: lbu $v1, 9($s1)
    v0 = 0x72;                                                  // 0x00606214: addiu $v0, $zero, 0x72
    if (v1 == v0) goto label_0x60624c;                          // 0x00606218: beq $v1, $v0, 0x60624c
    v0 = 0x71;                                                  // 0x0060621c: addiu $v0, $zero, 0x71
    if (v1 == v0) goto label_0x606230;                          // 0x00606220: beq $v1, $v0, 0x606230
    /* nop */                                                   // 0x00606224: nop 
    goto label_0x606264;                                        // 0x00606228: b 0x606264
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x0060622c: lh $v1, 0x520($s1)
label_0x606230:
    a1 = *(uint8_t*)((s1) + 0xabb);                             // 0x00606230: lbu $a1, 0xabb($s1)
    a0 = s1;                                                    // 0x00606234: move $a0, $s1
    a2 = 0;                                                     // 0x00606238: move $a2, $zero
    func_005432f0();  // 5432f0                                 // 0x0060623c: jal 0x5432f0
    s0 = 0;                                                     // 0x00606240: move $s0, $zero
    goto label_0x606260;                                        // 0x00606244: b 0x606260
    /* nop */                                                   // 0x00606248: nop 
label_0x60624c:
    a1 = *(uint8_t*)((s1) + 0xabb);                             // 0x0060624c: lbu $a1, 0xabb($s1)
    a0 = s1;                                                    // 0x00606250: move $a0, $s1
    a2 = 0;                                                     // 0x00606254: move $a2, $zero
    func_00543270();  // 543270                                 // 0x00606258: jal 0x543270
    s0 = 1;                                                     // 0x0060625c: daddiu $s0, $zero, 1
label_0x606260:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x00606260: lh $v1, 0x520($s1)
label_0x606264:
    v0 = 0x201c;                                                // 0x00606264: addiu $v0, $zero, 0x201c
    if (v1 == v0) goto label_0x606280;                          // 0x00606268: beq $v1, $v0, 0x606280
    v0 = 0x201b;                                                // 0x0060626c: addiu $v0, $zero, 0x201b
    if (v1 == v0) goto label_0x606280;                          // 0x00606270: beq $v1, $v0, 0x606280
    /* nop */                                                   // 0x00606274: nop 
    goto label_0x6062cc;                                        // 0x00606278: b 0x6062cc
    v0 = s0 & 0xffff;                                           // 0x0060627c: andi $v0, $s0, 0xffff
label_0x606280:
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x00606280: lbu $v1, 0xbb2($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606284: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x00606288: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6062a4;                          // 0x0060628c: bne $v1, $v0, 0x6062a4
    v0 = 0xc100 << 16;                                          // 0x00606290: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00606294: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606298: mtc1 $v0, $f13
    goto label_0x6062ac;                                        // 0x0060629c: b 0x6062ac
    v0 = s0 & 0xffff;                                           // 0x006062a0: andi $v0, $s0, 0xffff
label_0x6062a4:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006062a4: mtc1 $v0, $f13
    v0 = s0 & 0xffff;                                           // 0x006062a8: andi $v0, $s0, 0xffff
label_0x6062ac:
    a0 = s1;                                                    // 0x006062ac: move $a0, $s1
    v1 = v0 << 3;                                               // 0x006062b0: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x006062b4: lui $v0, 0x72
    v0 = 0x0071dc90;  // v0 + -0x2370                           // 0x006062b8: addiu $v0, $v0, -0x2370
    func_005a4ff0();  // 5a4ff0                                 // 0x006062bc: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006062c0: addu $a1, $v0, $v1
    goto label_0x60637c;                                        // 0x006062c4: b 0x60637c
    /* nop */                                                   // 0x006062c8: nop 
label_0x6062cc:
    a0 = s1;                                                    // 0x006062cc: move $a0, $s1
    v1 = v0 << 3;                                               // 0x006062d0: sll $v1, $v0, 3
    v0 = 0x41a0 << 16;                                          // 0x006062d4: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006062d8: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006062dc: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x006062e0: lui $v0, 0x72
    v0 = 0x0071dc90;  // v0 + -0x2370                           // 0x006062e4: addiu $v0, $v0, -0x2370
    func_005a4ff0();  // 5a4ff0                                 // 0x006062e8: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006062ec: addu $a1, $v0, $v1
    goto label_0x60637c;                                        // 0x006062f0: b 0x60637c
    /* nop */                                                   // 0x006062f4: nop 
label_0x6062f8:
    v0 = 0x3f80 << 16;                                          // 0x006062f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006062fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00606300: jal 0x55eb00
    a0 = s1;                                                    // 0x00606304: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x00606308: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060630c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00606310: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60637c;                          // 0x00606314: bne $a0, $v1, 0x60637c
    /* nop */                                                   // 0x00606318: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0060631c: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x00606320: addiu $v1, $v1, 1
    goto label_0x60637c;                                        // 0x00606324: b 0x60637c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00606328: sb $v1, 0xa($s1)
label_0x60632c:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0060632c: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00606330: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00606334: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00606338: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0060633c: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00606340: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00606344: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00606348: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0060634c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00606350: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00606354: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00606358: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0060635c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00606360: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606364: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606368: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060636c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00606370: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00606374: jal 0x55efb0
    a0 = s1;                                                    // 0x00606378: move $a0, $s1
label_0x60637c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060637c: ld $ra, 0x20($sp)
label_0x606380:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00606380: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00606384: lq $s0, 0($sp)
    return;                                                     // 0x00606388: jr $ra
    sp = sp + 0x30;                                             // 0x0060638c: addiu $sp, $sp, 0x30
}
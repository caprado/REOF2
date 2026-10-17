void func_006900c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006900c0: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006900c4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006900c8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006900cc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006900d0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006900d4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006900d8: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006900dc: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006900e0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006900e4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006900e8: sq $s1, 0x10($sp)
    func_00567520();  // 567520                                 // 0x006900ec: jal 0x567520
    *(vec128_t*)(sp) = s0;                                      // 0x006900f0: sq $s0, 0($sp)
    a0 = *(int32_t*)((s5) + 0x23c);                             // 0x006900f4: lw $a0, 0x23c($s5)
    v1 = 2 << 16;                                               // 0x006900f8: lui $v1, 2
    v1 = a0 & v1;                                               // 0x006900fc: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6904ec;                           // 0x00690100: beqz $v1, 0x6904ec
    /* nop */                                                   // 0x00690104: nop 
    a1 = *(uint8_t*)((s5) + 0x240);                             // 0x00690108: lbu $a1, 0x240($s5)
    v1 = 0x39 << 16;                                            // 0x0069010c: lui $v1, 0x39
    v1 = 0x00397b68;  // v1 + 0x7b68                            // 0x00690110: addiu $v1, $v1, 0x7b68
    a0 = a1 << 4;                                               // 0x00690114: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x00690118: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0069011c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00690120: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x00690124: lhu $v1, 0($v1)
    if (v1 == 0) goto label_0x6901f8;                           // 0x00690128: beqz $v1, 0x6901f8
    /* nop */                                                   // 0x0069012c: nop 
    v1 = v1 & 0xffff;                                           // 0x00690130: andi $v1, $v1, 0xffff
    at = (v1 < 5) ? 1 : 0;                                      // 0x00690134: slti $at, $v1, 5
    if (at == 0) goto label_0x6901f8;                           // 0x00690138: beqz $at, 0x6901f8
    a1 = v1 + -1;                                               // 0x0069013c: addiu $a1, $v1, -1
    a0 = a1 << 4;                                               // 0x00690140: sll $a0, $a1, 4
    v1 = 0x48 << 16;                                            // 0x00690144: lui $v1, 0x48
    a0 = a0 + a1;                                               // 0x00690148: addu $a0, $a0, $a1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0069014c: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x00690150: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00690154: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0xbb8);                             // 0x00690158: lw $v1, 0xbb8($v1)
    v1 = v1 & 0x400;                                            // 0x0069015c: andi $v1, $v1, 0x400
    if (v1 == 0) goto label_0x6901fc;                           // 0x00690160: beqz $v1, 0x6901fc
    t1 = 0x3a << 16;                                            // 0x00690164: lui $t1, 0x3a
    v1 = 0;                                                     // 0x00690168: move $v1, $zero
    t2 = 1;                                                     // 0x0069016c: addiu $t2, $zero, 1
    goto label_0x6901cc;                                        // 0x00690170: b 0x6901cc
    t1 = 0x0039b740;  // t1 + -0x48c0                           // 0x00690174: addiu $t1, $t1, -0x48c0
label_0x690178:
    t0 = v1 << 6;                                               // 0x00690178: sll $t0, $v1, 6
    *(uint8_t*)((a0) + 0x30) = t2;                              // 0x0069017c: sb $t2, 0x30($a0)
    a2 = 8;                                                     // 0x00690180: addiu $a2, $zero, 8
    a1 = *(int16_t*)((s5) + 0x242);                             // 0x00690184: lh $a1, 0x242($s5)
    a0 = s5 + t0;                                               // 0x00690188: addu $a0, $s5, $t0
    a3 = a0 + 0x40;                                             // 0x0069018c: addiu $a3, $a0, 0x40
    a0 = a1 << 1;                                               // 0x00690190: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00690194: addu $a0, $a0, $a1
    a0 = a0 << 7;                                               // 0x00690198: sll $a0, $a0, 7
    a0 = t1 + a0;                                               // 0x0069019c: addu $a0, $t1, $a0
    a0 = t0 + a0;                                               // 0x006901a0: addu $a0, $t0, $a0
    t0 = a0 + 0x820;                                            // 0x006901a4: addiu $t0, $a0, 0x820
label_0x6901a8:
    a1 = *(int32_t*)(t0);                                       // 0x006901a8: lw $a1, 0($t0)
    a2 = a2 + -1;                                               // 0x006901ac: addiu $a2, $a2, -1
    a0 = *(int32_t*)((t0) + 4);                                 // 0x006901b0: lw $a0, 4($t0)
    *(uint32_t*)(a3) = a1;                                      // 0x006901b4: sw $a1, 0($a3)
    t0 = t0 + 8;                                                // 0x006901b8: addiu $t0, $t0, 8
    *(uint32_t*)((a3) + 4) = a0;                                // 0x006901bc: sw $a0, 4($a3)
    if (a2 > 0) goto label_0x6901a8;                            // 0x006901c0: bgtz $a2, 0x6901a8
    a3 = a3 + 8;                                                // 0x006901c4: addiu $a3, $a3, 8
    v1 = v1 + 1;                                                // 0x006901c8: addiu $v1, $v1, 1
label_0x6901cc:
    a0 = *(int16_t*)((s5) + 0x242);                             // 0x006901cc: lh $a0, 0x242($s5)
    at = 1 << 16;                                               // 0x006901d0: lui $at, 1
    a0 = a0 << 1;                                               // 0x006901d4: sll $a0, $a0, 1
    a0 = t1 + a0;                                               // 0x006901d8: addu $a0, $t1, $a0
    at = a0 + at;                                               // 0x006901dc: addu $at, $a0, $at
    a0 = *(int16_t*)((at) + 0x2824);                            // 0x006901e0: lh $a0, 0x2824($at)
    a0 = (v1 < a0) ? 1 : 0;                                     // 0x006901e4: slt $a0, $v1, $a0
    if (a0 != 0) goto label_0x690178;                           // 0x006901e8: bnez $a0, 0x690178
    a0 = s5 + v1;                                               // 0x006901ec: addu $a0, $s5, $v1
    goto label_0x690200;                                        // 0x006901f0: b 0x690200
    a0 = *(uint8_t*)((s5) + 9);                                 // 0x006901f4: lbu $a0, 9($s5)
label_0x6901f8:
    *(uint8_t*)((s5) + 9) = 0;                                  // 0x006901f8: sb $zero, 9($s5)
label_0x6901fc:
    a0 = *(uint8_t*)((s5) + 9);                                 // 0x006901fc: lbu $a0, 9($s5)
label_0x690200:
    v1 = 1;                                                     // 0x00690200: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x690300;                          // 0x00690204: beq $a0, $v1, 0x690300
    s4 = 0;                                                     // 0x00690208: move $s4, $zero
    if (a0 == 0) goto label_0x69021c;                           // 0x0069020c: beqz $a0, 0x69021c
    /* nop */                                                   // 0x00690210: nop 
    goto label_0x6904f0;                                        // 0x00690214: b 0x6904f0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00690218: ld $ra, 0x90($sp)
label_0x69021c:
    *(uint16_t*)((s5) + 0x10) = 0;                              // 0x0069021c: sh $zero, 0x10($s5)
    a0 = 0x39 << 16;                                            // 0x00690220: lui $a0, 0x39
    *(uint8_t*)((s5) + 0x38) = 0;                               // 0x00690224: sb $zero, 0x38($s5)
    a0 = 0x00397b68;  // a0 + 0x7b68                            // 0x00690228: addiu $a0, $a0, 0x7b68
    *(uint8_t*)((s5) + 0x39) = 0;                               // 0x0069022c: sb $zero, 0x39($s5)
    *(uint8_t*)((s5) + 0x3a) = 0;                               // 0x00690230: sb $zero, 0x3a($s5)
    *(uint8_t*)((s5) + 0x3b) = 0;                               // 0x00690234: sb $zero, 0x3b($s5)
    *(uint8_t*)((s5) + 0x3c) = 0;                               // 0x00690238: sb $zero, 0x3c($s5)
    *(uint8_t*)((s5) + 0x3d) = 0;                               // 0x0069023c: sb $zero, 0x3d($s5)
    *(uint8_t*)((s5) + 0x3e) = 0;                               // 0x00690240: sb $zero, 0x3e($s5)
    a2 = *(uint8_t*)((s5) + 0x240);                             // 0x00690244: lbu $a2, 0x240($s5)
    a1 = a2 << 4;                                               // 0x00690248: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x0069024c: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00690250: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00690254: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x00690258: lhu $a0, 0($a0)
    if (a0 != 0) goto label_0x6904ec;                           // 0x0069025c: bnez $a0, 0x6904ec
    /* nop */                                                   // 0x00690260: nop 
    a0 = a0 & 0xffff;                                           // 0x00690264: andi $a0, $a0, 0xffff
    a0 = (a0 < 5) ? 1 : 0;                                      // 0x00690268: slti $a0, $a0, 5
    if (a0 != 0) goto label_0x6904ec;                           // 0x0069026c: bnez $a0, 0x6904ec
    t1 = 0x3a << 16;                                            // 0x00690270: lui $t1, 0x3a
    t2 = 0;                                                     // 0x00690274: move $t2, $zero
    goto label_0x6902d4;                                        // 0x00690278: b 0x6902d4
    t1 = 0x0039b740;  // t1 + -0x48c0                           // 0x0069027c: addiu $t1, $t1, -0x48c0
label_0x690280:
    t0 = t2 << 6;                                               // 0x00690280: sll $t0, $t2, 6
    *(uint8_t*)((a0) + 0x30) = v1;                              // 0x00690284: sb $v1, 0x30($a0)
    a2 = 8;                                                     // 0x00690288: addiu $a2, $zero, 8
    a1 = *(int16_t*)((s5) + 0x242);                             // 0x0069028c: lh $a1, 0x242($s5)
    a0 = s5 + t0;                                               // 0x00690290: addu $a0, $s5, $t0
    a3 = a0 + 0x40;                                             // 0x00690294: addiu $a3, $a0, 0x40
    a0 = a1 << 1;                                               // 0x00690298: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0069029c: addu $a0, $a0, $a1
    a0 = a0 << 7;                                               // 0x006902a0: sll $a0, $a0, 7
    a0 = t1 + a0;                                               // 0x006902a4: addu $a0, $t1, $a0
    a0 = t0 + a0;                                               // 0x006902a8: addu $a0, $t0, $a0
    t0 = a0 + 0x820;                                            // 0x006902ac: addiu $t0, $a0, 0x820
label_0x6902b0:
    a1 = *(int32_t*)(t0);                                       // 0x006902b0: lw $a1, 0($t0)
    a2 = a2 + -1;                                               // 0x006902b4: addiu $a2, $a2, -1
    a0 = *(int32_t*)((t0) + 4);                                 // 0x006902b8: lw $a0, 4($t0)
    *(uint32_t*)(a3) = a1;                                      // 0x006902bc: sw $a1, 0($a3)
    t0 = t0 + 8;                                                // 0x006902c0: addiu $t0, $t0, 8
    *(uint32_t*)((a3) + 4) = a0;                                // 0x006902c4: sw $a0, 4($a3)
    if (a2 > 0) goto label_0x6902b0;                            // 0x006902c8: bgtz $a2, 0x6902b0
    a3 = a3 + 8;                                                // 0x006902cc: addiu $a3, $a3, 8
    t2 = t2 + 1;                                                // 0x006902d0: addiu $t2, $t2, 1
label_0x6902d4:
    a0 = *(int16_t*)((s5) + 0x242);                             // 0x006902d4: lh $a0, 0x242($s5)
    at = 1 << 16;                                               // 0x006902d8: lui $at, 1
    a0 = a0 << 1;                                               // 0x006902dc: sll $a0, $a0, 1
    a0 = t1 + a0;                                               // 0x006902e0: addu $a0, $t1, $a0
    at = a0 + at;                                               // 0x006902e4: addu $at, $a0, $at
    a0 = *(int16_t*)((at) + 0x2824);                            // 0x006902e8: lh $a0, 0x2824($at)
    a0 = (t2 < a0) ? 1 : 0;                                     // 0x006902ec: slt $a0, $t2, $a0
    if (a0 != 0) goto label_0x690280;                           // 0x006902f0: bnez $a0, 0x690280
    a0 = s5 + t2;                                               // 0x006902f4: addu $a0, $s5, $t2
    goto label_0x6904ec;                                        // 0x006902f8: b 0x6904ec
    /* nop */                                                   // 0x006902fc: nop 
label_0x690300:
    s7 = sp + 0xb4;                                             // 0x00690300: addiu $s7, $sp, 0xb4
    fp = sp + 0xb0;                                             // 0x00690304: addiu $fp, $sp, 0xb0
    v1 = s5 + s4;                                               // 0x00690308: addu $v1, $s5, $s4
label_0x69030c:
    a1 = 0x3f;                                                  // 0x0069030c: addiu $a1, $zero, 0x3f
    s3 = v1 + 0x38;                                             // 0x00690310: addiu $s3, $v1, 0x38
    v1 = *(int8_t*)((v1) + 0x38);                               // 0x00690314: lb $v1, 0x38($v1)
    if (v1 == a1) goto label_0x690484;                          // 0x00690318: beq $v1, $a1, 0x690484
    /* nop */                                                   // 0x0069031c: nop 
    v1 = *(int32_t*)((s5) + 0x24);                              // 0x00690320: lw $v1, 0x24($s5)
    a0 = s4 << 2;                                               // 0x00690324: sll $a0, $s4, 2
    v1 = v1 + a0;                                               // 0x00690328: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0069032c: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x690340;                           // 0x00690330: bnez $v1, 0x690340
    /* nop */                                                   // 0x00690334: nop 
    goto label_0x690484;                                        // 0x00690338: b 0x690484
    *(uint8_t*)(s3) = a1;                                       // 0x0069033c: sb $a1, 0($s3)
label_0x690340:
    v0 = *(int32_t*)((s5) + 0x28);                              // 0x00690340: lw $v0, 0x28($s5)
    s0 = 0;                                                     // 0x00690344: move $s0, $zero
    s6 = v0 + v1;                                               // 0x00690348: addu $s6, $v0, $v1
    v1 = s0 << 2;                                               // 0x0069034c: sll $v1, $s0, 2
label_0x690350:
    v0 = 1;                                                     // 0x00690350: addiu $v0, $zero, 1
    v1 = v1 + sp;                                               // 0x00690354: addu $v1, $v1, $sp
    s2 = v0 << s0;                                              // 0x00690358: sllv $s2, $v0, $s0
    s1 = v1 + 0xa0;                                             // 0x0069035c: addiu $s1, $v1, 0xa0
    *(uint32_t*)(s1) = 0;                                       // 0x00690360: sw $zero, 0($s1)
    v1 = *(int8_t*)(s3);                                        // 0x00690364: lb $v1, 0($s3)
    v0 = v1 & s2;                                               // 0x00690368: and $v0, $v1, $s2
    if (v0 != 0) goto label_0x6903dc;                           // 0x0069036c: bnez $v0, 0x6903dc
    v0 = s0 << 3;                                               // 0x00690370: sll $v0, $s0, 3
    a0 = s6 + v0;                                               // 0x00690374: addu $a0, $s6, $v0
    v0 = *(int32_t*)(a0);                                       // 0x00690378: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x690398;                           // 0x0069037c: bnez $v0, 0x690398
    /* nop */                                                   // 0x00690380: nop 
    v0 = (int64_t)s2 << 0x38;                                   // 0x00690384: dsll32 $v0, $s2, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00690388: dsra32 $v0, $v0, 0x18
    v0 = v1 | v0;                                               // 0x0069038c: or $v0, $v1, $v0
    goto label_0x6903dc;                                        // 0x00690390: b 0x6903dc
    *(uint8_t*)(s3) = v0;                                       // 0x00690394: sb $v0, 0($s3)
label_0x690398:
    *(uint32_t*)((sp) + 0x10c) = 0;                             // 0x00690398: sw $zero, 0x10c($sp)
    a3 = sp + 0x10c;                                            // 0x0069039c: addiu $a3, $sp, 0x10c
    v1 = *(int32_t*)((s5) + 0x28);                              // 0x006903a0: lw $v1, 0x28($s5)
    v0 = *(int32_t*)(a0);                                       // 0x006903a4: lw $v0, 0($a0)
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006903a8: lw $a2, 4($a0)
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x006903ac: lh $a1, 0x10($s5)
    func_00690520();  // 690520                                 // 0x006903b0: jal 0x690520
    a0 = v1 + v0;                                               // 0x006903b4: addu $a0, $v1, $v0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006903b8: swc1 $f0, 0($s1)
    v0 = *(int32_t*)((sp) + 0x10c);                             // 0x006903bc: lw $v0, 0x10c($sp)
    if (v0 == 0) goto label_0x6903dc;                           // 0x006903c0: beqz $v0, 0x6903dc
    /* nop */                                                   // 0x006903c4: nop 
    v0 = *(int8_t*)(s3);                                        // 0x006903c8: lb $v0, 0($s3)
    v1 = (int64_t)s2 << 0x38;                                   // 0x006903cc: dsll32 $v1, $s2, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006903d0: dsra32 $v1, $v1, 0x18
    v0 = v0 | v1;                                               // 0x006903d4: or $v0, $v0, $v1
    *(uint8_t*)(s3) = v0;                                       // 0x006903d8: sb $v0, 0($s3)
label_0x6903dc:
    s0 = s0 + 1;                                                // 0x006903dc: addiu $s0, $s0, 1
    v0 = (s0 < 6) ? 1 : 0;                                      // 0x006903e0: slti $v0, $s0, 6
    if (v0 != 0) goto label_0x690350;                           // 0x006903e4: bnez $v0, 0x690350
    v1 = s0 << 2;                                               // 0x006903e8: sll $v1, $s0, 2
    v0 = sp + 0xac;                                             // 0x006903ec: addiu $v0, $sp, 0xac
    s1 = s4 << 6;                                               // 0x006903f0: sll $s1, $s4, 6
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006903f4: lwc1 $f12, 0($v0)
    FPU_F13 = *(float*)(fp);  // Load float                     // 0x006903f8: lwc1 $f13, 0($fp)
    FPU_F14 = *(float*)(s7);  // Load float                     // 0x006903fc: lwc1 $f14, 0($s7)
    v0 = s5 + s1;                                               // 0x00690400: addu $v0, $s5, $s1
    s0 = v0 + 0x40;                                             // 0x00690404: addiu $s0, $v0, 0x40
    func_00190080();  // 190080                                 // 0x00690408: jal 0x190080
    a0 = s0;                                                    // 0x0069040c: move $a0, $s0
    a2 = *(int16_t*)((s5) + 0x242);                             // 0x00690410: lh $a2, 0x242($s5)
    v0 = 0x3a << 16;                                            // 0x00690414: lui $v0, 0x3a
    v0 = 0x0039b740;  // v0 + -0x48c0                           // 0x00690418: addiu $v0, $v0, -0x48c0
    a1 = sp + 0xc0;                                             // 0x0069041c: addiu $a1, $sp, 0xc0
    a0 = 8;                                                     // 0x00690420: addiu $a0, $zero, 8
    v1 = a2 << 1;                                               // 0x00690424: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00690428: addu $v1, $v1, $a2
    v1 = v1 << 7;                                               // 0x0069042c: sll $v1, $v1, 7
    v0 = v0 + v1;                                               // 0x00690430: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x00690434: addu $v0, $s1, $v0
    a2 = v0 + 0x820;                                            // 0x00690438: addiu $a2, $v0, 0x820
label_0x69043c:
    v1 = *(int32_t*)(a2);                                       // 0x0069043c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00690440: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00690444: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00690448: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0069044c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00690450: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x69043c;                            // 0x00690454: bgtz $a0, 0x69043c
    a1 = a1 + 8;                                                // 0x00690458: addiu $a1, $a1, 8
    a0 = sp + 0x100;                                            // 0x0069045c: addiu $a0, $sp, 0x100
    func_0018fe90();  // 18fe90                                 // 0x00690460: jal 0x18fe90
    a1 = sp + 0xc0;                                             // 0x00690464: addiu $a1, $sp, 0xc0
    v0 = sp + 0xa4;                                             // 0x00690468: addiu $v0, $sp, 0xa4
    FPU_F13 = *(float*)(v0);  // Load float                     // 0x0069046c: lwc1 $f13, 0($v0)
    FPU_F12 = *(float*)((sp) + 0xa0);  // Load float            // 0x00690470: lwc1 $f12, 0xa0($sp)
    v0 = sp + 0xa8;                                             // 0x00690474: addiu $v0, $sp, 0xa8
    FPU_F14 = *(float*)(v0);  // Load float                     // 0x00690478: lwc1 $f14, 0($v0)
    func_0018fe10();  // 18fe10                                 // 0x0069047c: jal 0x18fe10
    a0 = s0;                                                    // 0x00690480: move $a0, $s0
label_0x690484:
    s4 = s4 + 1;                                                // 0x00690484: addiu $s4, $s4, 1
    v1 = (s4 < 6) ? 1 : 0;                                      // 0x00690488: slti $v1, $s4, 6
    if (v1 != 0) goto label_0x69030c;                           // 0x0069048c: bnez $v1, 0x69030c
    v1 = s5 + s4;                                               // 0x00690490: addu $v1, $s5, $s4
    v1 = *(int16_t*)((s5) + 0x10);                              // 0x00690494: lh $v1, 0x10($s5)
    a1 = 0;                                                     // 0x00690498: move $a1, $zero
    v1 = v1 + 2;                                                // 0x0069049c: addiu $v1, $v1, 2
    *(uint16_t*)((s5) + 0x10) = v1;                             // 0x006904a0: sh $v1, 0x10($s5)
    *(uint32_t*)((sp) + 0x10c) = 0;                             // 0x006904a4: sw $zero, 0x10c($sp)
    a0 = 0x3f;                                                  // 0x006904a8: addiu $a0, $zero, 0x3f
    v1 = s5 + a1;                                               // 0x006904ac: addu $v1, $s5, $a1
label_0x6904b0:
    v1 = *(int8_t*)((v1) + 0x38);                               // 0x006904b0: lb $v1, 0x38($v1)
    if (v1 != a0) goto label_0x6904c8;                          // 0x006904b4: bne $v1, $a0, 0x6904c8
    /* nop */                                                   // 0x006904b8: nop 
    v1 = *(int32_t*)((sp) + 0x10c);                             // 0x006904bc: lw $v1, 0x10c($sp)
    v1 = v1 + 1;                                                // 0x006904c0: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x10c) = v1;                            // 0x006904c4: sw $v1, 0x10c($sp)
label_0x6904c8:
    a1 = a1 + 1;                                                // 0x006904c8: addiu $a1, $a1, 1
    v1 = (a1 < 6) ? 1 : 0;                                      // 0x006904cc: slti $v1, $a1, 6
    if (v1 != 0) goto label_0x6904b0;                           // 0x006904d0: bnez $v1, 0x6904b0
    v1 = s5 + a1;                                               // 0x006904d4: addu $v1, $s5, $a1
    a0 = *(int32_t*)((sp) + 0x10c);                             // 0x006904d8: lw $a0, 0x10c($sp)
    v1 = 6;                                                     // 0x006904dc: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x6904ec;                          // 0x006904e0: bne $a0, $v1, 0x6904ec
    /* nop */                                                   // 0x006904e4: nop 
    *(uint8_t*)((s5) + 9) = 0;                                  // 0x006904e8: sb $zero, 9($s5)
label_0x6904ec:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006904ec: ld $ra, 0x90($sp)
label_0x6904f0:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006904f0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006904f4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006904f8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006904fc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00690500: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00690504: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00690508: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069050c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00690510: lq $s0, 0($sp)
    return;                                                     // 0x00690514: jr $ra
    sp = sp + 0x110;                                            // 0x00690518: addiu $sp, $sp, 0x110
}
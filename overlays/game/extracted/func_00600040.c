void func_00600040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00600040: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00600044: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00600048: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0060004c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00600050: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00600054: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00600058: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0060005c: swc1 $f20, 0($sp)
label_0x600060:
    v1 = *(int8_t*)((a0) + 0xfe9);                              // 0x00600060: lb $v1, 0xfe9($a0)
    at = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x00600064: sltiu $at, $v1, 0xb
    if (at == 0) goto label_0x600424;                           // 0x00600068: beqz $at, 0x600424
    s0 = 0;                                                     // 0x0060006c: move $s0, $zero
    a0 = 0x75 << 16;                                            // 0x00600070: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00600074: sll $v1, $v1, 2
    a0 = 0x00752ac0;  // a0 + 0x2ac0                            // 0x00600078: addiu $a0, $a0, 0x2ac0
    v1 = v1 + a0;                                               // 0x0060007c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00600080: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00600084: jr $v1
    /* nop */                                                   // 0x00600088: nop 
label_0x60008c:
    a1 = 0x48 << 16;                                            // 0x0060008c: lui $a1, 0x48
    a2 = 0;                                                     // 0x00600090: move $a2, $zero
    goto label_0x6000d8;                                        // 0x00600094: b 0x6000d8
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x00600098: addiu $a1, $a1, -0x42d0
label_0x60009c:
    v1 = *(int8_t*)(a1);                                        // 0x0060009c: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x6000d0;                           // 0x006000a0: beqz $v1, 0x6000d0
    /* nop */                                                   // 0x006000a4: nop 
    a0 = *(uint16_t*)((a1) + 0x1e2);                            // 0x006000a8: lhu $a0, 0x1e2($a1)
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006000ac: lhu $v1, 0x1e2($s1)
    if (a0 != v1) goto label_0x6000d0;                          // 0x006000b0: bne $a0, $v1, 0x6000d0
    /* nop */                                                   // 0x006000b4: nop 
    a0 = *(uint8_t*)((a1) + 3);                                 // 0x006000b8: lbu $a0, 3($a1)
    v1 = *(uint8_t*)((s1) + 0x1016);                            // 0x006000bc: lbu $v1, 0x1016($s1)
    if (a0 != v1) goto label_0x6000d0;                          // 0x006000c0: bne $a0, $v1, 0x6000d0
    /* nop */                                                   // 0x006000c4: nop 
    goto label_0x600424;                                        // 0x006000c8: b 0x600424
    s0 = a1;                                                    // 0x006000cc: move $s0, $a1
label_0x6000d0:
    a2 = a2 + 1;                                                // 0x006000d0: addiu $a2, $a2, 1
    a1 = a1 + 0x1100;                                           // 0x006000d4: addiu $a1, $a1, 0x1100
label_0x6000d8:
    v1 = (a2 < 8) ? 1 : 0;                                      // 0x006000d8: slti $v1, $a2, 8
    if (v1 != 0) goto label_0x60009c;                           // 0x006000dc: bnez $v1, 0x60009c
    /* nop */                                                   // 0x006000e0: nop 
    goto label_0x600428;                                        // 0x006000e4: b 0x600428
    *(uint32_t*)((s1) + 0x1040) = s0;                           // 0x006000e8: sw $s0, 0x1040($s1)
label_0x6000ec:
    a2 = 0x48 << 16;                                            // 0x006000ec: lui $a2, 0x48
    a1 = 0;                                                     // 0x006000f0: move $a1, $zero
    goto label_0x600138;                                        // 0x006000f4: b 0x600138
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x006000f8: addiu $a2, $a2, -0x42d0
label_0x6000fc:
    v1 = *(int8_t*)(a2);                                        // 0x006000fc: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x600130;                           // 0x00600100: beqz $v1, 0x600130
    /* nop */                                                   // 0x00600104: nop 
    a0 = *(uint16_t*)((a2) + 0x1e2);                            // 0x00600108: lhu $a0, 0x1e2($a2)
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0060010c: lhu $v1, 0x1e2($s1)
    if (a0 != v1) goto label_0x600130;                          // 0x00600110: bne $a0, $v1, 0x600130
    /* nop */                                                   // 0x00600114: nop 
    a0 = *(uint8_t*)((a2) + 0xbb0);                             // 0x00600118: lbu $a0, 0xbb0($a2)
    v1 = *(uint8_t*)((s1) + 0x1016);                            // 0x0060011c: lbu $v1, 0x1016($s1)
    if (a0 != v1) goto label_0x600130;                          // 0x00600120: bne $a0, $v1, 0x600130
    /* nop */                                                   // 0x00600124: nop 
    goto label_0x600424;                                        // 0x00600128: b 0x600424
    s0 = a2;                                                    // 0x0060012c: move $s0, $a2
label_0x600130:
    a1 = a1 + 1;                                                // 0x00600130: addiu $a1, $a1, 1
    a2 = a2 + 0x1100;                                           // 0x00600134: addiu $a2, $a2, 0x1100
label_0x600138:
    v1 = (a1 < 8) ? 1 : 0;                                      // 0x00600138: slti $v1, $a1, 8
    if (v1 != 0) goto label_0x6000fc;                           // 0x0060013c: bnez $v1, 0x6000fc
    /* nop */                                                   // 0x00600140: nop 
    goto label_0x600424;                                        // 0x00600144: b 0x600424
    /* nop */                                                   // 0x00600148: nop 
label_0x60014c:
    goto label_0x60017c;                                        // 0x0060014c: b 0x60017c
    a1 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00600150: lw $a1, -0x6134($gp)
label_0x600154:
    v1 = *(int8_t*)(a1);                                        // 0x00600154: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x600178;                           // 0x00600158: beqz $v1, 0x600178
    /* nop */                                                   // 0x0060015c: nop 
    a0 = *(uint16_t*)((a1) + 0xbc8);                            // 0x00600160: lhu $a0, 0xbc8($a1)
    v1 = *(uint8_t*)((s1) + 0x1016);                            // 0x00600164: lbu $v1, 0x1016($s1)
    if (a0 != v1) goto label_0x600178;                          // 0x00600168: bne $a0, $v1, 0x600178
    /* nop */                                                   // 0x0060016c: nop 
    goto label_0x600424;                                        // 0x00600170: b 0x600424
    s0 = a1;                                                    // 0x00600174: move $s0, $a1
label_0x600178:
    a1 = *(int32_t*)((a1) + 0x1c);                              // 0x00600178: lw $a1, 0x1c($a1)
label_0x60017c:
    if (a1 != 0) goto label_0x600154;                           // 0x0060017c: bnez $a1, 0x600154
    /* nop */                                                   // 0x00600180: nop 
    goto label_0x600424;                                        // 0x00600184: b 0x600424
    /* nop */                                                   // 0x00600188: nop 
label_0x60018c:
    goto label_0x6001bc;                                        // 0x0060018c: b 0x6001bc
    a1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00600190: lw $a1, -0x6144($gp)
label_0x600194:
    v1 = *(int8_t*)(a1);                                        // 0x00600194: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x6001b8;                           // 0x00600198: beqz $v1, 0x6001b8
    /* nop */                                                   // 0x0060019c: nop 
    a0 = *(uint8_t*)((a1) + 3);                                 // 0x006001a0: lbu $a0, 3($a1)
    v1 = *(uint8_t*)((s1) + 0x1016);                            // 0x006001a4: lbu $v1, 0x1016($s1)
    if (a0 != v1) goto label_0x6001b8;                          // 0x006001a8: bne $a0, $v1, 0x6001b8
    /* nop */                                                   // 0x006001ac: nop 
    goto label_0x600424;                                        // 0x006001b0: b 0x600424
    s0 = a1;                                                    // 0x006001b4: move $s0, $a1
label_0x6001b8:
    a1 = *(int32_t*)((a1) + 0x1c);                              // 0x006001b8: lw $a1, 0x1c($a1)
label_0x6001bc:
    if (a1 != 0) goto label_0x600194;                           // 0x006001bc: bnez $a1, 0x600194
    /* nop */                                                   // 0x006001c0: nop 
    goto label_0x600424;                                        // 0x006001c4: b 0x600424
    /* nop */                                                   // 0x006001c8: nop 
label_0x6001cc:
    FPU_F20 = *(float*)((s1) + 0xff8);  // Load float           // 0x006001cc: lwc1 $f20, 0xff8($s1)
    s3 = 0x48 << 16;                                            // 0x006001d0: lui $s3, 0x48
    s3 = 0x0047bd30;  // s3 + -0x42d0                           // 0x006001d4: addiu $s3, $s3, -0x42d0
    s2 = 0;                                                     // 0x006001d8: move $s2, $zero
label_0x6001dc:
    v1 = *(int8_t*)(s3);                                        // 0x006001dc: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x60024c;                           // 0x006001e0: beqz $v1, 0x60024c
    /* nop */                                                   // 0x006001e4: nop 
    a0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x006001e8: lhu $a0, 0x1e2($s3)
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006001ec: lhu $v1, 0x1e2($s1)
    if (a0 != v1) goto label_0x60024c;                          // 0x006001f0: bne $a0, $v1, 0x60024c
    a0 = s1;                                                    // 0x006001f4: move $a0, $s1
    func_005fffe0();  // 5fffe0                                 // 0x006001f8: jal 0x5fffe0
    a1 = s3;                                                    // 0x006001fc: move $a1, $s3
    if (v0 != 0) goto label_0x600228;                           // 0x00600200: bnez $v0, 0x600228
label_0x600204:
    v1 = 1;                                                     // 0x00600204: addiu $v1, $zero, 1
    func_00639af0();  // 639af0                                 // 0x00600208: jal 0x639af0
    a1 = s3 + 0x38;                                             // 0x0060020c: addiu $a1, $s3, 0x38
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00600210: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x60024c;                          // 0x00600214: bc1t 0x60024c
    /* nop */                                                   // 0x00600218: nop 
    FPU_F20 = FPU_F0;                                           // 0x0060021c: mov.s $f20, $f0
    goto label_0x60024c;                                        // 0x00600220: b 0x60024c
    s0 = s3;                                                    // 0x00600224: move $s0, $s3
label_0x600228:
    if (v0 != v1) goto label_0x60024c;                          // 0x00600228: bne $v0, $v1, 0x60024c
    /* nop */                                                   // 0x0060022c: nop 
    a1 = *(uint16_t*)((s1) + 0xc76);                            // 0x00600230: lhu $a1, 0xc76($s1)
label_0x600234:
    v1 = 0x48 << 16;                                            // 0x00600234: lui $v1, 0x48
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00600238: addiu $v1, $v1, -0x42d0
    a0 = a1 << 4;                                               // 0x0060023c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00600240: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00600244: sll $a0, $a0, 8
    s0 = v1 + a0;                                               // 0x00600248: addu $s0, $v1, $a0
label_0x60024c:
    s2 = s2 + 1;                                                // 0x0060024c: addiu $s2, $s2, 1
    v1 = (s2 < 8) ? 1 : 0;                                      // 0x00600250: slti $v1, $s2, 8
    if (v1 != 0) goto label_0x6001dc;                           // 0x00600254: bnez $v1, 0x6001dc
    s3 = s3 + 0x1100;                                           // 0x00600258: addiu $s3, $s3, 0x1100
    goto label_0x600424;                                        // 0x0060025c: b 0x600424
    /* nop */                                                   // 0x00600260: nop 
label_0x600264:
    FPU_F20 = *(float*)((s1) + 0xff8);  // Load float           // 0x00600264: lwc1 $f20, 0xff8($s1)
    s3 = 0x48 << 16;                                            // 0x00600268: lui $s3, 0x48
    s3 = 0x0047bd30;  // s3 + -0x42d0                           // 0x0060026c: addiu $s3, $s3, -0x42d0
    s2 = 0;                                                     // 0x00600270: move $s2, $zero
label_0x600274:
    v1 = *(int8_t*)(s3);                                        // 0x00600274: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x6002ac;                           // 0x00600278: beqz $v1, 0x6002ac
    /* nop */                                                   // 0x0060027c: nop 
    a0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x00600280: lhu $a0, 0x1e2($s3)
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x00600284: lhu $v1, 0x1e2($s1)
    if (a0 != v1) goto label_0x6002ac;                          // 0x00600288: bne $a0, $v1, 0x6002ac
    a0 = s1;                                                    // 0x0060028c: move $a0, $s1
    func_00639af0();  // 639af0                                 // 0x00600290: jal 0x639af0
    a1 = s3 + 0x38;                                             // 0x00600294: addiu $a1, $s3, 0x38
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00600298: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x6002ac;                         // 0x0060029c: bc1f 0x6002ac
    /* nop */                                                   // 0x006002a0: nop 
    FPU_F20 = FPU_F0;                                           // 0x006002a4: mov.s $f20, $f0
    s0 = s3;                                                    // 0x006002a8: move $s0, $s3
label_0x6002ac:
    s2 = s2 + 1;                                                // 0x006002ac: addiu $s2, $s2, 1
    v1 = (s2 < 8) ? 1 : 0;                                      // 0x006002b0: slti $v1, $s2, 8
    if (v1 != 0) goto label_0x600274;                           // 0x006002b4: bnez $v1, 0x600274
    s3 = s3 + 0x1100;                                           // 0x006002b8: addiu $s3, $s3, 0x1100
    goto label_0x600424;                                        // 0x006002bc: b 0x600424
    /* nop */                                                   // 0x006002c0: nop 
label_0x6002c4:
    v1 = 0x2710;                                                // 0x006002c4: addiu $v1, $zero, 0x2710
    s2 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x006002c8: lw $s2, -0x6144($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006002cc: mtc1 $v1, $f0
    goto label_0x600330;                                        // 0x006002d0: b 0x600330
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006002d4: cvt.s.w $f20, $f0
label_0x6002d8:
    v1 = *(int8_t*)(s2);                                        // 0x006002d8: lb $v1, 0($s2)
    if (v1 == 0) goto label_0x60032c;                           // 0x006002dc: beqz $v1, 0x60032c
    /* nop */                                                   // 0x006002e0: nop 
    a1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006002e4: lbu $a1, 0xbb0($s2)
    v1 = 0x76 << 16;                                            // 0x006002e8: lui $v1, 0x76
    v1 = 0x00760630;  // v1 + 0x630                             // 0x006002ec: addiu $v1, $v1, 0x630
    a0 = a1 << 1;                                               // 0x006002f0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006002f4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006002f8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006002fc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)((v1) + 0x45);                              // 0x00600300: lbu $v1, 0x45($v1)
    v1 = v1 & 1;                                                // 0x00600304: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x60032c;                           // 0x00600308: bnez $v1, 0x60032c
    a0 = s1;                                                    // 0x0060030c: move $a0, $s1
    func_00639af0();  // 639af0                                 // 0x00600310: jal 0x639af0
    a1 = s2 + 0x38;                                             // 0x00600314: addiu $a1, $s2, 0x38
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00600318: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x60032c;                          // 0x0060031c: bc1t 0x60032c
    /* nop */                                                   // 0x00600320: nop 
    FPU_F20 = FPU_F0;                                           // 0x00600324: mov.s $f20, $f0
    s0 = s2;                                                    // 0x00600328: move $s0, $s2
label_0x60032c:
    s2 = *(int32_t*)((s2) + 0x1c);                              // 0x0060032c: lw $s2, 0x1c($s2)
label_0x600330:
    if (s2 != 0) goto label_0x6002d8;                           // 0x00600330: bnez $s2, 0x6002d8
    /* nop */                                                   // 0x00600334: nop 
    goto label_0x600424;                                        // 0x00600338: b 0x600424
    /* nop */                                                   // 0x0060033c: nop 
label_0x600340:
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00600340: mtc1 $zero, $f20
    goto label_0x600378;                                        // 0x00600344: b 0x600378
    s2 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00600348: lw $s2, -0x6144($gp)
label_0x60034c:
    v1 = *(int8_t*)(s2);                                        // 0x0060034c: lb $v1, 0($s2)
    if (v1 == 0) goto label_0x600374;                           // 0x00600350: beqz $v1, 0x600374
    a0 = s1;                                                    // 0x00600354: move $a0, $s1
    func_00639af0();  // 639af0                                 // 0x00600358: jal 0x639af0
    a1 = s2 + 0x38;                                             // 0x0060035c: addiu $a1, $s2, 0x38
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00600360: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x600374;                          // 0x00600364: bc1t 0x600374
    /* nop */                                                   // 0x00600368: nop 
    FPU_F20 = FPU_F0;                                           // 0x0060036c: mov.s $f20, $f0
    s0 = s2;                                                    // 0x00600370: move $s0, $s2
label_0x600374:
    s2 = *(int32_t*)((s2) + 0x1c);                              // 0x00600374: lw $s2, 0x1c($s2)
label_0x600378:
    if (s2 != 0) goto label_0x60034c;                           // 0x00600378: bnez $s2, 0x60034c
    /* nop */                                                   // 0x0060037c: nop 
    goto label_0x600424;                                        // 0x00600380: b 0x600424
    /* nop */                                                   // 0x00600384: nop 
label_0x600388:
    v1 = 0x2710;                                                // 0x00600388: addiu $v1, $zero, 0x2710
    s2 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x0060038c: lw $s2, -0x6134($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00600390: mtc1 $v1, $f0
    goto label_0x6003c8;                                        // 0x00600394: b 0x6003c8
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00600398: cvt.s.w $f20, $f0
label_0x60039c:
    v1 = *(int8_t*)(s2);                                        // 0x0060039c: lb $v1, 0($s2)
    if (v1 == 0) goto label_0x6003c4;                           // 0x006003a0: beqz $v1, 0x6003c4
    a0 = s1;                                                    // 0x006003a4: move $a0, $s1
    func_00639af0();  // 639af0                                 // 0x006003a8: jal 0x639af0
    a1 = s2 + 0x38;                                             // 0x006003ac: addiu $a1, $s2, 0x38
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006003b0: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6003c4;                          // 0x006003b4: bc1t 0x6003c4
    /* nop */                                                   // 0x006003b8: nop 
    FPU_F20 = FPU_F0;                                           // 0x006003bc: mov.s $f20, $f0
    s0 = s2;                                                    // 0x006003c0: move $s0, $s2
label_0x6003c4:
    s2 = *(int32_t*)((s2) + 0x1c);                              // 0x006003c4: lw $s2, 0x1c($s2)
label_0x6003c8:
    if (s2 != 0) goto label_0x60039c;                           // 0x006003c8: bnez $s2, 0x60039c
    /* nop */                                                   // 0x006003cc: nop 
    goto label_0x600424;                                        // 0x006003d0: b 0x600424
    /* nop */                                                   // 0x006003d4: nop 
label_0x6003d8:
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x006003d8: mtc1 $zero, $f20
    goto label_0x600410;                                        // 0x006003dc: b 0x600410
    s2 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x006003e0: lw $s2, -0x6134($gp)
label_0x6003e4:
    v1 = *(int8_t*)(s2);                                        // 0x006003e4: lb $v1, 0($s2)
    if (v1 == 0) goto label_0x60040c;                           // 0x006003e8: beqz $v1, 0x60040c
    a0 = s1;                                                    // 0x006003ec: move $a0, $s1
    func_00639af0();  // 639af0                                 // 0x006003f0: jal 0x639af0
    a1 = s2 + 0x38;                                             // 0x006003f4: addiu $a1, $s2, 0x38
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006003f8: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x60040c;                          // 0x006003fc: bc1t 0x60040c
    /* nop */                                                   // 0x00600400: nop 
    FPU_F20 = FPU_F0;                                           // 0x00600404: mov.s $f20, $f0
    s0 = s2;                                                    // 0x00600408: move $s0, $s2
label_0x60040c:
    s2 = *(int32_t*)((s2) + 0x1c);                              // 0x0060040c: lw $s2, 0x1c($s2)
label_0x600410:
    if (s2 != 0) goto label_0x6003e4;                           // 0x00600410: bnez $s2, 0x6003e4
    /* nop */                                                   // 0x00600414: nop 
    goto label_0x600424;                                        // 0x00600418: b 0x600424
    /* nop */                                                   // 0x0060041c: nop 
label_0x600420:
    s0 = *(int32_t*)((s1) + 0x24);                              // 0x00600420: lw $s0, 0x24($s1)
label_0x600424:
    *(uint32_t*)((s1) + 0x1040) = s0;                           // 0x00600424: sw $s0, 0x1040($s1)
label_0x600428:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00600428: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0060042c: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00600430: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00600434: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00600438: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0060043c: lq $s0, 0x10($sp)
    return;                                                     // 0x00600440: jr $ra
    sp = sp + 0x60;                                             // 0x00600444: addiu $sp, $sp, 0x60
}
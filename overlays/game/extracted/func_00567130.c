void func_00567130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00567130: addiu $sp, $sp, -0x40
    v0 = 0x39 << 16;                                            // 0x00567134: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00567138: sd $ra, 0x30($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0056713c: addiu $v0, $v0, 0x7b40
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00567140: sq $s2, 0x20($sp)
    s2 = a1;                                                    // 0x00567144: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00567148: sq $s1, 0x10($sp)
    a1 = a1 & 0xff;                                             // 0x0056714c: andi $a1, $a1, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00567150: sq $s0, 0($sp)
    v1 = a1 << 4;                                               // 0x00567154: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x00567158: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0056715c: sll $v1, $v1, 2
    s1 = v0 + v1;                                               // 0x00567160: addu $s1, $v0, $v1
    v0 = *(int8_t*)(s1);                                        // 0x00567164: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x567178;                           // 0x00567168: bnez $v0, 0x567178
    v0 = 0;                                                     // 0x0056716c: move $v0, $zero
    goto label_0x56737c;                                        // 0x00567170: b 0x56737c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00567174: ld $ra, 0x30($sp)
label_0x567178:
    a0 = a0 & 0xffff;                                           // 0x00567178: andi $a0, $a0, 0xffff
    at = (a0 < 4) ? 1 : 0;                                      // 0x0056717c: slti $at, $a0, 4
    if (at == 0) goto label_0x5671a0;                           // 0x00567180: beqz $at, 0x5671a0
    v1 = a0 << 4;                                               // 0x00567184: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x00567188: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x0056718c: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00567190: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00567194: sll $v1, $v1, 8
    goto label_0x5671a8;                                        // 0x00567198: b 0x5671a8
    v0 = v0 + v1;                                               // 0x0056719c: addu $v0, $v0, $v1
label_0x5671a0:
    func_00662190();  // 662190                                 // 0x005671a0: jal 0x662190
    a0 = a0 + -4;                                               // 0x005671a4: addiu $a0, $a0, -4
label_0x5671a8:
    s0 = v0;                                                    // 0x005671a8: move $s0, $v0
    if (s0 != 0) goto label_0x5671bc;                           // 0x005671ac: bnez $s0, 0x5671bc
    a0 = s2;                                                    // 0x005671b0: move $a0, $s2
    goto label_0x567378;                                        // 0x005671b4: b 0x567378
    v0 = 0;                                                     // 0x005671b8: move $v0, $zero
label_0x5671bc:
    func_00588d30();  // 588d30                                 // 0x005671bc: jal 0x588d30
    a1 = 0x800 << 16;                                           // 0x005671c0: lui $a1, 0x800
    if (v0 == 0) goto label_0x5671ec;                           // 0x005671c4: beqz $v0, 0x5671ec
    /* nop */                                                   // 0x005671c8: nop 
    a1 = *(uint16_t*)((s1) + 6);                                // 0x005671cc: lhu $a1, 6($s1)
    func_005c5e00();  // 5c5e00                                 // 0x005671d0: jal 0x5c5e00
    a0 = s0;                                                    // 0x005671d4: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x005671d8: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x5671ec;                           // 0x005671dc: beqz $v0, 0x5671ec
    /* nop */                                                   // 0x005671e0: nop 
    goto label_0x567378;                                        // 0x005671e4: b 0x567378
    v0 = 0;                                                     // 0x005671e8: move $v0, $zero
label_0x5671ec:
    at = 0x31 << 16;                                            // 0x005671ec: lui $at, 0x31
    v0 = 6;                                                     // 0x005671f0: addiu $v0, $zero, 6
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005671f4: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x567310;                          // 0x005671f8: bne $v1, $v0, 0x567310
    v0 = 0xf;                                                   // 0x005671fc: addiu $v0, $zero, 0xf
    v1 = *(uint16_t*)((s1) + 6);                                // 0x00567200: lhu $v1, 6($s1)
    v0 = 0x296d;                                                // 0x00567204: addiu $v0, $zero, 0x296d
    if (v1 == v0) goto label_0x5672e0;                          // 0x00567208: beq $v1, $v0, 0x5672e0
    a0 = s0;                                                    // 0x0056720c: move $a0, $s0
    a1 = 0x296c;                                                // 0x00567210: addiu $a1, $zero, 0x296c
    if (v1 == a1) goto label_0x5672b0;                          // 0x00567214: beq $v1, $a1, 0x5672b0
    a0 = s0;                                                    // 0x00567218: move $a0, $s0
    v0 = 0x296b;                                                // 0x0056721c: addiu $v0, $zero, 0x296b
    if (v1 == v0) goto label_0x567280;                          // 0x00567220: beq $v1, $v0, 0x567280
    a0 = s0;                                                    // 0x00567224: move $a0, $s0
    a1 = 0x2972;                                                // 0x00567228: addiu $a1, $zero, 0x2972
    if (v1 == a1) goto label_0x567264;                          // 0x0056722c: beq $v1, $a1, 0x567264
    a0 = s0;                                                    // 0x00567230: move $a0, $s0
    v0 = 0x2971;                                                // 0x00567234: addiu $v0, $zero, 0x2971
    if (v1 == v0) goto label_0x567248;                          // 0x00567238: beq $v1, $v0, 0x567248
    a0 = s0;                                                    // 0x0056723c: move $a0, $s0
    goto label_0x567378;                                        // 0x00567240: b 0x567378
    v0 = 1;                                                     // 0x00567244: addiu $v0, $zero, 1
label_0x567248:
    func_005c5e00();  // 5c5e00                                 // 0x00567248: jal 0x5c5e00
    /* nop */                                                   // 0x0056724c: nop 
    v0 = v0 & 0xff;                                             // 0x00567250: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x567374;                           // 0x00567254: beqz $v0, 0x567374
    /* nop */                                                   // 0x00567258: nop 
    goto label_0x567378;                                        // 0x0056725c: b 0x567378
    v0 = 0;                                                     // 0x00567260: move $v0, $zero
label_0x567264:
    func_005c5e00();  // 5c5e00                                 // 0x00567264: jal 0x5c5e00
    a1 = 0x2971;                                                // 0x00567268: addiu $a1, $zero, 0x2971
    v0 = v0 & 0xff;                                             // 0x0056726c: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x567374;                           // 0x00567270: beqz $v0, 0x567374
    /* nop */                                                   // 0x00567274: nop 
    goto label_0x567378;                                        // 0x00567278: b 0x567378
    v0 = 0;                                                     // 0x0056727c: move $v0, $zero
label_0x567280:
    func_005c5e00();  // 5c5e00                                 // 0x00567280: jal 0x5c5e00
    /* nop */                                                   // 0x00567284: nop 
    v0 = v0 & 0xff;                                             // 0x00567288: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5672a8;                           // 0x0056728c: bnez $v0, 0x5672a8
    a0 = s0;                                                    // 0x00567290: move $a0, $s0
    func_005c5e00();  // 5c5e00                                 // 0x00567294: jal 0x5c5e00
    a1 = 0x296d;                                                // 0x00567298: addiu $a1, $zero, 0x296d
    v0 = v0 & 0xff;                                             // 0x0056729c: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x567374;                           // 0x005672a0: beqz $v0, 0x567374
    /* nop */                                                   // 0x005672a4: nop 
label_0x5672a8:
    goto label_0x567378;                                        // 0x005672a8: b 0x567378
    v0 = 0;                                                     // 0x005672ac: move $v0, $zero
label_0x5672b0:
    func_005c5e00();  // 5c5e00                                 // 0x005672b0: jal 0x5c5e00
    a1 = 0x296b;                                                // 0x005672b4: addiu $a1, $zero, 0x296b
    v0 = v0 & 0xff;                                             // 0x005672b8: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5672d8;                           // 0x005672bc: bnez $v0, 0x5672d8
    a0 = s0;                                                    // 0x005672c0: move $a0, $s0
    func_005c5e00();  // 5c5e00                                 // 0x005672c4: jal 0x5c5e00
    a1 = 0x296d;                                                // 0x005672c8: addiu $a1, $zero, 0x296d
    v0 = v0 & 0xff;                                             // 0x005672cc: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x567374;                           // 0x005672d0: beqz $v0, 0x567374
    /* nop */                                                   // 0x005672d4: nop 
label_0x5672d8:
    goto label_0x567378;                                        // 0x005672d8: b 0x567378
    v0 = 0;                                                     // 0x005672dc: move $v0, $zero
label_0x5672e0:
    func_005c5e00();  // 5c5e00                                 // 0x005672e0: jal 0x5c5e00
    a1 = 0x296b;                                                // 0x005672e4: addiu $a1, $zero, 0x296b
    v0 = v0 & 0xff;                                             // 0x005672e8: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x567308;                           // 0x005672ec: bnez $v0, 0x567308
    a0 = s0;                                                    // 0x005672f0: move $a0, $s0
    func_005c5e00();  // 5c5e00                                 // 0x005672f4: jal 0x5c5e00
    a1 = 0x296c;                                                // 0x005672f8: addiu $a1, $zero, 0x296c
    v0 = v0 & 0xff;                                             // 0x005672fc: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x567374;                           // 0x00567300: beqz $v0, 0x567374
    /* nop */                                                   // 0x00567304: nop 
label_0x567308:
    goto label_0x567378;                                        // 0x00567308: b 0x567378
    v0 = 0;                                                     // 0x0056730c: move $v0, $zero
label_0x567310:
    if (v1 != v0) goto label_0x567374;                          // 0x00567310: bne $v1, $v0, 0x567374
    /* nop */                                                   // 0x00567314: nop 
    v1 = *(uint16_t*)((s1) + 6);                                // 0x00567318: lhu $v1, 6($s1)
    a1 = 0x2d1e;                                                // 0x0056731c: addiu $a1, $zero, 0x2d1e
    if (v1 == a1) goto label_0x567358;                          // 0x00567320: beq $v1, $a1, 0x567358
    a0 = s0;                                                    // 0x00567324: move $a0, $s0
    v0 = 0x2cee;                                                // 0x00567328: addiu $v0, $zero, 0x2cee
    if (v1 == v0) goto label_0x56733c;                          // 0x0056732c: beq $v1, $v0, 0x56733c
    a0 = s0;                                                    // 0x00567330: move $a0, $s0
    goto label_0x567374;                                        // 0x00567334: b 0x567374
    /* nop */                                                   // 0x00567338: nop 
label_0x56733c:
    func_005c5e00();  // 5c5e00                                 // 0x0056733c: jal 0x5c5e00
    /* nop */                                                   // 0x00567340: nop 
    v0 = v0 & 0xff;                                             // 0x00567344: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x567374;                           // 0x00567348: beqz $v0, 0x567374
    /* nop */                                                   // 0x0056734c: nop 
    goto label_0x567378;                                        // 0x00567350: b 0x567378
    v0 = 0;                                                     // 0x00567354: move $v0, $zero
label_0x567358:
    func_005c5e00();  // 5c5e00                                 // 0x00567358: jal 0x5c5e00
    a1 = 0x2cee;                                                // 0x0056735c: addiu $a1, $zero, 0x2cee
    v0 = v0 & 0xff;                                             // 0x00567360: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x567374;                           // 0x00567364: beqz $v0, 0x567374
    /* nop */                                                   // 0x00567368: nop 
    goto label_0x567378;                                        // 0x0056736c: b 0x567378
    v0 = 0;                                                     // 0x00567370: move $v0, $zero
label_0x567374:
    v0 = 1;                                                     // 0x00567374: addiu $v0, $zero, 1
label_0x567378:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00567378: ld $ra, 0x30($sp)
label_0x56737c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056737c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00567380: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00567384: lq $s0, 0($sp)
    return;                                                     // 0x00567388: jr $ra
    sp = sp + 0x40;                                             // 0x0056738c: addiu $sp, $sp, 0x40
}
void func_006450e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006450e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006450e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006450e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006450ec: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x006450f0: lhu $v0, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x006450f4: lbu $s0, 0xbb2($a0)
    v0 = v0 | 0xd;                                              // 0x006450f8: ori $v0, $v0, 0xd
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006450fc: sh $v0, 0x546($a0)
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x00645100: lw $v0, 0xbbc($a0)
    v0 = v0 | 0x100;                                            // 0x00645104: ori $v0, $v0, 0x100
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x00645108: sw $v0, 0xbbc($a0)
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x0064510c: lw $v0, 0xbbc($a0)
    v0 = v0 & 0x400;                                            // 0x00645110: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x645184;                           // 0x00645114: beqz $v0, 0x645184
    s1 = a0;                                                    // 0x00645118: move $s1, $a0
    at = 0x49 << 16;                                            // 0x0064511c: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00645120: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00645124: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x645184;                          // 0x00645128: bne $v1, $v0, 0x645184
    /* nop */                                                   // 0x0064512c: nop 
    a2 = *(uint8_t*)((s1) + 0xc8f);                             // 0x00645130: lbu $a2, 0xc8f($s1)
    func_0065f360();  // 65f360                                 // 0x00645134: jal 0x65f360
    a1 = 1;                                                     // 0x00645138: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s1) + 0xc8f);                             // 0x0064513c: lbu $a2, 0xc8f($s1)
    a0 = s1;                                                    // 0x00645140: move $a0, $s1
    func_005c9670();  // 5c9670                                 // 0x00645144: jal 0x5c9670
    a1 = 0;                                                     // 0x00645148: move $a1, $zero
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x0064514c: sb $zero, 0xc74($s1)
    v0 = 1;                                                     // 0x00645150: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00645154: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00645158: move $a0, $s1
    v0 = 0x25;                                                  // 0x0064515c: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00645160: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00645164: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00645168: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064516c: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00645170: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00645174: jal 0x65d140
    a1 = 1;                                                     // 0x00645178: addiu $a1, $zero, 1
    goto label_0x64539c;                                        // 0x0064517c: b 0x64539c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00645180: ld $ra, 0x20($sp)
label_0x645184:
    func_0063b190();  // 63b190                                 // 0x00645184: jal 0x63b190
    a0 = s1;                                                    // 0x00645188: move $a0, $s1
    a0 = v0 & 0xff;                                             // 0x0064518c: andi $a0, $v0, 0xff
    v1 = 2;                                                     // 0x00645190: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6451b4;                          // 0x00645194: beq $a0, $v1, 0x6451b4
    v1 = 1;                                                     // 0x00645198: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6451ac;                          // 0x0064519c: beq $a0, $v1, 0x6451ac
    /* nop */                                                   // 0x006451a0: nop 
    goto label_0x645210;                                        // 0x006451a4: b 0x645210
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x006451a8: lbu $a0, 0xa($s1)
label_0x6451ac:
    goto label_0x64520c;                                        // 0x006451ac: b 0x64520c
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006451b0: sb $zero, 0xa($s1)
label_0x6451b4:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006451b4: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006451b8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006451bc: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006451c0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006451c4: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006451c8: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006451cc: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006451d0: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006451d4: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006451d8: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006451dc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006451e0: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x006451e4: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006451e8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006451ec: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006451f0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006451f4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006451f8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006451fc: jal 0x55efb0
    a0 = s1;                                                    // 0x00645200: move $a0, $s1
    goto label_0x645398;                                        // 0x00645204: b 0x645398
    /* nop */                                                   // 0x00645208: nop 
label_0x64520c:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064520c: lbu $a0, 0xa($s1)
label_0x645210:
    v1 = 0x14;                                                  // 0x00645210: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x64533c;                          // 0x00645214: beq $a0, $v1, 0x64533c
    at = 0x49 << 16;                                            // 0x00645218: lui $at, 0x49
    v1 = 0xa;                                                   // 0x0064521c: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x64533c;                          // 0x00645220: beq $a0, $v1, 0x64533c
    v1 = 3;                                                     // 0x00645224: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6452dc;                          // 0x00645228: beq $a0, $v1, 0x6452dc
    /* nop */                                                   // 0x0064522c: nop 
    v1 = 2;                                                     // 0x00645230: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x645280;                          // 0x00645234: beq $a0, $v1, 0x645280
    v1 = 1;                                                     // 0x00645238: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64525c;                          // 0x0064523c: beq $a0, $v1, 0x64525c
    /* nop */                                                   // 0x00645240: nop 
    if (a0 == 0) goto label_0x645254;                           // 0x00645244: beqz $a0, 0x645254
    /* nop */                                                   // 0x00645248: nop 
    goto label_0x645398;                                        // 0x0064524c: b 0x645398
    /* nop */                                                   // 0x00645250: nop 
label_0x645254:
    v0 = a0 + 1;                                                // 0x00645254: addiu $v0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00645258: sb $v0, 0xa($s1)
label_0x64525c:
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064525c: lbu $a1, 0xa($s1)
    v1 = 0x15;                                                  // 0x00645260: addiu $v1, $zero, 0x15
    v0 = 1;                                                     // 0x00645264: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00645268: move $a0, $s1
    a1 = a1 + 1;                                                // 0x0064526c: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x00645270: sb $a1, 0xa($s1)
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x00645274: sb $v1, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00645278: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x0064527c: sb $v0, 0xd14($s1)
label_0x645280:
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x00645280: lbu $a2, 0xa($s1)
    v0 = 0x4120 << 16;                                          // 0x00645284: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645288: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0064528c: lui $v1, 0x3f80
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00645290: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00645294: move $a0, $s1
    a1 = 0x2051;                                                // 0x00645298: addiu $a1, $zero, 0x2051
    v0 = a2 + 1;                                                // 0x0064529c: addiu $v0, $a2, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006452a0: sb $v0, 0xa($s1)
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x006452a4: sw $v1, 0xbc0($s1)
    func_005a4bf0();  // 5a4bf0                                 // 0x006452a8: jal 0x5a4bf0
    *(uint8_t*)((s1) + 0xbb2) = 0;                              // 0x006452ac: sb $zero, 0xbb2($s1)
    v0 = 0x4120 << 16;                                          // 0x006452b0: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006452b4: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006452b8: mtc1 $zero, $f12
    a1 = 0x2056;                                                // 0x006452bc: addiu $a1, $zero, 0x2056
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006452c0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006452c4: jal 0x5a4bf0
    *(uint8_t*)((s1) + 0xbb2) = s0;                             // 0x006452c8: sb $s0, 0xbb2($s1)
    func_0055efb0();  // 55efb0                                 // 0x006452cc: jal 0x55efb0
    a0 = s1;                                                    // 0x006452d0: move $a0, $s1
    goto label_0x645398;                                        // 0x006452d4: b 0x645398
    /* nop */                                                   // 0x006452d8: nop 
label_0x6452dc:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x006452dc: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x006452e0: jal 0x55eb00
    a0 = s1;                                                    // 0x006452e4: move $a0, $s1
    FPU_F1 = *(float*)((s1) + 0x204);  // Load float            // 0x006452e8: lwc1 $f1, 0x204($s1)
    v1 = 0x428c << 16;                                          // 0x006452ec: lui $v1, 0x428c
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006452f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006452f4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006452f8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x645398;                          // 0x006452fc: bc1t 0x645398
    /* nop */                                                   // 0x00645300: nop 
    v0 = 0xa;                                                   // 0x00645304: addiu $v0, $zero, 0xa
    a1 = 0x5b << 16;                                            // 0x00645308: lui $a1, 0x5b
    a0 = s1;                                                    // 0x0064530c: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00645310: sb $v0, 0xa($s1)
    func_00545910();  // 545910                                 // 0x00645314: jal 0x545910
    a1 = 0x005a9f00;  // a1 + -0x6100                           // 0x00645318: addiu $a1, $a1, -0x6100
    if (v0 == 0) goto label_0x645328;                           // 0x0064531c: beqz $v0, 0x645328
    a1 = 0x5b << 16;                                            // 0x00645320: lui $a1, 0x5b
    *(uint8_t*)((v0) + 0x80) = 0;                               // 0x00645324: sb $zero, 0x80($v0)
label_0x645328:
    a0 = s1;                                                    // 0x00645328: move $a0, $s1
    func_00545910();  // 545910                                 // 0x0064532c: jal 0x545910
    a1 = 0x005a9d70;  // a1 + -0x6290                           // 0x00645330: addiu $a1, $a1, -0x6290
    goto label_0x645398;                                        // 0x00645334: b 0x645398
    /* nop */                                                   // 0x00645338: nop 
label_0x64533c:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0064533c: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00645340: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64538c;                          // 0x00645344: bne $v1, $v0, 0x64538c
    /* nop */                                                   // 0x00645348: nop 
    v1 = *(uint8_t*)((s1) + 0xc88);                             // 0x0064534c: lbu $v1, 0xc88($s1)
    v0 = 2;                                                     // 0x00645350: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x64538c;                          // 0x00645354: bne $v1, $v0, 0x64538c
    /* nop */                                                   // 0x00645358: nop 
    *(uint8_t*)((s1) + 0xc88) = 0;                              // 0x0064535c: sb $zero, 0xc88($s1)
    v0 = 1;                                                     // 0x00645360: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00645364: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00645368: move $a0, $s1
    v0 = 0x25;                                                  // 0x0064536c: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00645370: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00645374: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00645378: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064537c: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00645380: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00645384: jal 0x65d140
    a1 = 1;                                                     // 0x00645388: addiu $a1, $zero, 1
label_0x64538c:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064538c: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x00645390: jal 0x55eb00
    a0 = s1;                                                    // 0x00645394: move $a0, $s1
label_0x645398:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00645398: ld $ra, 0x20($sp)
label_0x64539c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064539c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006453a0: lq $s0, 0($sp)
    return;                                                     // 0x006453a4: jr $ra
    sp = sp + 0x30;                                             // 0x006453a8: addiu $sp, $sp, 0x30
}
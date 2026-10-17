void func_005a5040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a5040: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a5044: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a5048: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 0x11);                               // 0x005a504c: lb $a2, 0x11($a0)
    at = ((unsigned)a2 < (unsigned)0xd) ? 1 : 0;                // 0x005a5050: sltiu $at, $a2, 0xd
    if (at == 0) goto label_0x5a5374;                           // 0x005a5054: beqz $at, 0x5a5374
    s0 = a0;                                                    // 0x005a5058: move $s0, $a0
    a1 = 0x60 << 16;                                            // 0x005a505c: lui $a1, 0x60
    v1 = a2 << 2;                                               // 0x005a5060: sll $v1, $a2, 2
    a1 = 0x005f8d00;  // a1 + -0x7300                           // 0x005a5064: addiu $a1, $a1, -0x7300
    v1 = v1 + a1;                                               // 0x005a5068: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005a506c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a5070: jr $v1
    /* nop */                                                   // 0x005a5074: nop 
    v0 = a2 + 1;                                                // 0x005a5078: addiu $v0, $a2, 1
    a0 = 0;                                                     // 0x005a507c: move $a0, $zero
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a5080: sb $v0, 0x11($s0)
    a1 = 0;                                                     // 0x005a5084: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005a5088: jal 0x1addd0
    a2 = 0x10;                                                  // 0x005a508c: addiu $a2, $zero, 0x10
    func_00546120();  // 546120                                 // 0x005a5090: jal 0x546120
    /* nop */                                                   // 0x005a5094: nop 
    a0 = 0;                                                     // 0x005a5098: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x005a509c: jal 0x5460b0
    a1 = 1;                                                     // 0x005a50a0: addiu $a1, $zero, 1
    v1 = 4;                                                     // 0x005a50a4: addiu $v1, $zero, 4
    goto label_0x5a5374;                                        // 0x005a50a8: b 0x5a5374
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005a50ac: sb $v1, 0x11($s0)
    v0 = a2 + 1;                                                // 0x005a50b0: addiu $v0, $a2, 1
    func_00549240();  // 549240                                 // 0x005a50b4: jal 0x549240
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a50b8: sb $v0, 0x11($s0)
    func_0034e300();  // 34e300                                 // 0x005a50bc: jal 0x34e300
    /* nop */                                                   // 0x005a50c0: nop 
    func_00549b80();  // 549b80                                 // 0x005a50c4: jal 0x549b80
    /* nop */                                                   // 0x005a50c8: nop 
    goto label_0x5a5378;                                        // 0x005a50cc: b 0x5a5378
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a50d0: ld $ra, 0x10($sp)
    v1 = a2 + 1;                                                // 0x005a50d4: addiu $v1, $a2, 1
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005a50d8: sb $v1, 0x11($s0)
    goto label_0x5a5374;                                        // 0x005a50dc: b 0x5a5374
    *(uint8_t*)((s0) + 0x45a) = 0;                              // 0x005a50e0: sb $zero, 0x45a($s0)
    a1 = 1;                                                     // 0x005a50e4: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x005a50e8: move $a0, $zero
    *(uint8_t*)((s0) + 0x45a) = a1;                             // 0x005a50ec: sb $a1, 0x45a($s0)
    v0 = *(int8_t*)((s0) + 0x11);                               // 0x005a50f0: lb $v0, 0x11($s0)
    v0 = v0 + 1;                                                // 0x005a50f4: addiu $v0, $v0, 1
    func_005460b0();  // 5460b0                                 // 0x005a50f8: jal 0x5460b0
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a50fc: sb $v0, 0x11($s0)
    goto label_0x5a5374;                                        // 0x005a5100: b 0x5a5374
    /* nop */                                                   // 0x005a5104: nop 
    v0 = a2 + 1;                                                // 0x005a5108: addiu $v0, $a2, 1
    func_005a5390();  // 5a5390                                 // 0x005a510c: jal 0x5a5390
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a5110: sb $v0, 0x11($s0)
    goto label_0x5a5374;                                        // 0x005a5114: b 0x5a5374
    /* nop */                                                   // 0x005a5118: nop 
    v0 = a2 + 1;                                                // 0x005a511c: addiu $v0, $a2, 1
    func_00549240();  // 549240                                 // 0x005a5120: jal 0x549240
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a5124: sb $v0, 0x11($s0)
    v0 = 0x10;                                                  // 0x005a5128: addiu $v0, $zero, 0x10
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005a512c: sh $v0, 0x16($s0)
    func_005a4d30();  // 5a4d30                                 // 0x005a5130: jal 0x5a4d30
    a0 = *(int8_t*)((s0) + 0x973);                              // 0x005a5134: lb $a0, 0x973($s0)
    goto label_0x5a5374;                                        // 0x005a5138: b 0x5a5374
    /* nop */                                                   // 0x005a513c: nop 
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a5140: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a5144: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a5148: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a514c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a5150: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5a5374;                            // 0x005a5154: bgtz $v1, 0x5a5374
    /* nop */                                                   // 0x005a5158: nop 
    v0 = 7;                                                     // 0x005a515c: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a5160: sb $v0, 0x11($s0)
    a1 = *(uint8_t*)((s0) + 0x973);                             // 0x005a5164: lbu $a1, 0x973($s0)
    func_005a54d0();  // 5a54d0                                 // 0x005a5168: jal 0x5a54d0
    a0 = s0;                                                    // 0x005a516c: move $a0, $s0
    if (v0 == 0) goto label_0x5a5374;                           // 0x005a5170: beqz $v0, 0x5a5374
    /* nop */                                                   // 0x005a5174: nop 
    v1 = *(uint8_t*)((s0) + 0x973);                             // 0x005a5178: lbu $v1, 0x973($s0)
    v0 = 7;                                                     // 0x005a517c: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5a5198;                          // 0x005a5180: bne $v1, $v0, 0x5a5198
    v1 = 9;                                                     // 0x005a5184: addiu $v1, $zero, 9
    v0 = 0x5a;                                                  // 0x005a5188: addiu $v0, $zero, 0x5a
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005a518c: sb $v1, 0x11($s0)
    goto label_0x5a51a4;                                        // 0x005a5190: b 0x5a51a4
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005a5194: sh $v0, 0x16($s0)
label_0x5a5198:
    v0 = *(int8_t*)((s0) + 0x11);                               // 0x005a5198: lb $v0, 0x11($s0)
    v0 = v0 + 1;                                                // 0x005a519c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a51a0: sb $v0, 0x11($s0)
label_0x5a51a4:
    at = 0x33 << 16;                                            // 0x005a51a4: lui $at, 0x33
    func_001c92e0();  // 1c92e0                                 // 0x005a51a8: jal 0x1c92e0
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005a51ac: lw $a0, -0x41ac($at)
    a0 = 0x33 << 16;                                            // 0x005a51b0: lui $a0, 0x33
    func_001c9310();  // 1c9310                                 // 0x005a51b4: jal 0x1c9310
    a0 = 0x0032be54;  // a0 + -0x41ac                           // 0x005a51b8: addiu $a0, $a0, -0x41ac
    goto label_0x5a5374;                                        // 0x005a51bc: b 0x5a5374
    /* nop */                                                   // 0x005a51c0: nop 
    func_00548290();  // 548290                                 // 0x005a51c4: jal 0x548290
    a0 = 0x20;                                                  // 0x005a51c8: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5a5200;                           // 0x005a51cc: beqz $v0, 0x5a5200
    /* nop */                                                   // 0x005a51d0: nop 
    v0 = 0xa;                                                   // 0x005a51d4: addiu $v0, $zero, 0xa
    a0 = 1;                                                     // 0x005a51d8: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005a51dc: jal 0x1b8010
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a51e0: sb $v0, 0x11($s0)
    a0 = 0;                                                     // 0x005a51e4: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x005a51e8: jal 0x5460c0
    a1 = 0xa;                                                   // 0x005a51ec: addiu $a1, $zero, 0xa
    func_001af240();  // 1af240                                 // 0x005a51f0: jal 0x1af240
    /* nop */                                                   // 0x005a51f4: nop 
    goto label_0x5a5374;                                        // 0x005a51f8: b 0x5a5374
    /* nop */                                                   // 0x005a51fc: nop 
label_0x5a5200:
    a0 = *(uint8_t*)((s0) + 0x973);                             // 0x005a5200: lbu $a0, 0x973($s0)
    v1 = a0 + -3;                                               // 0x005a5204: addiu $v1, $a0, -3
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x005a5208: sltiu $at, $v1, 2
    if (at != 0) goto label_0x5a521c;                           // 0x005a520c: bnez $at, 0x5a521c
    v1 = 6;                                                     // 0x005a5210: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x5a5374;                          // 0x005a5214: bne $a0, $v1, 0x5a5374
    /* nop */                                                   // 0x005a5218: nop 
label_0x5a521c:
    func_00546080();  // 546080                                 // 0x005a521c: jal 0x546080
    a0 = 4;                                                     // 0x005a5220: addiu $a0, $zero, 4
    func_005460a0();  // 5460a0                                 // 0x005a5224: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005a5228: addiu $a0, $zero, 0x14
    at = 0x5e << 16;                                            // 0x005a522c: lui $at, 0x5e
    a0 = 0xd2;                                                  // 0x005a5230: addiu $a0, $zero, 0xd2
    v0 = g_005dcd94;  // Global at 0x005dcd94                   // 0x005a5234: lw $v0, -0x326c($at)
    a1 = 0x11b;                                                 // 0x005a5238: addiu $a1, $zero, 0x11b
    a3 = *(int32_t*)(v0);                                       // 0x005a523c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005a5240: jal 0x545fa0
    a2 = 2;                                                     // 0x005a5244: addiu $a2, $zero, 2
    goto label_0x5a5374;                                        // 0x005a5248: b 0x5a5374
    /* nop */                                                   // 0x005a524c: nop 
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a5250: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a5254: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a5258: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a525c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a5260: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5a5374;                            // 0x005a5264: bgtz $v1, 0x5a5374
    /* nop */                                                   // 0x005a5268: nop 
    v0 = *(int8_t*)((s0) + 0x11);                               // 0x005a526c: lb $v0, 0x11($s0)
    a0 = 0;                                                     // 0x005a5270: move $a0, $zero
    a1 = 0xa;                                                   // 0x005a5274: addiu $a1, $zero, 0xa
    v0 = v0 + 1;                                                // 0x005a5278: addiu $v0, $v0, 1
    func_005460c0();  // 5460c0                                 // 0x005a527c: jal 0x5460c0
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a5280: sb $v0, 0x11($s0)
    func_001af240();  // 1af240                                 // 0x005a5284: jal 0x1af240
    /* nop */                                                   // 0x005a5288: nop 
    goto label_0x5a5374;                                        // 0x005a528c: b 0x5a5374
    /* nop */                                                   // 0x005a5290: nop 
    func_005460d0();  // 5460d0                                 // 0x005a5294: jal 0x5460d0
    /* nop */                                                   // 0x005a5298: nop 
    if (v0 == 0) goto label_0x5a5374;                           // 0x005a529c: beqz $v0, 0x5a5374
    /* nop */                                                   // 0x005a52a0: nop 
    func_00549240();  // 549240                                 // 0x005a52a4: jal 0x549240
    /* nop */                                                   // 0x005a52a8: nop 
    func_00550570();  // 550570                                 // 0x005a52ac: jal 0x550570
    a0 = 0x4c;                                                  // 0x005a52b0: addiu $a0, $zero, 0x4c
    a0 = *(int8_t*)((s0) + 0x11);                               // 0x005a52b4: lb $a0, 0x11($s0)
    v1 = 4;                                                     // 0x005a52b8: addiu $v1, $zero, 4
    a0 = a0 + 1;                                                // 0x005a52bc: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0x11) = a0;                              // 0x005a52c0: sb $a0, 0x11($s0)
    goto label_0x5a5374;                                        // 0x005a52c4: b 0x5a5374
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a52c8: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a52cc: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a52d0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a52d4: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a52d8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a52dc: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5a5374;                           // 0x005a52e0: bnez $v1, 0x5a5374
    /* nop */                                                   // 0x005a52e4: nop 
    func_0034e300();  // 34e300                                 // 0x005a52e8: jal 0x34e300
    /* nop */                                                   // 0x005a52ec: nop 
    v1 = 0xa;                                                   // 0x005a52f0: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a52f4: sh $v1, 0x16($s0)
    v1 = *(int8_t*)((s0) + 0x11);                               // 0x005a52f8: lb $v1, 0x11($s0)
    v1 = v1 + 1;                                                // 0x005a52fc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005a5300: sb $v1, 0x11($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a5304: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a5308: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a530c: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a5310: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a5314: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5a5374;                            // 0x005a5318: bgtz $v1, 0x5a5374
    /* nop */                                                   // 0x005a531c: nop 
    v1 = *(uint8_t*)((s0) + 0x973);                             // 0x005a5320: lbu $v1, 0x973($s0)
    v0 = 7;                                                     // 0x005a5324: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5a5354;                          // 0x005a5328: bne $v1, $v0, 0x5a5354
    v0 = 3;                                                     // 0x005a532c: addiu $v0, $zero, 3
    func_005b60a0();  // 5b60a0                                 // 0x005a5330: jal 0x5b60a0
    /* nop */                                                   // 0x005a5334: nop 
    func_001af240();  // 1af240                                 // 0x005a5338: jal 0x1af240
    /* nop */                                                   // 0x005a533c: nop 
    a0 = 0x55 << 16;                                            // 0x005a5340: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x005a5344: jal 0x1af280
    a0 = 0x00549370;  // a0 + -0x6c90                           // 0x005a5348: addiu $a0, $a0, -0x6c90
    goto label_0x5a5374;                                        // 0x005a534c: b 0x5a5374
    /* nop */                                                   // 0x005a5350: nop 
label_0x5a5354:
    if (v1 != v0) goto label_0x5a536c;                          // 0x005a5354: bne $v1, $v0, 0x5a536c
    /* nop */                                                   // 0x005a5358: nop 
    func_00594690();  // 594690                                 // 0x005a535c: jal 0x594690
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005a5360: sb $zero, -0x61f8($gp)
    goto label_0x5a5374;                                        // 0x005a5364: b 0x5a5374
    /* nop */                                                   // 0x005a5368: nop 
label_0x5a536c:
    func_005b6620();  // 5b6620                                 // 0x005a536c: jal 0x5b6620
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005a5370: sb $zero, -0x61f8($gp)
label_0x5a5374:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a5374: ld $ra, 0x10($sp)
label_0x5a5378:
    s0 = *(vec128_t*)(sp);                                      // 0x005a5378: lq $s0, 0($sp)
    return;                                                     // 0x005a537c: jr $ra
    sp = sp + 0x20;                                             // 0x005a5380: addiu $sp, $sp, 0x20
}
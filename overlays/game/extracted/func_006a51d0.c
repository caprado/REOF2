void func_006a51d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a51d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a51d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a51d8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a51dc: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x006a51e0: move $s0, $a0
    a0 = 1;                                                     // 0x006a51e4: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x6a52a4;                          // 0x006a51e8: beq $v1, $a0, 0x6a52a4
    /* nop */                                                   // 0x006a51ec: nop 
    if (v1 == 0) goto label_0x6a5200;                           // 0x006a51f0: beqz $v1, 0x6a5200
    /* nop */                                                   // 0x006a51f4: nop 
    goto label_0x6a53e0;                                        // 0x006a51f8: b 0x6a53e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a51fc: ld $ra, 0x10($sp)
label_0x6a5200:
    v0 = v1 + 1;                                                // 0x006a5200: addiu $v0, $v1, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006a5204: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a5208: sb $v0, 0xa($s0)
    v1 = v0 & 0xffff;                                           // 0x006a520c: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x006a5210: addiu $a0, $zero, 1
    v0 = 0xb4;                                                  // 0x006a5214: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a5218: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a521c: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006a5220: nop 
    v1 = hi;                                                    // 0x006a5224: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x006a5228: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a522c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a5230: nop 
    /* nop */                                                   // 0x006a5234: nop 
    v0 = lo;                                                    // 0x006a5238: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x006a523c: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006a5240: sh $v0, 0xc($s0)
    v1 = v0 & 0xffff;                                           // 0x006a5244: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x006a5248: move $a0, $s0
    v0 = 0x1e;                                                  // 0x006a524c: addiu $v0, $zero, 0x1e
    a1 = 0x66;                                                  // 0x006a5250: addiu $a1, $zero, 0x66
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a5254: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a5258: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006a525c: nop 
    v1 = hi;                                                    // 0x006a5260: mfhi $v1
    v1 = v1 + 0x1e;                                             // 0x006a5264: addiu $v1, $v1, 0x1e
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a5268: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a526c: nop 
    /* nop */                                                   // 0x006a5270: nop 
    v0 = lo;                                                    // 0x006a5274: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a5278: sh $v0, 0xe($s0)
    func_006a53f0();  // 6a53f0                                 // 0x006a527c: jal 0x6a53f0
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x006a5280: sh $zero, 0x10($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a5284: jal 0x55efb0
    a0 = s0;                                                    // 0x006a5288: move $a0, $s0
    *(uint16_t*)((s0) + 0x9a) = 0;                              // 0x006a528c: sh $zero, 0x9a($s0)
    v1 = *(uint8_t*)((s0) + 0x16c);                             // 0x006a5290: lbu $v1, 0x16c($s0)
    if (v1 == 0) goto label_0x6a53dc;                           // 0x006a5294: beqz $v1, 0x6a53dc
    /* nop */                                                   // 0x006a5298: nop 
    goto label_0x6a53dc;                                        // 0x006a529c: b 0x6a53dc
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006a52a0: sh $zero, 0xe($s0)
label_0x6a52a4:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006a52a4: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006a52a8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006a52ac: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a52b0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a52b4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6a52c8;                           // 0x006a52b8: bgez $v0, 0x6a52c8
    /* nop */                                                   // 0x006a52bc: nop 
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a52c0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a52c4: sb $zero, 0xa($s0)
label_0x6a52c8:
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x006a52c8: lh $v0, 0x10($s0)
    if (v0 != 0) goto label_0x6a52e4;                           // 0x006a52cc: bnez $v0, 0x6a52e4
    /* nop */                                                   // 0x006a52d0: nop 
    v0 = *(uint8_t*)((s0) + 0x16c);                             // 0x006a52d4: lbu $v0, 0x16c($s0)
    if (v0 == 0) goto label_0x6a52e4;                           // 0x006a52d8: beqz $v0, 0x6a52e4
    /* nop */                                                   // 0x006a52dc: nop 
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006a52e0: sh $zero, 0xe($s0)
label_0x6a52e4:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a52e4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a52e8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a52ec: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a52f0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a52f4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6a53a4;                           // 0x006a52f8: bgez $v0, 0x6a53a4
    /* nop */                                                   // 0x006a52fc: nop 
    v0 = *(uint8_t*)((s0) + 0x16c);                             // 0x006a5300: lbu $v0, 0x16c($s0)
    if (v0 == 0) goto label_0x6a534c;                           // 0x006a5304: beqz $v0, 0x6a534c
    a0 = 1;                                                     // 0x006a5308: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006a530c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006a5310: addiu $a0, $zero, 1
    a1 = 0x800;                                                 // 0x006a5314: addiu $a1, $zero, 0x800
    v1 = -0x800;                                                // 0x006a5318: addiu $v1, $zero, -0x800
    if (v0 == 0) a1 = v1;                                       // 0x006a531c: movz $a1, $v1, $v0
    a0 = 0x1e;                                                  // 0x006a5320: addiu $a0, $zero, 0x1e
    *(uint16_t*)((s0) + 0x9a) = a1;                             // 0x006a5324: sh $a1, 0x9a($s0)
    v0 = 1;                                                     // 0x006a5328: addiu $v0, $zero, 1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a532c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006a5330: div $zero, $a0, $v1
    /* nop */                                                   // 0x006a5334: nop 
    /* nop */                                                   // 0x006a5338: nop 
    v1 = lo;                                                    // 0x006a533c: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a5340: sh $v1, 0xe($s0)
    goto label_0x6a53a4;                                        // 0x006a5344: b 0x6a53a4
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006a5348: sh $v0, 0x10($s0)
label_0x6a534c:
    func_001ae5c0();  // 1ae5c0                                 // 0x006a534c: jal 0x1ae5c0
    /* nop */                                                   // 0x006a5350: nop 
    v0 = v0 & 0xffff;                                           // 0x006a5354: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x006a5358: addiu $a0, $zero, 1
    v0 = v0 & 0x1ff;                                            // 0x006a535c: andi $v0, $v0, 0x1ff
    v0 = v0 + -0xff;                                            // 0x006a5360: addiu $v0, $v0, -0xff
    v0 = v0 << 2;                                               // 0x006a5364: sll $v0, $v0, 2
    func_001ae5c0();  // 1ae5c0                                 // 0x006a5368: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006a536c: sh $v0, 0x9a($s0)
    v1 = v0 & 0xffff;                                           // 0x006a5370: andi $v1, $v0, 0xffff
    v0 = 0x3c;                                                  // 0x006a5374: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a5378: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a537c: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006a5380: nop 
    v1 = hi;                                                    // 0x006a5384: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x006a5388: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a538c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a5390: nop 
    /* nop */                                                   // 0x006a5394: nop 
    v0 = lo;                                                    // 0x006a5398: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a539c: sh $v0, 0xe($s0)
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x006a53a0: sh $zero, 0x10($s0)
label_0x6a53a4:
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006a53a4: lh $a1, 0x92($s0)
    v0 = 0x73 << 16;                                            // 0x006a53a8: lui $v0, 0x73
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x006a53ac: lh $v1, 0x9a($s0)
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a53b0: addiu $v0, $v0, 0x5190
    v1 = a1 + v1;                                               // 0x006a53b4: addu $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006a53b8: sh $v1, 0x92($s0)
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a53bc: lbu $a1, 0xbb9($s0)
    v1 = a1 << 1;                                               // 0x006a53c0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a53c4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a53c8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a53cc: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a53d0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a53d4: jal 0x55eb00
    a0 = s0;                                                    // 0x006a53d8: move $a0, $s0
label_0x6a53dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a53dc: ld $ra, 0x10($sp)
label_0x6a53e0:
    s0 = *(vec128_t*)(sp);                                      // 0x006a53e0: lq $s0, 0($sp)
    return;                                                     // 0x006a53e4: jr $ra
    sp = sp + 0x20;                                             // 0x006a53e8: addiu $sp, $sp, 0x20
}
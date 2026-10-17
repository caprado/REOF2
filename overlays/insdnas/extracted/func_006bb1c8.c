void func_006bb1c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t5 = a0;                                                    // 0x006bb1c8: move $t5, $a0
    a0 = a1;                                                    // 0x006bb1cc: move $a0, $a1
    t4 = a2;                                                    // 0x006bb1d0: move $t4, $a2
    if (t1 == 0) goto label_0x6bb3fc;                           // 0x006bb1d4: beqz $t1, 0x6bb3fc
    v0 = 0x800;                                                 // 0x006bb1d8: addiu $v0, $zero, 0x800
    v0 = *(uint8_t*)(t0);                                       // 0x006bb1dc: lbu $v0, 0($t0)
    v1 = 0x1f;                                                  // 0x006bb1e0: addiu $v1, $zero, 0x1f
    *(uint32_t*)(a0) = v0;                                      // 0x006bb1e4: sw $v0, 0($a0)
    *(uint32_t*)(t4) = 0;                                       // 0x006bb1e8: sw $zero, 0($t4)
    v0 = *(int32_t*)(a0);                                       // 0x006bb1ec: lw $v0, 0($a0)
    v0 = v0 & 0x1f;                                             // 0x006bb1f0: andi $v0, $v0, 0x1f
    if (v0 != v1) { t3 = *(int32_t*)(t4); goto label_0x6bb230; }  // 0x006bb1f4: bnel $v0, $v1, 0x6bb230
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb1f8: lw $t3, 0($t4)
    /* nop */                                                   // 0x006bb1fc: nop 
label_0x6bb200:
    v0 = *(int32_t*)(t4);                                       // 0x006bb200: lw $v0, 0($t4)
    v1 = t0 + v0;                                               // 0x006bb204: addu $v1, $t0, $v0
    t2 = v0 + 1;                                                // 0x006bb208: addiu $t2, $v0, 1
    v0 = v0 + 2;                                                // 0x006bb20c: addiu $v0, $v0, 2
    v0 = ((unsigned)t1 < (unsigned)v0) ? 1 : 0;                 // 0x006bb210: sltu $v0, $t1, $v0
    if (v0 != 0) goto label_0x6bb3e8;                           // 0x006bb214: bnez $v0, 0x6bb3e8
    /* nop */                                                   // 0x006bb218: nop 
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006bb21c: lbu $v0, 1($v1)
    v0 = v0 & 0x80;                                             // 0x006bb220: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6bb200;                           // 0x006bb224: bnez $v0, 0x6bb200
    *(uint32_t*)(t4) = t2;                                      // 0x006bb228: sw $t2, 0($t4)
    t3 = *(int32_t*)(t4);                                       // 0x006bb22c: lw $t3, 0($t4)
label_0x6bb230:
    v1 = t3 + 2;                                                // 0x006bb230: addiu $v1, $t3, 2
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x006bb234: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x6bb3fc;                           // 0x006bb238: bnez $v1, 0x6bb3fc
    v0 = 0x800;                                                 // 0x006bb23c: addiu $v0, $zero, 0x800
    a1 = t0 + t3;                                               // 0x006bb240: addu $a1, $t0, $t3
    t2 = a1 + 1;                                                // 0x006bb244: addiu $t2, $a1, 1
    v0 = *(int8_t*)(t2);                                        // 0x006bb248: lb $v0, 0($t2)
    if (v0 < 0) goto label_0x6bb270;                            // 0x006bb24c: bltz $v0, 0x6bb270
    v1 = *(uint8_t*)(t2);                                       // 0x006bb250: lbu $v1, 0($t2)
    v0 = v1 & 0xff;                                             // 0x006bb254: andi $v0, $v1, 0xff
    a0 = a1 + 2;                                                // 0x006bb258: addiu $a0, $a1, 2
    *(uint32_t*)((a3) + 4) = v0;                                // 0x006bb25c: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x006bb260: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x006bb264: addu $v0, $v0, $v1
    goto label_0x6bb31c;                                        // 0x006bb268: b 0x6bb31c
    v0 = v0 + 2;                                                // 0x006bb26c: addiu $v0, $v0, 2
label_0x6bb270:
    v1 = v1 & 0xff;                                             // 0x006bb270: andi $v1, $v1, 0xff
    v0 = 0x80;                                                  // 0x006bb274: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x6bb2a8;                          // 0x006bb278: bne $v1, $v0, 0x6bb2a8
    v0 = 0x81;                                                  // 0x006bb27c: addiu $v0, $zero, 0x81
    v1 = *(int32_t*)(a0);                                       // 0x006bb280: lw $v1, 0($a0)
    v1 = v1 & 0x20;                                             // 0x006bb284: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x6bb3fc;                           // 0x006bb288: beqz $v1, 0x6bb3fc
    v0 = 0x801;                                                 // 0x006bb28c: addiu $v0, $zero, 0x801
    v0 = a1 + 2;                                                // 0x006bb290: addiu $v0, $a1, 2
    *(uint32_t*)((a3) + 4) = 0;                                 // 0x006bb294: sw $zero, 4($a3)
    *(uint32_t*)(a3) = v0;                                      // 0x006bb298: sw $v0, 0($a3)
    goto label_0x6bb3f0;                                        // 0x006bb29c: b 0x6bb3f0
    *(uint32_t*)(t5) = 0;                                       // 0x006bb2a0: sw $zero, 0($t5)
    /* nop */                                                   // 0x006bb2a4: nop 
label_0x6bb2a8:
    if (v1 != v0) { v0 = 0x82; goto label_0x6bb2e0; }           // 0x006bb2a8: bnel $v1, $v0, 0x6bb2e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb2ac: addiu $v0, $zero, 0x82
    v1 = t3 + 3;                                                // 0x006bb2b0: addiu $v1, $t3, 3
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x006bb2b4: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x6bb3fc;                           // 0x006bb2b8: bnez $v1, 0x6bb3fc
    v0 = 0x800;                                                 // 0x006bb2bc: addiu $v0, $zero, 0x800
    v0 = *(uint8_t*)((t2) + 1);                                 // 0x006bb2c0: lbu $v0, 1($t2)
    a0 = a1 + 3;                                                // 0x006bb2c4: addiu $a0, $a1, 3
    *(uint32_t*)((a3) + 4) = v0;                                // 0x006bb2c8: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x006bb2cc: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x006bb2d0: addu $v0, $v0, $v1
    goto label_0x6bb31c;                                        // 0x006bb2d4: b 0x6bb31c
    v0 = v0 + 3;                                                // 0x006bb2d8: addiu $v0, $v0, 3
    /* nop */                                                   // 0x006bb2dc: nop 
label_0x6bb2e0:
    if (v1 != v0) goto label_0x6bb328;                          // 0x006bb2e0: bne $v1, $v0, 0x6bb328
    v0 = 0x83;                                                  // 0x006bb2e4: addiu $v0, $zero, 0x83
    v1 = t3 + 4;                                                // 0x006bb2e8: addiu $v1, $t3, 4
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x006bb2ec: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x6bb3fc;                           // 0x006bb2f0: bnez $v1, 0x6bb3fc
    v0 = 0x800;                                                 // 0x006bb2f4: addiu $v0, $zero, 0x800
    v0 = *(uint8_t*)((t2) + 1);                                 // 0x006bb2f8: lbu $v0, 1($t2)
    a0 = a1 + 4;                                                // 0x006bb2fc: addiu $a0, $a1, 4
    v1 = *(uint8_t*)((t2) + 2);                                 // 0x006bb300: lbu $v1, 2($t2)
    v0 = v0 << 8;                                               // 0x006bb304: sll $v0, $v0, 8
    v0 = v0 | v1;                                               // 0x006bb308: or $v0, $v0, $v1
    *(uint32_t*)((a3) + 4) = v0;                                // 0x006bb30c: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x006bb310: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x006bb314: addu $v0, $v0, $v1
    v0 = v0 + 4;                                                // 0x006bb318: addiu $v0, $v0, 4
label_0x6bb31c:
    *(uint32_t*)(t5) = v0;                                      // 0x006bb31c: sw $v0, 0($t5)
    goto label_0x6bb3f0;                                        // 0x006bb320: b 0x6bb3f0
    *(uint32_t*)(a3) = a0;                                      // 0x006bb324: sw $a0, 0($a3)
label_0x6bb328:
    if (v1 != v0) goto label_0x6bb380;                          // 0x006bb328: bne $v1, $v0, 0x6bb380
    v0 = 0x84;                                                  // 0x006bb32c: addiu $v0, $zero, 0x84
    v1 = t3 + 5;                                                // 0x006bb330: addiu $v1, $t3, 5
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x006bb334: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x6bb3fc;                           // 0x006bb338: bnez $v1, 0x6bb3fc
    v0 = 0x800;                                                 // 0x006bb33c: addiu $v0, $zero, 0x800
    v0 = *(uint8_t*)((t2) + 1);                                 // 0x006bb340: lbu $v0, 1($t2)
    a1 = a1 + 5;                                                // 0x006bb344: addiu $a1, $a1, 5
    v1 = *(uint8_t*)((t2) + 2);                                 // 0x006bb348: lbu $v1, 2($t2)
    a0 = *(uint8_t*)((t2) + 3);                                 // 0x006bb34c: lbu $a0, 3($t2)
    v0 = v0 << 0x10;                                            // 0x006bb350: sll $v0, $v0, 0x10
    v1 = v1 << 8;                                               // 0x006bb354: sll $v1, $v1, 8
    v0 = v0 | v1;                                               // 0x006bb358: or $v0, $v0, $v1
    v0 = v0 | a0;                                               // 0x006bb35c: or $v0, $v0, $a0
    *(uint32_t*)((a3) + 4) = v0;                                // 0x006bb360: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x006bb364: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x006bb368: addu $v0, $v0, $v1
    v0 = v0 + 5;                                                // 0x006bb36c: addiu $v0, $v0, 5
    *(uint32_t*)(t5) = v0;                                      // 0x006bb370: sw $v0, 0($t5)
    goto label_0x6bb3f0;                                        // 0x006bb374: b 0x6bb3f0
    *(uint32_t*)(a3) = a1;                                      // 0x006bb378: sw $a1, 0($a3)
    /* nop */                                                   // 0x006bb37c: nop 
label_0x6bb380:
    if (v1 != v0) goto label_0x6bb3e0;                          // 0x006bb380: bne $v1, $v0, 0x6bb3e0
    v1 = t3 + 6;                                                // 0x006bb384: addiu $v1, $t3, 6
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x006bb388: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x6bb3fc;                           // 0x006bb38c: bnez $v1, 0x6bb3fc
    v0 = 0x800;                                                 // 0x006bb390: addiu $v0, $zero, 0x800
    a0 = *(uint8_t*)((t2) + 2);                                 // 0x006bb394: lbu $a0, 2($t2)
    a2 = a1 + 6;                                                // 0x006bb398: addiu $a2, $a1, 6
    v0 = *(uint8_t*)((t2) + 1);                                 // 0x006bb39c: lbu $v0, 1($t2)
    v1 = *(uint8_t*)((t2) + 3);                                 // 0x006bb3a0: lbu $v1, 3($t2)
    a0 = a0 << 0x10;                                            // 0x006bb3a4: sll $a0, $a0, 0x10
    a1 = *(uint8_t*)((t2) + 4);                                 // 0x006bb3a8: lbu $a1, 4($t2)
    v0 = v0 << 0x18;                                            // 0x006bb3ac: sll $v0, $v0, 0x18
    v1 = v1 << 8;                                               // 0x006bb3b0: sll $v1, $v1, 8
    v1 = v1 | a0;                                               // 0x006bb3b4: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x006bb3b8: or $v0, $v0, $a1
    v0 = v0 | v1;                                               // 0x006bb3bc: or $v0, $v0, $v1
    *(uint32_t*)((a3) + 4) = v0;                                // 0x006bb3c0: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x006bb3c4: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x006bb3c8: addu $v0, $v0, $v1
    v0 = v0 + 6;                                                // 0x006bb3cc: addiu $v0, $v0, 6
    *(uint32_t*)(t5) = v0;                                      // 0x006bb3d0: sw $v0, 0($t5)
    goto label_0x6bb3f0;                                        // 0x006bb3d4: b 0x6bb3f0
    *(uint32_t*)(a3) = a2;                                      // 0x006bb3d8: sw $a2, 0($a3)
    /* nop */                                                   // 0x006bb3dc: nop 
label_0x6bb3e0:
    return;                                                     // 0x006bb3e0: jr $ra
    v0 = 0x801;                                                 // 0x006bb3e4: addiu $v0, $zero, 0x801
label_0x6bb3e8:
    return;                                                     // 0x006bb3e8: jr $ra
    v0 = 0x800;                                                 // 0x006bb3ec: addiu $v0, $zero, 0x800
label_0x6bb3f0:
    v0 = *(int32_t*)(t5);                                       // 0x006bb3f0: lw $v0, 0($t5)
    v0 = ((unsigned)t1 < (unsigned)v0) ? 1 : 0;                 // 0x006bb3f4: sltu $v0, $t1, $v0
    v0 = v0 << 0xb;                                             // 0x006bb3f8: sll $v0, $v0, 0xb
label_0x6bb3fc:
    return;                                                     // 0x006bb3fc: jr $ra
}
void func_00556050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00556050: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556054: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00556058: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0055605c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x556080;                           // 0x00556060: bnez $v0, 0x556080
    s0 = a0;                                                    // 0x00556064: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00556068: jal 0x623e60
    /* nop */                                                   // 0x0055606c: nop 
    if (v0 == 0) goto label_0x556080;                           // 0x00556070: beqz $v0, 0x556080
    /* nop */                                                   // 0x00556074: nop 
    goto label_0x556358;                                        // 0x00556078: b 0x556358
    v0 = 1;                                                     // 0x0055607c: addiu $v0, $zero, 1
label_0x556080:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00556080: lbu $v1, 0xa($s0)
    v0 = 0x15;                                                  // 0x00556084: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x556098;                          // 0x00556088: beq $v1, $v0, 0x556098
    /* nop */                                                   // 0x0055608c: nop 
    goto label_0x556318;                                        // 0x00556090: b 0x556318
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x00556094: lbu $v0, 0xcea($s0)
label_0x556098:
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00556098: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x0055609c: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x005560a0: addiu $v1, $v1, 0x6f95
    v0 = 9;                                                     // 0x005560a4: addiu $v0, $zero, 9
    a0 = a1 << 4;                                               // 0x005560a8: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x005560ac: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005560b0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005560b4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005560b8: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x556314;                          // 0x005560bc: bne $v1, $v0, 0x556314
    /* nop */                                                   // 0x005560c0: nop 
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x005560c4: lbu $a0, 0xc8c($s0)
    v0 = 0x39 << 16;                                            // 0x005560c8: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x005560cc: addiu $v0, $v0, 0x7b64
    v1 = a0 << 4;                                               // 0x005560d0: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005560d4: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005560d8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005560dc: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005560e0: lh $v0, 0($v0)
    if (v0 > 0) goto label_0x556104;                            // 0x005560e4: bgtz $v0, 0x556104
    v0 = 0x16;                                                  // 0x005560e8: addiu $v0, $zero, 0x16
    a0 = s0;                                                    // 0x005560ec: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005560f0: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x005560f4: jal 0x65d140
    a1 = 1;                                                     // 0x005560f8: addiu $a1, $zero, 1
    goto label_0x556314;                                        // 0x005560fc: b 0x556314
    /* nop */                                                   // 0x00556100: nop 
label_0x556104:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00556104: lwc1 $f1, 0x1e4($s0)
    v0 = 0x41c0 << 16;                                          // 0x00556108: lui $v0, 0x41c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055610c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00556110: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00556114: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x556148;                          // 0x00556118: bc1t 0x556148
    a0 = s0;                                                    // 0x0055611c: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00556120: lw $v0, 0xf90($s0)
    v0 = v0 & 0x20;                                             // 0x00556124: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x556148;                           // 0x00556128: bnez $v0, 0x556148
    v0 = 0x16;                                                  // 0x0055612c: addiu $v0, $zero, 0x16
    a0 = s0;                                                    // 0x00556130: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00556134: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00556138: jal 0x65d140
    a1 = 1;                                                     // 0x0055613c: addiu $a1, $zero, 1
    goto label_0x556314;                                        // 0x00556140: b 0x556314
    /* nop */                                                   // 0x00556144: nop 
label_0x556148:
    func_001afb80();  // 1afb80                                 // 0x00556148: jal 0x1afb80
    /* nop */                                                   // 0x0055614c: nop 
    v1 = 1;                                                     // 0x00556150: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x556314;                          // 0x00556154: bne $v0, $v1, 0x556314
    /* nop */                                                   // 0x00556158: nop 
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x0055615c: lbu $a1, 0xc8c($s0)
    v1 = 0x39 << 16;                                            // 0x00556160: lui $v1, 0x39
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x00556164: addiu $v1, $v1, 0x7b46
    v0 = 0x6c;                                                  // 0x00556168: addiu $v0, $zero, 0x6c
    a0 = a1 << 4;                                               // 0x0055616c: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x00556170: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00556174: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00556178: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0055617c: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x556314;                          // 0x00556180: bne $v1, $v0, 0x556314
    at = 0x49 << 16;                                            // 0x00556184: lui $at, 0x49
    v0 = 0x20 << 16;                                            // 0x00556188: lui $v0, 0x20
    v1 = g_00490038;  // Global at 0x00490038                   // 0x0055618c: lw $v1, 0x38($at)
    v0 = v1 & v0;                                               // 0x00556190: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x556314;                           // 0x00556194: bnez $v0, 0x556314
    /* nop */                                                   // 0x00556198: nop 
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x0055619c: lwc1 $f1, 0x204($s0)
    FPU_F0 = *(float*)((s0) + 0x20c);  // Load float            // 0x005561a0: lwc1 $f0, 0x20c($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005561a4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x556314;                          // 0x005561a8: bc1t 0x556314
    at = 0x31 << 16;                                            // 0x005561ac: lui $at, 0x31
    a0 = 0x4348 << 16;                                          // 0x005561b0: lui $a0, 0x4348
    a3 = g_003137ba;  // Global at 0x003137ba                   // 0x005561b4: lhu $a3, 0x37ba($at)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005561b8: mtc1 $a0, $f0
    t3 = 0x38 << 16;                                            // 0x005561bc: lui $t3, 0x38
    t0 = 0;                                                     // 0x005561c0: move $t0, $zero
    a0 = 0x40 << 16;                                            // 0x005561c4: lui $a0, 0x40
    v0 = 0x29;                                                  // 0x005561c8: addiu $v0, $zero, 0x29
    t6 = 0x17;                                                  // 0x005561cc: addiu $t6, $zero, 0x17
    v1 = 0x2c;                                                  // 0x005561d0: addiu $v1, $zero, 0x2c
    t3 = 0x00386c10;  // t3 + 0x6c10                            // 0x005561d4: addiu $t3, $t3, 0x6c10
    t5 = 0xb;                                                   // 0x005561d8: addiu $t5, $zero, 0xb
    a1 = 0xdb0;                                                 // 0x005561dc: addiu $a1, $zero, 0xdb0
    at = 0x31 << 16;                                            // 0x005561e0: lui $at, 0x31
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x005561e4: lhu $a2, 0x37bc($at)
    goto label_0x5562f0;                                        // 0x005561e8: b 0x5562f0
    a0 = 0x00403db0;  // a0 + 0x3db0                            // 0x005561ec: addiu $a0, $a0, 0x3db0
label_0x5561f0:
    t2 = a0 + t1;                                               // 0x005561f0: addu $t2, $a0, $t1
    t1 = *(int8_t*)(t2);                                        // 0x005561f4: lb $t1, 0($t2)
    if (t1 == 0) goto label_0x5562ec;                           // 0x005561f8: beqz $t1, 0x5562ec
    /* nop */                                                   // 0x005561fc: nop 
    t1 = *(int8_t*)((t2) + 1);                                  // 0x00556200: lb $t1, 1($t2)
    if (t1 == 0) goto label_0x5562ec;                           // 0x00556204: beqz $t1, 0x5562ec
    /* nop */                                                   // 0x00556208: nop 
    t1 = *(uint8_t*)((t2) + 3);                                 // 0x0055620c: lbu $t1, 3($t2)
    if (t1 == v1) goto label_0x55624c;                          // 0x00556210: beq $t1, $v1, 0x55624c
    /* nop */                                                   // 0x00556214: nop 
    if (t1 == v0) goto label_0x556228;                          // 0x00556218: beq $t1, $v0, 0x556228
    /* nop */                                                   // 0x0055621c: nop 
    goto label_0x5562f0;                                        // 0x00556220: b 0x5562f0
    t0 = t0 + 1;                                                // 0x00556224: addiu $t0, $t0, 1
label_0x556228:
    t1 = *(uint8_t*)((t2) + 8);                                 // 0x00556228: lbu $t1, 8($t2)
    t1 = t1 + -7;                                               // 0x0055622c: addiu $t1, $t1, -7
    at = ((unsigned)t1 < (unsigned)2) ? 1 : 0;                  // 0x00556230: sltiu $at, $t1, 2
    if (at != 0) goto label_0x5562ec;                           // 0x00556234: bnez $at, 0x5562ec
    /* nop */                                                   // 0x00556238: nop 
    if (a3 != t6) goto label_0x55624c;                          // 0x0055623c: bne $a3, $t6, 0x55624c
    /* nop */                                                   // 0x00556240: nop 
    if (a2 == t5) goto label_0x5562ec;                          // 0x00556244: beq $a2, $t5, 0x5562ec
    /* nop */                                                   // 0x00556248: nop 
label_0x55624c:
    t1 = *(uint8_t*)((t2) + 6);                                 // 0x0055624c: lbu $t1, 6($t2)
    t4 = *(uint8_t*)((s0) + 3);                                 // 0x00556250: lbu $t4, 3($s0)
    t1 = t1 << 3;                                               // 0x00556254: sll $t1, $t1, 3
    t2 = t4 << 2;                                               // 0x00556258: sll $t2, $t4, 2
    t4 = t2 + t4;                                               // 0x0055625c: addu $t4, $t2, $t4
    t2 = t4 << 2;                                               // 0x00556260: sll $t2, $t4, 2
    t2 = t4 + t2;                                               // 0x00556264: addu $t2, $t4, $t2
    t2 = t2 << 4;                                               // 0x00556268: sll $t2, $t2, 4
    t2 = t3 + t2;                                               // 0x0055626c: addu $t2, $t3, $t2
    t1 = t1 + t2;                                               // 0x00556270: addu $t1, $t1, $t2
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x00556274: lwc1 $f1, 0($t1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00556278: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5562ec;                         // 0x0055627c: bc1f 0x5562ec
    /* nop */                                                   // 0x00556280: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00556284: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x5562c8;                           // 0x00556288: beqz $v0, 0x5562c8
    /* nop */                                                   // 0x0055628c: nop 
    v0 = v0 + -1;                                               // 0x00556290: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00556294: sh $v0, 0xc($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00556298: lh $v0, 0xe($s0)
    if (v0 == 0) goto label_0x5562ac;                           // 0x0055629c: beqz $v0, 0x5562ac
    /* nop */                                                   // 0x005562a0: nop 
    v0 = v0 + -1;                                               // 0x005562a4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005562a8: sh $v0, 0xe($s0)
label_0x5562ac:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005562ac: lh $v0, 0xe($s0)
    if (v0 != 0) goto label_0x5562c8;                           // 0x005562b0: bnez $v0, 0x5562c8
    a0 = s0;                                                    // 0x005562b4: move $a0, $s0
    func_001b84b0();  // 1b84b0                                 // 0x005562b8: jal 0x1b84b0
    a1 = 1;                                                     // 0x005562bc: addiu $a1, $zero, 1
    v0 = 1;                                                     // 0x005562c0: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005562c4: sh $v0, 0xe($s0)
label_0x5562c8:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005562c8: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5562e4;                           // 0x005562cc: bnez $v0, 0x5562e4
    v0 = 0;                                                     // 0x005562d0: move $v0, $zero
    a0 = 0x55;                                                  // 0x005562d4: addiu $a0, $zero, 0x55
    func_005433f0();  // 5433f0                                 // 0x005562d8: jal 0x5433f0
    a1 = 1;                                                     // 0x005562dc: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x005562e0: move $v0, $zero
label_0x5562e4:
    goto label_0x55635c;                                        // 0x005562e4: b 0x55635c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005562e8: ld $ra, 0x10($sp)
label_0x5562ec:
    t0 = t0 + 1;                                                // 0x005562ec: addiu $t0, $t0, 1
label_0x5562f0:
    t1 = ((unsigned)t0 < (unsigned)0x32) ? 1 : 0;               // 0x005562f0: sltiu $t1, $t0, 0x32
    if (t1 != 0) goto label_0x5561f0;                           // 0x005562f4: bnez $t1, 0x5561f0
    t1 = lo = (uint64_t)t0 * a1; hi = high32;                   // 0x005562f8: mult $t1, $t0, $a1
    at = 0x31 << 16;                                            // 0x005562fc: lui $at, 0x31
    v1 = 0x3c;                                                  // 0x00556300: addiu $v1, $zero, 0x3c
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00556304: lbu $a0, 0x37ac($at)
    v0 = 0x78;                                                  // 0x00556308: addiu $v0, $zero, 0x78
    if (a0 == 0) v1 = v0;                                       // 0x0055630c: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00556310: sh $v1, 0xc($s0)
label_0x556314:
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x00556314: lbu $v0, 0xcea($s0)
label_0x556318:
    v0 = v0 & 0x80;                                             // 0x00556318: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x556358;                           // 0x0055631c: beqz $v0, 0x556358
    v0 = 0;                                                     // 0x00556320: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00556324: lw $v0, 0xf90($s0)
    v0 = v0 & 0x440;                                            // 0x00556328: andi $v0, $v0, 0x440
    if (v0 != 0) goto label_0x55633c;                           // 0x0055632c: bnez $v0, 0x55633c
    a0 = s0;                                                    // 0x00556330: move $a0, $s0
    goto label_0x556358;                                        // 0x00556334: b 0x556358
    v0 = 0;                                                     // 0x00556338: move $v0, $zero
label_0x55633c:
    func_005551a0();  // 5551a0                                 // 0x0055633c: jal 0x5551a0
    /* nop */                                                   // 0x00556340: nop 
    if (v0 == 0) goto label_0x556354;                           // 0x00556344: beqz $v0, 0x556354
    /* nop */                                                   // 0x00556348: nop 
    goto label_0x556358;                                        // 0x0055634c: b 0x556358
    v0 = 1;                                                     // 0x00556350: addiu $v0, $zero, 1
label_0x556354:
    v0 = 0;                                                     // 0x00556354: move $v0, $zero
label_0x556358:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00556358: ld $ra, 0x10($sp)
label_0x55635c:
    s0 = *(vec128_t*)(sp);                                      // 0x0055635c: lq $s0, 0($sp)
    return;                                                     // 0x00556360: jr $ra
    sp = sp + 0x20;                                             // 0x00556364: addiu $sp, $sp, 0x20
}
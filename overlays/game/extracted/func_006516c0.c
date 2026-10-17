void func_006516c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006516c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006516c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006516c8: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x006516cc: jal 0x63b190
    s0 = a0;                                                    // 0x006516d0: move $s0, $a0
    if (v0 == 0) goto label_0x651734;                           // 0x006516d4: beqz $v0, 0x651734
    /* nop */                                                   // 0x006516d8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006516dc: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006516e0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006516e4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006516e8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006516ec: move $a0, $s0
    v1 = a1 & v1;                                               // 0x006516f0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006516f4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006516f8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006516fc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00651700: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00651704: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00651708: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0065170c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00651710: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651714: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651718: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0065171c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00651720: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00651724: jal 0x55efb0
    a0 = s0;                                                    // 0x00651728: move $a0, $s0
    goto label_0x651a44;                                        // 0x0065172c: b 0x651a44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00651730: ld $ra, 0x10($sp)
label_0x651734:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00651734: lbu $a1, 0xa($s0)
    at = ((unsigned)a1 < (unsigned)0xc) ? 1 : 0;                // 0x00651738: sltiu $at, $a1, 0xc
    if (at == 0) goto label_0x651a40;                           // 0x0065173c: beqz $at, 0x651a40
    a0 = 0x75 << 16;                                            // 0x00651740: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x00651744: sll $v1, $a1, 2
    a0 = 0x00753580;  // a0 + 0x3580                            // 0x00651748: addiu $a0, $a0, 0x3580
    v1 = v1 + a0;                                               // 0x0065174c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00651750: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00651754: jr $v1
    /* nop */                                                   // 0x00651758: nop 
label_0x65175c:
    v1 = 0x80;                                                  // 0x0065175c: addiu $v1, $zero, 0x80
    v0 = 1;                                                     // 0x00651760: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00651764: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x00651768: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x0065176c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00651770: sb $v0, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x00651774: lui $v1, 0x3f80
    v0 = 1;                                                     // 0x00651778: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x0065177c: sw $v1, 0xbc0($s0)
    a0 = s0;                                                    // 0x00651780: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00651784: jal 0x63b140
    *(uint8_t*)((s0) + 0xd36) = v0;                             // 0x00651788: sb $v0, 0xd36($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0065178c: sw $zero, 0x4e4($s0)
    v0 = 1;                                                     // 0x00651790: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00651794: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00651798: sw $zero, 0x4ec($s0)
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0065179c: sh $zero, 0xbe0($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006517a0: sb $v0, 0xa($s0)
label_0x6517a4:
    func_0055eff0();  // 55eff0                                 // 0x006517a4: jal 0x55eff0
    a0 = s0;                                                    // 0x006517a8: move $a0, $s0
    v0 = 0xc120 << 16;                                          // 0x006517ac: lui $v0, 0xc120
    a1 = 0x72 << 16;                                            // 0x006517b0: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006517b4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006517b8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006517bc: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x006517c0: jal 0x5a4ff0
    a1 = 0x0071e090;  // a1 + -0x1f70                           // 0x006517c4: addiu $a1, $a1, -0x1f70
    at = 0x49 << 16;                                            // 0x006517c8: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006517cc: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006517d0: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x651a40;                          // 0x006517d4: bne $a0, $v1, 0x651a40
    /* nop */                                                   // 0x006517d8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006517dc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006517e0: addiu $v1, $v1, 1
    goto label_0x651a40;                                        // 0x006517e4: b 0x651a40
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006517e8: sb $v1, 0xa($s0)
label_0x6517ec:
    v0 = 0x3f80 << 16;                                          // 0x006517ec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006517f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006517f4: jal 0x55eb00
    a0 = s0;                                                    // 0x006517f8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006517fc: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x00651800: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00651804: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x65185c;                          // 0x00651808: bne $v1, $a1, 0x65185c
    /* nop */                                                   // 0x0065180c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00651810: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x00651814: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x00651818: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x0065181c: move $a0, $s0
    v0 = v1 & v0;                                               // 0x00651820: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x00651824: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x00651828: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0065182c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00651830: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00651834: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00651838: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0065183c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00651840: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651844: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651848: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0065184c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00651850: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00651854: jal 0x55efb0
    a0 = s0;                                                    // 0x00651858: move $a0, $s0
label_0x65185c:
    a1 = *(uint8_t*)((s0) + 0x116);                             // 0x0065185c: lbu $a1, 0x116($s0)
    if (a1 == 0) goto label_0x651a40;                           // 0x00651860: beqz $a1, 0x651a40
    /* nop */                                                   // 0x00651864: nop 
    *(uint8_t*)((s0) + 0x116) = 0;                              // 0x00651868: sb $zero, 0x116($s0)
    a0 = 0xff;                                                  // 0x0065186c: addiu $a0, $zero, 0xff
    v1 = *(uint8_t*)((s0) + 0x117);                             // 0x00651870: lbu $v1, 0x117($s0)
    if (v1 != a0) goto label_0x651918;                          // 0x00651874: bne $v1, $a0, 0x651918
    /* nop */                                                   // 0x00651878: nop 
    v1 = *(uint8_t*)((s0) + 0x118);                             // 0x0065187c: lbu $v1, 0x118($s0)
    if (v1 != a0) goto label_0x651918;                          // 0x00651880: bne $v1, $a0, 0x651918
    /* nop */                                                   // 0x00651884: nop 
    v1 = *(uint8_t*)((s0) + 0x119);                             // 0x00651888: lbu $v1, 0x119($s0)
    if (v1 != a0) goto label_0x651918;                          // 0x0065188c: bne $v1, $a0, 0x651918
    /* nop */                                                   // 0x00651890: nop 
    v1 = *(uint8_t*)((s0) + 0x11a);                             // 0x00651894: lbu $v1, 0x11a($s0)
    if (v1 != a0) goto label_0x651918;                          // 0x00651898: bne $v1, $a0, 0x651918
    /* nop */                                                   // 0x0065189c: nop 
    a1 = a1 & 0xff;                                             // 0x006518a0: andi $a1, $a1, 0xff
    a0 = 2;                                                     // 0x006518a4: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x651a40;                          // 0x006518a8: beq $a1, $a0, 0x651a40
    v1 = 1;                                                     // 0x006518ac: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6518c0;                          // 0x006518b0: beq $a1, $v1, 0x6518c0
    /* nop */                                                   // 0x006518b4: nop 
    goto label_0x651a40;                                        // 0x006518b8: b 0x651a40
    /* nop */                                                   // 0x006518bc: nop 
label_0x6518c0:
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006518c0: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006518c4: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006518c8: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006518cc: lbu $v1, 0xa($s0)
    at = (v1 < 4) ? 1 : 0;                                      // 0x006518d0: slti $at, $v1, 4
    if (at == 0) goto label_0x6518e4;                           // 0x006518d4: beqz $at, 0x6518e4
    v1 = 0xa;                                                   // 0x006518d8: addiu $v1, $zero, 0xa
    goto label_0x651a40;                                        // 0x006518dc: b 0x651a40
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006518e0: sb $v1, 0xa($s0)
label_0x6518e4:
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006518e4: sb $a0, 8($s0)
    v0 = 0x24;                                                  // 0x006518e8: addiu $v0, $zero, 0x24
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006518ec: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x006518f0: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006518f4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006518f8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006518fc: sb $zero, 0xb($s0)
    a1 = 1;                                                     // 0x00651900: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00651904: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00651908: jal 0x65d140
    *(uint8_t*)((s0) + 0xb) = a1;                               // 0x0065190c: sb $a1, 0xb($s0)
    goto label_0x651a40;                                        // 0x00651910: b 0x651a40
    /* nop */                                                   // 0x00651914: nop 
label_0x651918:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00651918: lbu $v1, 0xa($s0)
    at = (v1 < 4) ? 1 : 0;                                      // 0x0065191c: slti $at, $v1, 4
    if (at == 0) goto label_0x651934;                           // 0x00651920: beqz $at, 0x651934
    v1 = 2;                                                     // 0x00651924: addiu $v1, $zero, 2
    v1 = 0xa;                                                   // 0x00651928: addiu $v1, $zero, 0xa
    goto label_0x651a40;                                        // 0x0065192c: b 0x651a40
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00651930: sb $v1, 0xa($s0)
label_0x651934:
    v0 = 0x24;                                                  // 0x00651934: addiu $v0, $zero, 0x24
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00651938: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0065193c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00651940: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00651944: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00651948: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0065194c: sb $zero, 0xb($s0)
    a1 = 1;                                                     // 0x00651950: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00651954: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00651958: jal 0x65d140
    *(uint8_t*)((s0) + 0xb) = a1;                               // 0x0065195c: sb $a1, 0xb($s0)
    goto label_0x651a40;                                        // 0x00651960: b 0x651a40
    /* nop */                                                   // 0x00651964: nop 
label_0x651968:
    v0 = 5;                                                     // 0x00651968: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x0065196c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00651970: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00651974: sb $v0, 0xa($s0)
    v0 = 0x4080 << 16;                                          // 0x00651978: lui $v0, 0x4080
    a1 = 0x72 << 16;                                            // 0x0065197c: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651980: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00651984: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651988: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0065198c: jal 0x5a4ff0
    a1 = 0x0071e088;  // a1 + -0x1f78                           // 0x00651990: addiu $a1, $a1, -0x1f78
    goto label_0x651a40;                                        // 0x00651994: b 0x651a40
    /* nop */                                                   // 0x00651998: nop 
label_0x65199c:
    v0 = a1 + 1;                                                // 0x0065199c: addiu $v0, $a1, 1
    a0 = s0;                                                    // 0x006519a0: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x006519a4: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006519a8: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006519ac: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x006519b0: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006519b4: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006519b8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006519bc: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x006519c0: jal 0x5a4ff0
    a1 = 0x0071e098;  // a1 + -0x1f68                           // 0x006519c4: addiu $a1, $a1, -0x1f68
    goto label_0x651a40;                                        // 0x006519c8: b 0x651a40
    /* nop */                                                   // 0x006519cc: nop 
label_0x6519d0:
    v0 = 0x3f80 << 16;                                          // 0x006519d0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006519d4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006519d8: jal 0x55eb00
    a0 = s0;                                                    // 0x006519dc: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006519e0: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x006519e4: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006519e8: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x651a40;                          // 0x006519ec: bne $v1, $a1, 0x651a40
    /* nop */                                                   // 0x006519f0: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006519f4: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x006519f8: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x006519fc: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x00651a00: move $a0, $s0
    v0 = v1 & v0;                                               // 0x00651a04: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x00651a08: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x00651a0c: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00651a10: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00651a14: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00651a18: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00651a1c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00651a20: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00651a24: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651a28: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651a2c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00651a30: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00651a34: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00651a38: jal 0x55efb0
    a0 = s0;                                                    // 0x00651a3c: move $a0, $s0
label_0x651a40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00651a40: ld $ra, 0x10($sp)
label_0x651a44:
    s0 = *(vec128_t*)(sp);                                      // 0x00651a44: lq $s0, 0($sp)
    return;                                                     // 0x00651a48: jr $ra
    sp = sp + 0x20;                                             // 0x00651a4c: addiu $sp, $sp, 0x20
}
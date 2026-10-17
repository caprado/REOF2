void func_00641f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00641f50: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00641f54: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00641f58: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00641f5c: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00641f60: lw $v0, 0xbb8($a0)
    s0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x00641f64: lbu $s0, 0xbb2($a0)
    v0 = v0 & 8;                                                // 0x00641f68: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x641f78;                           // 0x00641f6c: beqz $v0, 0x641f78
    s1 = a0;                                                    // 0x00641f70: move $s1, $a0
    s0 = 3;                                                     // 0x00641f74: daddiu $s0, $zero, 3
label_0x641f78:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x00641f78: lhu $v1, 0x546($s1)
    v0 = 0xff;                                                  // 0x00641f7c: addiu $v0, $zero, 0xff
    v1 = v1 | 0xc;                                              // 0x00641f80: ori $v1, $v1, 0xc
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x00641f84: sh $v1, 0x546($s1)
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x00641f88: sb $v0, 0x32($s1)
    v0 = *(int32_t*)((s1) + 0xbbc);                             // 0x00641f8c: lw $v0, 0xbbc($s1)
    v0 = v0 & 0x400;                                            // 0x00641f90: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x642088;                           // 0x00641f94: beqz $v0, 0x642088
    a0 = s1;                                                    // 0x00641f98: move $a0, $s1
    at = 0x49 << 16;                                            // 0x00641f9c: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00641fa0: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00641fa4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x642084;                          // 0x00641fa8: bne $v1, $v0, 0x642084
    /* nop */                                                   // 0x00641fac: nop 
    a2 = *(uint8_t*)((s1) + 0xc8a);                             // 0x00641fb0: lbu $a2, 0xc8a($s1)
    a0 = v1 + 1;                                                // 0x00641fb4: addiu $a0, $v1, 1
    v0 = 0x39 << 16;                                            // 0x00641fb8: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x00641fbc: addiu $v0, $v0, 0x7b68
    v1 = a2 << 4;                                               // 0x00641fc0: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x00641fc4: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00641fc8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00641fcc: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00641fd0: lhu $v0, 0($v0)
    if (a0 == v0) goto label_0x641fe4;                          // 0x00641fd4: beq $a0, $v0, 0x641fe4
    a0 = s1;                                                    // 0x00641fd8: move $a0, $s1
    func_0065f360();  // 65f360                                 // 0x00641fdc: jal 0x65f360
    a1 = 2;                                                     // 0x00641fe0: addiu $a1, $zero, 2
label_0x641fe4:
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x00641fe4: sb $zero, 0xc74($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00641fe8: lbu $v0, 0xa($s1)
    if (v0 != 0) goto label_0x642074;                           // 0x00641fec: bnez $v0, 0x642074
    v0 = 6;                                                     // 0x00641ff0: addiu $v0, $zero, 6
    v0 = 1;                                                     // 0x00641ff4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00641ff8: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00641ffc: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00642000: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00642004: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00642008: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064200c: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00642010: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00642014: jal 0x65d140
    a1 = 1;                                                     // 0x00642018: addiu $a1, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064201c: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00642020: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00642024: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00642028: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064202c: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00642030: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00642034: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00642038: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064203c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642040: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00642044: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00642048: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0064204c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00642050: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642054: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642058: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064205c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00642060: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00642064: jal 0x55efb0
    a0 = s1;                                                    // 0x00642068: move $a0, $s1
    goto label_0x642794;                                        // 0x0064206c: b 0x642794
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00642070: ld $ra, 0x20($sp)
label_0x642074:
    a0 = s1;                                                    // 0x00642074: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642078: sb $v0, 0xa($s1)
    func_0065d140();  // 65d140                                 // 0x0064207c: jal 0x65d140
    a1 = 1;                                                     // 0x00642080: addiu $a1, $zero, 1
label_0x642084:
    a0 = s1;                                                    // 0x00642084: move $a0, $s1
label_0x642088:
    func_0063b190();  // 63b190                                 // 0x00642088: jal 0x63b190
    /* nop */                                                   // 0x0064208c: nop 
    if (v0 == 0) goto label_0x6420f0;                           // 0x00642090: beqz $v0, 0x6420f0
    /* nop */                                                   // 0x00642094: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00642098: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064209c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006420a0: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006420a4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006420a8: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006420ac: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006420b0: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006420b4: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006420b8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006420bc: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006420c0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006420c4: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x006420c8: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006420cc: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006420d0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006420d4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006420d8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006420dc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006420e0: jal 0x55efb0
    a0 = s1;                                                    // 0x006420e4: move $a0, $s1
    goto label_0x642790;                                        // 0x006420e8: b 0x642790
    /* nop */                                                   // 0x006420ec: nop 
label_0x6420f0:
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x006420f0: lbu $a1, 0xa($s1)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x006420f4: sltiu $at, $a1, 8
    if (at == 0) goto label_0x642790;                           // 0x006420f8: beqz $at, 0x642790
    a0 = 0x75 << 16;                                            // 0x006420fc: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x00642100: sll $v1, $a1, 2
    a0 = 0x00753420;  // a0 + 0x3420                            // 0x00642104: addiu $a0, $a0, 0x3420
    v1 = v1 + a0;                                               // 0x00642108: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0064210c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00642110: jr $v1
    /* nop */                                                   // 0x00642114: nop 
    v0 = a1 + 1;                                                // 0x00642118: addiu $v0, $a1, 1
    v1 = 9;                                                     // 0x0064211c: addiu $v1, $zero, 9
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642120: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00642124: move $a0, $s1
    v0 = 1;                                                     // 0x00642128: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x0064212c: sb $v1, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00642130: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x00642134: sb $v0, 0xd14($s1)
    at = 0x31 << 16;                                            // 0x00642138: lui $at, 0x31
    v1 = 0x384;                                                 // 0x0064213c: addiu $v1, $zero, 0x384
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00642140: lbu $a0, 0x37ac($at)
    v0 = 0x708;                                                 // 0x00642144: addiu $v0, $zero, 0x708
    if (a0 == 0) v1 = v0;                                       // 0x00642148: movz $v1, $v0, $a0
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0064214c: sh $v1, 0xe($s1)
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00642150: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x642190;                           // 0x00642154: bnez $v0, 0x642190
    /* nop */                                                   // 0x00642158: nop 
    func_001afb10();  // 1afb10                                 // 0x0064215c: jal 0x1afb10
    /* nop */                                                   // 0x00642160: nop 
    v1 = 1;                                                     // 0x00642164: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x642190;                          // 0x00642168: bne $v0, $v1, 0x642190
    /* nop */                                                   // 0x0064216c: nop 
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x00642170: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x642190;                           // 0x00642174: beqz $v0, 0x642190
    at = 0x31 << 16;                                            // 0x00642178: lui $at, 0x31
    v1 = 0xf;                                                   // 0x0064217c: addiu $v1, $zero, 0xf
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00642180: lbu $a0, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x00642184: addiu $v0, $zero, 0x1e
    if (a0 == 0) v1 = v0;                                       // 0x00642188: movz $v1, $v0, $a0
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0064218c: sh $v1, 0xe($s1)
label_0x642190:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00642190: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00642194: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642198: sb $v0, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064219c: lbu $v1, 0xa($s1)
    v0 = 0x3f80 << 16;                                          // 0x006421a0: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x006421a4: move $a0, $s1
    v1 = v1 + 1;                                                // 0x006421a8: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006421ac: sb $v1, 0xa($s1)
    func_0055eff0();  // 55eff0                                 // 0x006421b0: jal 0x55eff0
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x006421b4: sw $v0, 0xbc0($s1)
    a0 = *(uint8_t*)((s1) + 0xc8a);                             // 0x006421b8: lbu $a0, 0xc8a($s1)
    v0 = 0x39 << 16;                                            // 0x006421bc: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x006421c0: addiu $v0, $v0, 0x7b68
    v1 = a0 << 4;                                               // 0x006421c4: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006421c8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006421cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006421d0: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x006421d4: lhu $v0, 0($v0)
    if (v0 == 0) goto label_0x642208;                           // 0x006421d8: beqz $v0, 0x642208
    v0 = 0x4120 << 16;                                          // 0x006421dc: lui $v0, 0x4120
    v1 = 2;                                                     // 0x006421e0: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006421e4: mtc1 $v0, $f13
    *(uint8_t*)((s1) + 0xc89) = v1;                             // 0x006421e8: sb $v1, 0xc89($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006421ec: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006421f0: move $a0, $s1
    func_005a4bf0();  // 5a4bf0                                 // 0x006421f4: jal 0x5a4bf0
    a1 = 0x2036;                                                // 0x006421f8: addiu $a1, $zero, 0x2036
    v1 = 5;                                                     // 0x006421fc: addiu $v1, $zero, 5
    goto label_0x64223c;                                        // 0x00642200: b 0x64223c
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x00642204: sb $v1, 0xb($s1)
label_0x642208:
    a1 = *(uint8_t*)((s1) + 0xc89);                             // 0x00642208: lbu $a1, 0xc89($s1)
    v0 = 0x4120 << 16;                                          // 0x0064220c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642210: mtc1 $v0, $f13
    v1 = 0x73 << 16;                                            // 0x00642214: lui $v1, 0x73
    v1 = 0x00728f70;  // v1 + -0x7090                           // 0x00642218: addiu $v1, $v1, -0x7090
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064221c: mtc1 $zero, $f12
    v0 = a1 << 1;                                               // 0x00642220: sll $v0, $a1, 1
    v0 = v1 + v0;                                               // 0x00642224: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x00642228: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064222c: jal 0x5a4bf0
    a0 = s1;                                                    // 0x00642230: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc89);                             // 0x00642234: lbu $v1, 0xc89($s1)
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x00642238: sb $v1, 0xb($s1)
label_0x64223c:
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x0064223c: lbu $a0, 2($s1)
    v1 = 1;                                                     // 0x00642240: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x642790;                          // 0x00642244: bne $a0, $v1, 0x642790
    v1 = 6;                                                     // 0x00642248: addiu $v1, $zero, 6
    goto label_0x642790;                                        // 0x0064224c: b 0x642790
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00642250: sb $v1, 0xa($s1)
    t0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x00642254: lbu $t0, 0xbb1($s1)
    v1 = s0 & 0xff;                                             // 0x00642258: andi $v1, $s0, 0xff
    v0 = v1 << 1;                                               // 0x0064225c: sll $v0, $v1, 1
    a2 = 0x73 << 16;                                            // 0x00642260: lui $a2, 0x73
    v1 = v0 + v1;                                               // 0x00642264: addu $v1, $v0, $v1
    a2 = 0x00728e80;  // a2 + -0x7180                           // 0x00642268: addiu $a2, $a2, -0x7180
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x0064226c: lbu $v0, 0xb($s1)
    v1 = v1 << 3;                                               // 0x00642270: sll $v1, $v1, 3
    FPU_F13 = *(float*)((s1) + 0xbc0);  // Load float           // 0x00642274: lwc1 $f13, 0xbc0($s1)
    a0 = s1;                                                    // 0x00642278: move $a0, $s1
    a3 = t0 << 1;                                               // 0x0064227c: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x00642280: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x00642284: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x00642288: addu $a2, $a2, $a3
    v0 = v0 << 2;                                               // 0x0064228c: sll $v0, $v0, 2
    v1 = v1 + a2;                                               // 0x00642290: addu $v1, $v1, $a2
    v0 = v0 + v1;                                               // 0x00642294: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00642298: lwc1 $f12, 0($v0)
    func_00545580();  // 545580                                 // 0x0064229c: jal 0x545580
    a1 = 0;                                                     // 0x006422a0: move $a1, $zero
    if (v0 == 0) goto label_0x642320;                           // 0x006422a4: beqz $v0, 0x642320
    /* nop */                                                   // 0x006422a8: nop 
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x006422ac: lbu $a0, 0xa($s1)
    at = 0x31 << 16;                                            // 0x006422b0: lui $at, 0x31
    v1 = 0x258;                                                 // 0x006422b4: addiu $v1, $zero, 0x258
    v0 = 0x4b0;                                                 // 0x006422b8: addiu $v0, $zero, 0x4b0
    a0 = a0 + 1;                                                // 0x006422bc: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x006422c0: sb $a0, 0xa($s1)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006422c4: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x006422c8: movz $v1, $v0, $a0
    func_001afb50();  // 1afb50                                 // 0x006422cc: jal 0x1afb50
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006422d0: sh $v1, 0xc($s1)
    a1 = 1;                                                     // 0x006422d4: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x642314;                          // 0x006422d8: bne $v0, $a1, 0x642314
    at = 0x49 << 16;                                            // 0x006422dc: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x006422e0: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006422e4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x642304;                          // 0x006422e8: bne $v1, $v0, 0x642304
    /* nop */                                                   // 0x006422ec: nop 
    a2 = *(uint8_t*)((s1) + 0xc8a);                             // 0x006422f0: lbu $a2, 0xc8a($s1)
    func_0065f360();  // 65f360                                 // 0x006422f4: jal 0x65f360
    a0 = s1;                                                    // 0x006422f8: move $a0, $s1
    goto label_0x642324;                                        // 0x006422fc: b 0x642324
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x00642300: lwc1 $f12, 0xbc0($s1)
label_0x642304:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00642304: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00642308: addiu $v0, $v0, 1
    goto label_0x642320;                                        // 0x0064230c: b 0x642320
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642310: sb $v0, 0xa($s1)
label_0x642314:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00642314: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00642318: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064231c: sb $v0, 0xa($s1)
label_0x642320:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x00642320: lwc1 $f12, 0xbc0($s1)
label_0x642324:
    func_0055eb00();  // 55eb00                                 // 0x00642324: jal 0x55eb00
    a0 = s1;                                                    // 0x00642328: move $a0, $s1
    goto label_0x642790;                                        // 0x0064232c: b 0x642790
    /* nop */                                                   // 0x00642330: nop 
    func_001afb50();  // 1afb50                                 // 0x00642334: jal 0x1afb50
    /* nop */                                                   // 0x00642338: nop 
    a1 = 1;                                                     // 0x0064233c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x642790;                          // 0x00642340: bne $v0, $a1, 0x642790
    /* nop */                                                   // 0x00642344: nop 
    a2 = *(uint8_t*)((s1) + 0xc8a);                             // 0x00642348: lbu $a2, 0xc8a($s1)
    v1 = 0x39 << 16;                                            // 0x0064234c: lui $v1, 0x39
    v1 = 0x00397b68;  // v1 + 0x7b68                            // 0x00642350: addiu $v1, $v1, 0x7b68
    a0 = a2 << 4;                                               // 0x00642354: sll $a0, $a2, 4
    a0 = a0 - a2;                                               // 0x00642358: subu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x0064235c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00642360: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00642364: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x64248c;                           // 0x00642368: beqz $v1, 0x64248c
    a2 = v1 & 0xff;                                             // 0x0064236c: andi $a2, $v1, 0xff
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00642370: lbu $v1, 3($s1)
    v1 = v1 + 1;                                                // 0x00642374: addiu $v1, $v1, 1
    if (a2 == v1) goto label_0x64248c;                          // 0x00642378: beq $a2, $v1, 0x64248c
    at = (a2 < 5) ? 1 : 0;                                      // 0x0064237c: slti $at, $a2, 5
    if (at == 0) goto label_0x6423ec;                           // 0x00642380: beqz $at, 0x6423ec
    a0 = a2 + -1;                                               // 0x00642384: addiu $a0, $a2, -1
    v1 = a2 << 4;                                               // 0x00642388: sll $v1, $a2, 4
    a0 = 0x48 << 16;                                            // 0x0064238c: lui $a0, 0x48
    a2 = v1 + a2;                                               // 0x00642390: addu $a2, $v1, $a2
    a0 = 0x0047b17b;  // a0 + -0x4e85                           // 0x00642394: addiu $a0, $a0, -0x4e85
    a2 = a2 << 8;                                               // 0x00642398: sll $a2, $a2, 8
    v1 = 0x15;                                                  // 0x0064239c: addiu $v1, $zero, 0x15
    a0 = a0 + a2;                                               // 0x006423a0: addu $a0, $a0, $a2
    a0 = *(uint8_t*)(a0);                                       // 0x006423a4: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x64248c;                          // 0x006423a8: beq $a0, $v1, 0x64248c
    /* nop */                                                   // 0x006423ac: nop 
    v0 = 6;                                                     // 0x006423b0: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x006423b4: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006423b8: jal 0x65d140
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006423bc: sb $v0, 0xa($s1)
    func_001afb10();  // 1afb10                                 // 0x006423c0: jal 0x1afb10
    /* nop */                                                   // 0x006423c4: nop 
    v1 = 1;                                                     // 0x006423c8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x642790;                          // 0x006423cc: bne $v0, $v1, 0x642790
    /* nop */                                                   // 0x006423d0: nop 
    *(uint8_t*)((s1) + 0xb4c) = 0;                              // 0x006423d4: sb $zero, 0xb4c($s1)
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x006423d8: lbu $a1, 3($s1)
    func_00585be0();  // 585be0                                 // 0x006423dc: jal 0x585be0
    a0 = *(uint8_t*)((s1) + 0xc8a);                             // 0x006423e0: lbu $a0, 0xc8a($s1)
    goto label_0x642790;                                        // 0x006423e4: b 0x642790
    /* nop */                                                   // 0x006423e8: nop 
label_0x6423ec:
    func_00662190();  // 662190                                 // 0x006423ec: jal 0x662190
    /* nop */                                                   // 0x006423f0: nop 
    if (v0 != 0) goto label_0x64243c;                           // 0x006423f4: bnez $v0, 0x64243c
    /* nop */                                                   // 0x006423f8: nop 
    v0 = 6;                                                     // 0x006423fc: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x00642400: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642404: sb $v0, 0xa($s1)
    func_0065d140();  // 65d140                                 // 0x00642408: jal 0x65d140
    a1 = 1;                                                     // 0x0064240c: addiu $a1, $zero, 1
    func_001afb10();  // 1afb10                                 // 0x00642410: jal 0x1afb10
    /* nop */                                                   // 0x00642414: nop 
    v1 = 1;                                                     // 0x00642418: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x642790;                          // 0x0064241c: bne $v0, $v1, 0x642790
    /* nop */                                                   // 0x00642420: nop 
    *(uint8_t*)((s1) + 0xb4c) = 0;                              // 0x00642424: sb $zero, 0xb4c($s1)
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x00642428: lbu $a1, 3($s1)
    func_00585be0();  // 585be0                                 // 0x0064242c: jal 0x585be0
    a0 = *(uint8_t*)((s1) + 0xc8a);                             // 0x00642430: lbu $a0, 0xc8a($s1)
    goto label_0x642790;                                        // 0x00642434: b 0x642790
    /* nop */                                                   // 0x00642438: nop 
label_0x64243c:
    a0 = *(uint8_t*)((v0) + 0x54b);                             // 0x0064243c: lbu $a0, 0x54b($v0)
    v1 = 0x15;                                                  // 0x00642440: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x64248c;                          // 0x00642444: beq $a0, $v1, 0x64248c
    /* nop */                                                   // 0x00642448: nop 
    v0 = 6;                                                     // 0x0064244c: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x00642450: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642454: sb $v0, 0xa($s1)
    func_0065d140();  // 65d140                                 // 0x00642458: jal 0x65d140
    a1 = 1;                                                     // 0x0064245c: addiu $a1, $zero, 1
    func_001afb10();  // 1afb10                                 // 0x00642460: jal 0x1afb10
    /* nop */                                                   // 0x00642464: nop 
    v1 = 1;                                                     // 0x00642468: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x642790;                          // 0x0064246c: bne $v0, $v1, 0x642790
    /* nop */                                                   // 0x00642470: nop 
    *(uint8_t*)((s1) + 0xb4c) = 0;                              // 0x00642474: sb $zero, 0xb4c($s1)
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x00642478: lbu $a1, 3($s1)
    func_00585be0();  // 585be0                                 // 0x0064247c: jal 0x585be0
    a0 = *(uint8_t*)((s1) + 0xc8a);                             // 0x00642480: lbu $a0, 0xc8a($s1)
    goto label_0x642790;                                        // 0x00642484: b 0x642790
    /* nop */                                                   // 0x00642488: nop 
label_0x64248c:
    v1 = *(uint8_t*)((s1) + 0xb4c);                             // 0x0064248c: lbu $v1, 0xb4c($s1)
    if (v1 == 0) goto label_0x6424ac;                           // 0x00642490: beqz $v1, 0x6424ac
    /* nop */                                                   // 0x00642494: nop 
    a0 = *(uint8_t*)((s1) + 0xb4d);                             // 0x00642498: lbu $a0, 0xb4d($s1)
    v1 = *(uint8_t*)((s1) + 0xdab);                             // 0x0064249c: lbu $v1, 0xdab($s1)
    if (a0 == v1) goto label_0x6424ac;                          // 0x006424a0: beq $a0, $v1, 0x6424ac
    /* nop */                                                   // 0x006424a4: nop 
    *(uint8_t*)((s1) + 0xb4c) = 0;                              // 0x006424a8: sb $zero, 0xb4c($s1)
label_0x6424ac:
    a0 = *(uint8_t*)((s1) + 0xb4c);                             // 0x006424ac: lbu $a0, 0xb4c($s1)
    v1 = 1;                                                     // 0x006424b0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6424cc;                          // 0x006424b4: bne $a0, $v1, 0x6424cc
    /* nop */                                                   // 0x006424b8: nop 
    *(uint8_t*)((s1) + 0xb4c) = 0;                              // 0x006424bc: sb $zero, 0xb4c($s1)
    v1 = 5;                                                     // 0x006424c0: addiu $v1, $zero, 5
    goto label_0x642790;                                        // 0x006424c4: b 0x642790
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006424c8: sb $v1, 0xa($s1)
label_0x6424cc:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006424cc: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006424d0: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006424d4: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006424d8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006424dc: dsra32 $v1, $v1, 0x10
    if (v1 == 0) goto label_0x6424f8;                           // 0x006424e0: beqz $v1, 0x6424f8
    /* nop */                                                   // 0x006424e4: nop 
    a0 = *(uint8_t*)((s1) + 0xb4c);                             // 0x006424e8: lbu $a0, 0xb4c($s1)
    v1 = 2;                                                     // 0x006424ec: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x642790;                          // 0x006424f0: bne $a0, $v1, 0x642790
    /* nop */                                                   // 0x006424f4: nop 
label_0x6424f8:
    *(uint8_t*)((s1) + 0xb4c) = 0;                              // 0x006424f8: sb $zero, 0xb4c($s1)
    v0 = 6;                                                     // 0x006424fc: addiu $v0, $zero, 6
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642500: sb $v0, 0xa($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00642504: lh $v0, 0xc($s1)
    if (v0 != 0) goto label_0x642524;                           // 0x00642508: bnez $v0, 0x642524
    a0 = s1;                                                    // 0x0064250c: move $a0, $s1
    a2 = *(uint8_t*)((s1) + 0xc8a);                             // 0x00642510: lbu $a2, 0xc8a($s1)
    a0 = s1;                                                    // 0x00642514: move $a0, $s1
    func_0065f360();  // 65f360                                 // 0x00642518: jal 0x65f360
    a1 = 2;                                                     // 0x0064251c: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x00642520: move $a0, $s1
label_0x642524:
    func_0065d140();  // 65d140                                 // 0x00642524: jal 0x65d140
    a1 = 1;                                                     // 0x00642528: addiu $a1, $zero, 1
    goto label_0x642790;                                        // 0x0064252c: b 0x642790
    /* nop */                                                   // 0x00642530: nop 
    func_001afb10();  // 1afb10                                 // 0x00642534: jal 0x1afb10
    *(uint8_t*)((s1) + 0x32) = 0;                               // 0x00642538: sb $zero, 0x32($s1)
    v1 = 1;                                                     // 0x0064253c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6425b4;                          // 0x00642540: bne $v0, $v1, 0x6425b4
    at = 0x49 << 16;                                            // 0x00642544: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 0xbb4);                             // 0x00642548: lbu $v1, 0xbb4($s1)
    if (v1 == 0) goto label_0x6425b4;                           // 0x0064254c: beqz $v1, 0x6425b4
    /* nop */                                                   // 0x00642550: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00642554: lh $v1, 0xe($s1)
    if (v1 == 0) goto label_0x64256c;                           // 0x00642558: beqz $v1, 0x64256c
    /* nop */                                                   // 0x0064255c: nop 
    v1 = v1 + -1;                                               // 0x00642560: addiu $v1, $v1, -1
    goto label_0x642790;                                        // 0x00642564: b 0x642790
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00642568: sh $v1, 0xe($s1)
label_0x64256c:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064256c: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00642570: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642574: sb $v0, 0xa($s1)
    a3 = *(int8_t*)((s1) + 0x10af);                             // 0x00642578: lb $a3, 0x10af($s1)
    a1 = *(uint8_t*)((s1) + 0x10ad);                            // 0x0064257c: lbu $a1, 0x10ad($s1)
    a2 = *(uint8_t*)((s1) + 0x10ae);                            // 0x00642580: lbu $a2, 0x10ae($s1)
    func_007e4bb0();  // 7e4bb0                                 // 0x00642584: jal 0x7e4bb0
    a0 = s1;                                                    // 0x00642588: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064258c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00642590: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x642790;                           // 0x00642594: bnez $v1, 0x642790
    /* nop */                                                   // 0x00642598: nop 
    a2 = *(uint8_t*)((s1) + 0x10ad);                            // 0x0064259c: lbu $a2, 0x10ad($s1)
    a0 = s1;                                                    // 0x006425a0: move $a0, $s1
    func_0065f360();  // 65f360                                 // 0x006425a4: jal 0x65f360
    a1 = 2;                                                     // 0x006425a8: addiu $a1, $zero, 2
    goto label_0x642790;                                        // 0x006425ac: b 0x642790
    /* nop */                                                   // 0x006425b0: nop 
label_0x6425b4:
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x006425b4: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006425b8: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x642790;                          // 0x006425bc: bne $a0, $v1, 0x642790
    /* nop */                                                   // 0x006425c0: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006425c4: lh $v0, 0xe($s1)
    if (v0 == 0) goto label_0x6425d8;                           // 0x006425c8: beqz $v0, 0x6425d8
    /* nop */                                                   // 0x006425cc: nop 
    v0 = v0 + -1;                                               // 0x006425d0: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006425d4: sh $v0, 0xe($s1)
label_0x6425d8:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006425d8: lh $v0, 0xe($s1)
    if (v0 == 0) goto label_0x642610;                           // 0x006425dc: beqz $v0, 0x642610
    v0 = 0x10;                                                  // 0x006425e0: addiu $v0, $zero, 0x10
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006425e4: lbu $v1, 0xbb0($s1)
    v0 = 0x73 << 16;                                            // 0x006425e8: lui $v0, 0x73
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x006425ec: addiu $v0, $v0, -0x7b00
    a0 = *(int32_t*)((s1) + 0xbc4);                             // 0x006425f0: lw $a0, 0xbc4($s1)
    v1 = v1 << 2;                                               // 0x006425f4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006425f8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006425fc: lw $v0, 0($v0)
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x00642600: sltu $v0, $a0, $v0
    if (v0 != 0) goto label_0x642618;                           // 0x00642604: bnez $v0, 0x642618
    /* nop */                                                   // 0x00642608: nop 
    v0 = 0x10;                                                  // 0x0064260c: addiu $v0, $zero, 0x10
label_0x642610:
    *(uint32_t*)((s1) + 0xf88) = v0;                            // 0x00642610: sw $v0, 0xf88($s1)
    *(uint32_t*)((s1) + 0xf94) = 0;                             // 0x00642614: sw $zero, 0xf94($s1)
label_0x642618:
    a0 = *(uint8_t*)((s1) + 0xc8a);                             // 0x00642618: lbu $a0, 0xc8a($s1)
    v0 = 0x39 << 16;                                            // 0x0064261c: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x00642620: addiu $v0, $v0, 0x7b68
    v1 = a0 << 4;                                               // 0x00642624: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00642628: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0064262c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00642630: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00642634: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x64267c;                           // 0x00642638: beqz $v0, 0x64267c
    a0 = s1;                                                    // 0x0064263c: move $a0, $s1
    a1 = v0 & 0xff;                                             // 0x00642640: andi $a1, $v0, 0xff
    v1 = 0x48 << 16;                                            // 0x00642644: lui $v1, 0x48
    a0 = a1 << 4;                                               // 0x00642648: sll $a0, $a1, 4
    v1 = 0x0047b17b;  // v1 + -0x4e85                           // 0x0064264c: addiu $v1, $v1, -0x4e85
    a0 = a0 + a1;                                               // 0x00642650: addu $a0, $a0, $a1
    v0 = 0x15;                                                  // 0x00642654: addiu $v0, $zero, 0x15
    a0 = a0 << 8;                                               // 0x00642658: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0064265c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00642660: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x642678;                          // 0x00642664: beq $v1, $v0, 0x642678
    /* nop */                                                   // 0x00642668: nop 
    v0 = 0x10;                                                  // 0x0064266c: addiu $v0, $zero, 0x10
    *(uint32_t*)((s1) + 0xf88) = v0;                            // 0x00642670: sw $v0, 0xf88($s1)
    *(uint32_t*)((s1) + 0xf94) = 0;                             // 0x00642674: sw $zero, 0xf94($s1)
label_0x642678:
    a0 = s1;                                                    // 0x00642678: move $a0, $s1
label_0x64267c:
    func_005c8600();  // 5c8600                                 // 0x0064267c: jal 0x5c8600
    /* nop */                                                   // 0x00642680: nop 
    if (v0 == 0) goto label_0x642790;                           // 0x00642684: beqz $v0, 0x642790
    /* nop */                                                   // 0x00642688: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064268c: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00642690: move $a0, $s1
    a1 = 1;                                                     // 0x00642694: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x00642698: addiu $v0, $v0, 1
    func_0065d140();  // 65d140                                 // 0x0064269c: jal 0x65d140
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006426a0: sb $v0, 0xa($s1)
    goto label_0x642790;                                        // 0x006426a4: b 0x642790
    /* nop */                                                   // 0x006426a8: nop 
    v0 = a1 + 1;                                                // 0x006426ac: addiu $v0, $a1, 1
    a0 = s1;                                                    // 0x006426b0: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x006426b4: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006426b8: sb $v0, 0xa($s1)
    t1 = *(uint8_t*)((s1) + 0xb);                               // 0x006426bc: lbu $t1, 0xb($s1)
    a1 = 0x73 << 16;                                            // 0x006426c0: lui $a1, 0x73
    v1 = s0 & 0xff;                                             // 0x006426c4: andi $v1, $s0, 0xff
    a2 = 0x73 << 16;                                            // 0x006426c8: lui $a2, 0x73
    a3 = *(uint8_t*)((s1) + 0xbb1);                             // 0x006426cc: lbu $a3, 0xbb1($s1)
    v0 = v1 << 1;                                               // 0x006426d0: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x006426d4: addu $v1, $v0, $v1
    a1 = 0x00728f70;  // a1 + -0x7090                           // 0x006426d8: addiu $a1, $a1, -0x7090
    v0 = 0x4120 << 16;                                          // 0x006426dc: lui $v0, 0x4120
    a2 = 0x00728e80;  // a2 + -0x7180                           // 0x006426e0: addiu $a2, $a2, -0x7180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006426e4: mtc1 $v0, $f13
    v1 = v1 << 3;                                               // 0x006426e8: sll $v1, $v1, 3
    t0 = t1 << 1;                                               // 0x006426ec: sll $t0, $t1, 1
    t0 = a1 + t0;                                               // 0x006426f0: addu $t0, $a1, $t0
    v0 = t1 << 2;                                               // 0x006426f4: sll $v0, $t1, 2
    a1 = a3 << 1;                                               // 0x006426f8: sll $a1, $a3, 1
    a3 = a1 + a3;                                               // 0x006426fc: addu $a3, $a1, $a3
    a3 = a3 << 5;                                               // 0x00642700: sll $a3, $a3, 5
    a1 = *(int16_t*)(t0);                                       // 0x00642704: lh $a1, 0($t0)
    a2 = a2 + a3;                                               // 0x00642708: addu $a2, $a2, $a3
    v1 = v1 + a2;                                               // 0x0064270c: addu $v1, $v1, $a2
    v0 = v0 + v1;                                               // 0x00642710: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00642714: lwc1 $f12, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00642718: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0064271c: move $a0, $s1
    *(uint8_t*)((s1) + 0x32) = 0;                               // 0x00642720: sb $zero, 0x32($s1)
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x00642724: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x00642728: jal 0x55eb00
    a0 = s1;                                                    // 0x0064272c: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00642730: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00642734: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x642790;                           // 0x00642738: blez $v1, 0x642790
    /* nop */                                                   // 0x0064273c: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00642740: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00642744: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00642748: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064274c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00642750: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00642754: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00642758: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064275c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00642760: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642764: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00642768: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064276c: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00642770: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00642774: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642778: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064277c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00642780: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00642784: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00642788: jal 0x55efb0
    a0 = s1;                                                    // 0x0064278c: move $a0, $s1
label_0x642790:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00642790: ld $ra, 0x20($sp)
label_0x642794:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00642794: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00642798: lq $s0, 0($sp)
    return;                                                     // 0x0064279c: jr $ra
    sp = sp + 0x30;                                             // 0x006427a0: addiu $sp, $sp, 0x30
}
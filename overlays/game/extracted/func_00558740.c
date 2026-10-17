void func_00558740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558740: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558744: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558748: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0055874c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00558750: move $s0, $a0
    v0 = v0 | 0x1f;                                             // 0x00558754: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x00558758: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0055875c: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x55878c;                           // 0x00558760: beqz $v0, 0x55878c
    v1 = 1;                                                     // 0x00558764: addiu $v1, $zero, 1
    v0 = 0xcd;                                                  // 0x00558768: addiu $v0, $zero, 0xcd
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055876c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00558770: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00558774: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00558778: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055877c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00558780: sb $zero, 0xb($s0)
    goto label_0x558a1c;                                        // 0x00558784: b 0x558a1c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558788: ld $ra, 0x10($sp)
label_0x55878c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055878c: lbu $v1, 0xa($s0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x00558790: sltiu $at, $v1, 7
    if (at == 0) goto label_0x558a18;                           // 0x00558794: beqz $at, 0x558a18
    a0 = 0x75 << 16;                                            // 0x00558798: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0055879c: sll $v1, $v1, 2
    a0 = 0x007513c0;  // a0 + 0x13c0                            // 0x005587a0: addiu $a0, $a0, 0x13c0
    v1 = v1 + a0;                                               // 0x005587a4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005587a8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005587ac: jr $v1
    /* nop */                                                   // 0x005587b0: nop 
    v1 = 0x27;                                                  // 0x005587b4: addiu $v1, $zero, 0x27
    v0 = 1;                                                     // 0x005587b8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x005587bc: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x005587c0: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x005587c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x005587c8: sb $v0, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005587cc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005587d0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005587d4: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005587d8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005587dc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005587e0: sw $zero, 0x4ec($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005587e4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005587e8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x005587ec: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x005587f0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005587f4: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005587f8: lbu $v1, 9($s0)
    v0 = 0x4120 << 16;                                          // 0x005587fc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00558800: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00558804: mtc1 $zero, $f12
    v0 = 0xd0;                                                  // 0x00558808: addiu $v0, $zero, 0xd0
    if (v1 != v0) goto label_0x558818;                          // 0x0055880c: bne $v1, $v0, 0x558818
    v0 = 4;                                                     // 0x00558810: addiu $v0, $zero, 4
    v0 = 3;                                                     // 0x00558814: addiu $v0, $zero, 3
label_0x558818:
    v1 = v0 << 3;                                               // 0x00558818: sll $v1, $v0, 3
    a0 = s0;                                                    // 0x0055881c: move $a0, $s0
    v0 = 0x71 << 16;                                            // 0x00558820: lui $v0, 0x71
    v0 = 0x007176a0;  // v0 + 0x76a0                            // 0x00558824: addiu $v0, $v0, 0x76a0
    func_005a4ff0();  // 5a4ff0                                 // 0x00558828: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0055882c: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00558830: jal 0x55efb0
    a0 = s0;                                                    // 0x00558834: move $a0, $s0
    goto label_0x558a18;                                        // 0x00558838: b 0x558a18
    /* nop */                                                   // 0x0055883c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00558840: lbu $v1, 9($s0)
    v0 = 0xd0;                                                  // 0x00558844: addiu $v0, $zero, 0xd0
    if (v1 != v0) goto label_0x558854;                          // 0x00558848: bne $v1, $v0, 0x558854
    v0 = 0x4000;                                                // 0x0055884c: addiu $v0, $zero, 0x4000
    v0 = 0 | 0xc000;                                            // 0x00558850: ori $v0, $zero, 0xc000
label_0x558854:
    a1 = (int64_t)v0 << 0x30;                                   // 0x00558854: dsll32 $a1, $v0, 0x10
    a0 = s0;                                                    // 0x00558858: move $a0, $s0
    func_00559050();  // 559050                                 // 0x0055885c: jal 0x559050
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00558860: dsra32 $a1, $a1, 0x10
    a1 = v0 & 0xff;                                             // 0x00558864: andi $a1, $v0, 0xff
    a0 = 3;                                                     // 0x00558868: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x55891c;                          // 0x0055886c: beq $a1, $a0, 0x55891c
    v1 = 2;                                                     // 0x00558870: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5588e8;                          // 0x00558874: beq $a1, $v1, 0x5588e8
    /* nop */                                                   // 0x00558878: nop 
    v1 = 1;                                                     // 0x0055887c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5588b8;                          // 0x00558880: beq $a1, $v1, 0x5588b8
    v1 = 4;                                                     // 0x00558884: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x5588a0;                          // 0x00558888: beq $a1, $v1, 0x5588a0
    /* nop */                                                   // 0x0055888c: nop 
    if (a1 == 0) goto label_0x5588a0;                           // 0x00558890: beqz $a1, 0x5588a0
    /* nop */                                                   // 0x00558894: nop 
    goto label_0x558a18;                                        // 0x00558898: b 0x558a18
    /* nop */                                                   // 0x0055889c: nop 
label_0x5588a0:
    v0 = 0x3f80 << 16;                                          // 0x005588a0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005588a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005588a8: jal 0x55eb00
    a0 = s0;                                                    // 0x005588ac: move $a0, $s0
    goto label_0x558a18;                                        // 0x005588b0: b 0x558a18
    /* nop */                                                   // 0x005588b4: nop 
label_0x5588b8:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x005588b8: sb $a0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x005588bc: lui $v0, 0x3f80
    FPU_F0 = *(float*)((gp) + -0x6048);  // Load float          // 0x005588c0: lwc1 $f0, -0x6048($gp)
    a0 = s0;                                                    // 0x005588c4: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005588c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005588cc: jal 0x55eb00
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x005588d0: swc1 $f0, 0xc50($s0)
    a0 = s0;                                                    // 0x005588d4: move $a0, $s0
    func_005586e0();  // 5586e0                                 // 0x005588d8: jal 0x5586e0
    a1 = 4;                                                     // 0x005588dc: addiu $a1, $zero, 4
    goto label_0x558a18;                                        // 0x005588e0: b 0x558a18
    /* nop */                                                   // 0x005588e4: nop 
label_0x5588e8:
    v1 = 5;                                                     // 0x005588e8: addiu $v1, $zero, 5
    v0 = 0x3f80 << 16;                                          // 0x005588ec: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005588f0: sb $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005588f4: mtc1 $v0, $f12
    FPU_F0 = *(float*)((gp) + -0x6044);  // Load float          // 0x005588f8: lwc1 $f0, -0x6044($gp)
    a0 = s0;                                                    // 0x005588fc: move $a0, $s0
    func_0055eb00();  // 55eb00                                 // 0x00558900: jal 0x55eb00
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x00558904: swc1 $f0, 0xc50($s0)
    a0 = s0;                                                    // 0x00558908: move $a0, $s0
    func_005586e0();  // 5586e0                                 // 0x0055890c: jal 0x5586e0
    a1 = 6;                                                     // 0x00558910: addiu $a1, $zero, 6
    goto label_0x558a18;                                        // 0x00558914: b 0x558a18
    /* nop */                                                   // 0x00558918: nop 
label_0x55891c:
    v0 = 0x3f80 << 16;                                          // 0x0055891c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00558920: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00558924: jal 0x55eb00
    a0 = s0;                                                    // 0x00558928: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055892c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00558930: sw $zero, 0x4e8($s0)
    goto label_0x558a18;                                        // 0x00558934: b 0x558a18
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00558938: sw $zero, 0x4ec($s0)
    v0 = 0x3f80 << 16;                                          // 0x0055893c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00558940: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00558944: jal 0x55eb00
    a0 = s0;                                                    // 0x00558948: move $a0, $s0
    a0 = s0;                                                    // 0x0055894c: move $a0, $s0
    func_005586e0();  // 5586e0                                 // 0x00558950: jal 0x5586e0
    a1 = 4;                                                     // 0x00558954: addiu $a1, $zero, 4
    goto label_0x558a18;                                        // 0x00558958: b 0x558a18
    /* nop */                                                   // 0x0055895c: nop 
    v1 = 1;                                                     // 0x00558960: addiu $v1, $zero, 1
    v0 = 0xd0;                                                  // 0x00558964: addiu $v0, $zero, 0xd0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00558968: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0055896c: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x55897c;                          // 0x00558970: bne $v1, $v0, 0x55897c
    v0 = 0xd3;                                                  // 0x00558974: addiu $v0, $zero, 0xd3
    v0 = 0xd2;                                                  // 0x00558978: addiu $v0, $zero, 0xd2
label_0x55897c:
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055897c: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00558980: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00558984: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00558988: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055898c: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x00558990: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00558994: jal 0x65d140
    a1 = 1;                                                     // 0x00558998: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055899c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005589a0: sw $zero, 0x4e8($s0)
    goto label_0x558a18;                                        // 0x005589a4: b 0x558a18
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005589a8: sw $zero, 0x4ec($s0)
    v0 = 0x3f80 << 16;                                          // 0x005589ac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005589b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005589b4: jal 0x55eb00
    a0 = s0;                                                    // 0x005589b8: move $a0, $s0
    a0 = s0;                                                    // 0x005589bc: move $a0, $s0
    func_005586e0();  // 5586e0                                 // 0x005589c0: jal 0x5586e0
    a1 = 6;                                                     // 0x005589c4: addiu $a1, $zero, 6
    goto label_0x558a18;                                        // 0x005589c8: b 0x558a18
    /* nop */                                                   // 0x005589cc: nop 
    v1 = 1;                                                     // 0x005589d0: addiu $v1, $zero, 1
    v0 = 0xd0;                                                  // 0x005589d4: addiu $v0, $zero, 0xd0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005589d8: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005589dc: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x5589ec;                          // 0x005589e0: bne $v1, $v0, 0x5589ec
    v0 = 0xd5;                                                  // 0x005589e4: addiu $v0, $zero, 0xd5
    v0 = 0xd4;                                                  // 0x005589e8: addiu $v0, $zero, 0xd4
label_0x5589ec:
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005589ec: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x005589f0: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005589f4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005589f8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005589fc: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x00558a00: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00558a04: jal 0x65d140
    a1 = 1;                                                     // 0x00558a08: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00558a0c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00558a10: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00558a14: sw $zero, 0x4ec($s0)
label_0x558a18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558a18: ld $ra, 0x10($sp)
label_0x558a1c:
    s0 = *(vec128_t*)(sp);                                      // 0x00558a1c: lq $s0, 0($sp)
    return;                                                     // 0x00558a20: jr $ra
    sp = sp + 0x20;                                             // 0x00558a24: addiu $sp, $sp, 0x20
}
void func_0059f8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059f8e0: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x0059f8e4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059f8e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f8ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f8f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0059f8f4: move $s1, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059f8f8: lhu $v1, 0x546($a0)
    v1 = v1 | 0x1f;                                             // 0x0059f8fc: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059f900: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0059f904: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059f908: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59f918;                           // 0x0059f90c: beqz $v0, 0x59f918
    /* nop */                                                   // 0x0059f910: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0059f914: sb $zero, 0xa($s1)
label_0x59f918:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0059f918: lbu $a0, 0xa($s1)
    v1 = 0xff;                                                  // 0x0059f91c: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x59fb7c;                          // 0x0059f920: beq $a0, $v1, 0x59fb7c
    at = 0x31 << 16;                                            // 0x0059f924: lui $at, 0x31
    v1 = 3;                                                     // 0x0059f928: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x59fb08;                          // 0x0059f92c: beq $a0, $v1, 0x59fb08
    v1 = 2;                                                     // 0x0059f930: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59fabc;                          // 0x0059f934: beq $a0, $v1, 0x59fabc
    a1 = 1;                                                     // 0x0059f938: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x59fa94;                          // 0x0059f93c: beq $a0, $a1, 0x59fa94
    /* nop */                                                   // 0x0059f940: nop 
    if (a0 == 0) goto label_0x59f954;                           // 0x0059f944: beqz $a0, 0x59f954
    v1 = a0 + 1;                                                // 0x0059f948: addiu $v1, $a0, 1
    goto label_0x59fbb4;                                        // 0x0059f94c: b 0x59fbb4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059f950: ld $ra, 0x20($sp)
label_0x59f954:
    v0 = 0x90;                                                  // 0x0059f954: addiu $v0, $zero, 0x90
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059f958: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0059f95c: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0059f960: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x0059f964: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x0059f968: sb $a1, 0xd14($s1)
    a1 = *(uint8_t*)((s1) + 0x149);                             // 0x0059f96c: lbu $a1, 0x149($s1)
    func_006372c0();  // 6372c0                                 // 0x0059f970: jal 0x6372c0
    a0 = *(uint8_t*)((s1) + 0x148);                             // 0x0059f974: lbu $a0, 0x148($s1)
    s0 = v0;                                                    // 0x0059f978: move $s0, $v0
    if (s0 != 0) goto label_0x59f9dc;                           // 0x0059f97c: bnez $s0, 0x59f9dc
    a0 = s1;                                                    // 0x0059f980: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0059f984: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0059f988: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0059f98c: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0059f990: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0059f994: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0059f998: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0059f99c: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0059f9a0: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0059f9a4: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0059f9a8: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0059f9ac: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0059f9b0: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0059f9b4: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0059f9b8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059f9bc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059f9c0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059f9c4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059f9c8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059f9cc: jal 0x55efb0
    a0 = s1;                                                    // 0x0059f9d0: move $a0, $s1
    goto label_0x59fbb0;                                        // 0x0059f9d4: b 0x59fbb0
    /* nop */                                                   // 0x0059f9d8: nop 
label_0x59f9dc:
    func_0055eff0();  // 55eff0                                 // 0x0059f9dc: jal 0x55eff0
    /* nop */                                                   // 0x0059f9e0: nop 
    a0 = s1;                                                    // 0x0059f9e4: move $a0, $s1
    a1 = s0;                                                    // 0x0059f9e8: move $a1, $s0
    func_00632c30();  // 632c30                                 // 0x0059f9ec: jal 0x632c30
    a2 = 0;                                                     // 0x0059f9f0: move $a2, $zero
    if (v0 == 0) goto label_0x59fa38;                           // 0x0059f9f4: beqz $v0, 0x59fa38
    /* nop */                                                   // 0x0059f9f8: nop 
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0059f9fc: lbu $a1, 0xbb1($s1)
    v0 = 0x41a0 << 16;                                          // 0x0059fa00: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059fa04: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x0059fa08: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059fa0c: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0059fa10: lui $v0, 0x72
    v0 = 0x00718f00;  // v0 + -0x7100                           // 0x0059fa14: addiu $v0, $v0, -0x7100
    v1 = a1 << 1;                                               // 0x0059fa18: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0059fa1c: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x0059fa20: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0059fa24: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0059fa28: addu $a1, $v0, $v1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0059fa2c: lh $v0, 0x92($s0)
    goto label_0x59fa7c;                                        // 0x0059fa30: b 0x59fa7c
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0059fa34: sh $v0, 0x92($s1)
label_0x59fa38:
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0059fa38: lbu $a1, 0xbb1($s1)
    v0 = 0x41a0 << 16;                                          // 0x0059fa3c: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059fa40: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x0059fa44: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059fa48: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0059fa4c: lui $v0, 0x72
    v0 = 0x00718f00;  // v0 + -0x7100                           // 0x0059fa50: addiu $v0, $v0, -0x7100
    v1 = a1 << 1;                                               // 0x0059fa54: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0059fa58: addu $v1, $v1, $a1
    v1 = v1 + 1;                                                // 0x0059fa5c: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0059fa60: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0059fa64: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0059fa68: addu $a1, $v0, $v1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0059fa6c: lh $v0, 0x92($s0)
    v0 = v0 + 0x7fff;                                           // 0x0059fa70: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0059fa74: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0059fa78: sh $v0, 0x92($s1)
label_0x59fa7c:
    func_001b8430();  // 1b8430                                 // 0x0059fa7c: jal 0x1b8430
    a0 = s1;                                                    // 0x0059fa80: move $a0, $s1
    func_00637370();  // 637370                                 // 0x0059fa84: jal 0x637370
    a0 = s1;                                                    // 0x0059fa88: move $a0, $s1
    goto label_0x59fbb0;                                        // 0x0059fa8c: b 0x59fbb0
    /* nop */                                                   // 0x0059fa90: nop 
label_0x59fa94:
    v0 = 0x3f80 << 16;                                          // 0x0059fa94: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059fa98: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059fa9c: jal 0x55eb00
    a0 = s1;                                                    // 0x0059faa0: move $a0, $s1
    if (v0 == 0) goto label_0x59fbb0;                           // 0x0059faa4: beqz $v0, 0x59fbb0
    /* nop */                                                   // 0x0059faa8: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0059faac: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0059fab0: addiu $v1, $v1, 1
    goto label_0x59fbb0;                                        // 0x0059fab4: b 0x59fbb0
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059fab8: sb $v1, 0xa($s1)
label_0x59fabc:
    v0 = a0 + 1;                                                // 0x0059fabc: addiu $v0, $a0, 1
    a0 = s1;                                                    // 0x0059fac0: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x0059fac4: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0059fac8: sb $v0, 0xa($s1)
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0059facc: lbu $a1, 0xbb1($s1)
    v0 = 0xc1f0 << 16;                                          // 0x0059fad0: lui $v0, 0xc1f0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059fad4: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x0059fad8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059fadc: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0059fae0: lui $v0, 0x72
    v0 = 0x00718f00;  // v0 + -0x7100                           // 0x0059fae4: addiu $v0, $v0, -0x7100
    v1 = a1 << 1;                                               // 0x0059fae8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0059faec: addu $v1, $v1, $a1
    v1 = v1 + 2;                                                // 0x0059faf0: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x0059faf4: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0059faf8: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0059fafc: addu $a1, $v0, $v1
    goto label_0x59fbb0;                                        // 0x0059fb00: b 0x59fbb0
    /* nop */                                                   // 0x0059fb04: nop 
label_0x59fb08:
    v0 = *(int8_t*)((s1) + 0x1f1);                              // 0x0059fb08: lb $v0, 0x1f1($s1)
    v0 = v0 & 0x10;                                             // 0x0059fb0c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x59fb60;                           // 0x0059fb10: beqz $v0, 0x59fb60
    v0 = 0x3f80 << 16;                                          // 0x0059fb14: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x0059fb18: sw $zero, 0x4e4($s1)
    at = 0x31 << 16;                                            // 0x0059fb1c: lui $at, 0x31
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0059fb20: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x0059fb24: sw $zero, 0x4ec($s1)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059fb28: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x59fb44;                           // 0x0059fb2c: beqz $v0, 0x59fb44
    v0 = 0x41f0 << 16;                                          // 0x0059fb30: lui $v0, 0x41f0
    v0 = 0x4170 << 16;                                          // 0x0059fb34: lui $v0, 0x4170
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059fb38: mtc1 $v0, $f1
    goto label_0x59fb4c;                                        // 0x0059fb3c: b 0x59fb4c
    v0 = 0xc250 << 16;                                          // 0x0059fb40: lui $v0, 0xc250
label_0x59fb44:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059fb44: mtc1 $v0, $f1
    v0 = 0xc250 << 16;                                          // 0x0059fb48: lui $v0, 0xc250
label_0x59fb4c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059fb4c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0059fb50: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0059fb54: div.s $f0, $f0, $f1
    *(float*)((s1) + 0xdc) = FPU_F0;  // Store float            // 0x0059fb58: swc1 $f0, 0xdc($s1)
    v0 = 0x3f80 << 16;                                          // 0x0059fb5c: lui $v0, 0x3f80
label_0x59fb60:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059fb60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059fb64: jal 0x55eb00
    a0 = s1;                                                    // 0x0059fb68: move $a0, $s1
    if (v0 == 0) goto label_0x59fbb0;                           // 0x0059fb6c: beqz $v0, 0x59fbb0
    v1 = 0xff;                                                  // 0x0059fb70: addiu $v1, $zero, 0xff
    goto label_0x59fbb0;                                        // 0x0059fb74: b 0x59fbb0
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059fb78: sb $v1, 0xa($s1)
label_0x59fb7c:
    a2 = 0x1e;                                                  // 0x0059fb7c: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0059fb80: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0059fb84: addiu $a1, $zero, 0x3c
    v1 = 1;                                                     // 0x0059fb88: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0059fb8c: addiu $v0, $zero, 0x4a
    a0 = s1;                                                    // 0x0059fb90: move $a0, $s1
    if (a3 == 0) a2 = a1;                                       // 0x0059fb94: movz $a2, $a1, $a3
    *(uint8_t*)((s1) + 0x32) = a2;                              // 0x0059fb98: sb $a2, 0x32($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0059fb9c: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0059fba0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0059fba4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0059fba8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0059fbac: sb $zero, 0xb($s1)
label_0x59fbb0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059fbb0: ld $ra, 0x20($sp)
label_0x59fbb4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059fbb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059fbb8: lq $s0, 0($sp)
    return;                                                     // 0x0059fbbc: jr $ra
    sp = sp + 0x30;                                             // 0x0059fbc0: addiu $sp, $sp, 0x30
}
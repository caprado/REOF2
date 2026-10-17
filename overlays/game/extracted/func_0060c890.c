void func_0060c890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060c890: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060c894: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060c898: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0060c89c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0060c8a0: move $s0, $a0
    v0 = v0 | 0x1f;                                             // 0x0060c8a4: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x0060c8a8: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0060c8ac: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x60c8bc;                           // 0x0060c8b0: beqz $v0, 0x60c8bc
    /* nop */                                                   // 0x0060c8b4: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060c8b8: sb $zero, 0xa($s0)
label_0x60c8bc:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060c8bc: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0060c8c0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60ca30;                          // 0x0060c8c4: beq $a0, $v1, 0x60ca30
    v1 = 2;                                                     // 0x0060c8c8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60c954;                          // 0x0060c8cc: beq $a0, $v1, 0x60c954
    /* nop */                                                   // 0x0060c8d0: nop 
    v1 = 1;                                                     // 0x0060c8d4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60c91c;                          // 0x0060c8d8: beq $a0, $v1, 0x60c91c
    /* nop */                                                   // 0x0060c8dc: nop 
    if (a0 == 0) goto label_0x60c8f0;                           // 0x0060c8e0: beqz $a0, 0x60c8f0
    /* nop */                                                   // 0x0060c8e4: nop 
    goto label_0x60ca84;                                        // 0x0060c8e8: b 0x60ca84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060c8ec: ld $ra, 0x10($sp)
label_0x60c8f0:
    v0 = 0x3f;                                                  // 0x0060c8f0: addiu $v0, $zero, 0x3f
    a0 = s0;                                                    // 0x0060c8f4: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060c8f8: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060c8fc: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060c900: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060c904: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060c908: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060c90c: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060c910: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060c914: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060c918: sw $zero, 0x4ec($s0)
label_0x60c91c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060c91c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060c920: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060c924: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060c928: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060c92c: sb $v0, 0xa($s0)
    at = 0x73 << 16;                                            // 0x0060c930: lui $at, 0x73
    v0 = 0x4120 << 16;                                          // 0x0060c934: lui $v0, 0x4120
    a1 = g_00728f70;  // Global at 0x00728f70                   // 0x0060c938: lh $a1, -0x7090($at)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c93c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c940: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060c944: jal 0x5a4bf0
    a0 = s0;                                                    // 0x0060c948: move $a0, $s0
    goto label_0x60ca80;                                        // 0x0060c94c: b 0x60ca80
    /* nop */                                                   // 0x0060c950: nop 
label_0x60c954:
    a3 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0060c954: lbu $a3, 0xbb1($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060c958: lui $v0, 0x3f80
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c95c: mtc1 $v0, $f13
    a2 = 0x73 << 16;                                            // 0x0060c960: lui $a2, 0x73
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0060c964: lbu $v1, 0xbb2($s0)
    a2 = 0x00728e80;  // a2 + -0x7180                           // 0x0060c968: addiu $a2, $a2, -0x7180
    a0 = s0;                                                    // 0x0060c96c: move $a0, $s0
    v0 = a3 << 1;                                               // 0x0060c970: sll $v0, $a3, 1
    a3 = v0 + a3;                                               // 0x0060c974: addu $a3, $v0, $a3
    v0 = v1 << 1;                                               // 0x0060c978: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0060c97c: addu $v0, $v0, $v1
    v1 = a3 << 5;                                               // 0x0060c980: sll $v1, $a3, 5
    v0 = v0 << 3;                                               // 0x0060c984: sll $v0, $v0, 3
    v1 = a2 + v1;                                               // 0x0060c988: addu $v1, $a2, $v1
    v0 = v0 + v1;                                               // 0x0060c98c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0060c990: lwc1 $f12, 0($v0)
    func_00545580();  // 545580                                 // 0x0060c994: jal 0x545580
    a1 = 0;                                                     // 0x0060c998: move $a1, $zero
    if (v0 == 0) goto label_0x60c9fc;                           // 0x0060c99c: beqz $v0, 0x60c9fc
    /* nop */                                                   // 0x0060c9a0: nop 
    v1 = *(uint16_t*)((s0) + 0xcbe);                            // 0x0060c9a4: lhu $v1, 0xcbe($s0)
    v0 = 0xa0;                                                  // 0x0060c9a8: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x60ca00;                          // 0x0060c9ac: beq $v1, $v0, 0x60ca00
    v0 = 0x3f80 << 16;                                          // 0x0060c9b0: lui $v0, 0x3f80
    v0 = 0x2cf4;                                                // 0x0060c9b4: addiu $v0, $zero, 0x2cf4
    if (v1 == v0) goto label_0x60c9f4;                          // 0x0060c9b8: beq $v1, $v0, 0x60c9f4
    a0 = s0 + 0x38;                                             // 0x0060c9bc: addiu $a0, $s0, 0x38
    v0 = 0x2b02;                                                // 0x0060c9c0: addiu $v0, $zero, 0x2b02
    if (v1 == v0) goto label_0x60c9e0;                          // 0x0060c9c4: beq $v1, $v0, 0x60c9e0
    a0 = s0 + 0x38;                                             // 0x0060c9c8: addiu $a0, $s0, 0x38
    v0 = 0x3201;                                                // 0x0060c9cc: addiu $v0, $zero, 0x3201
    if (v1 == v0) goto label_0x60c9e4;                          // 0x0060c9d0: beq $v1, $v0, 0x60c9e4
    a1 = 0x28;                                                  // 0x0060c9d4: addiu $a1, $zero, 0x28
    goto label_0x60c9fc;                                        // 0x0060c9d8: b 0x60c9fc
    /* nop */                                                   // 0x0060c9dc: nop 
label_0x60c9e0:
    a1 = 0x28;                                                  // 0x0060c9e0: addiu $a1, $zero, 0x28
label_0x60c9e4:
    func_001b8250();  // 1b8250                                 // 0x0060c9e4: jal 0x1b8250
    /* nop */                                                   // 0x0060c9e8: nop 
    goto label_0x60c9fc;                                        // 0x0060c9ec: b 0x60c9fc
    /* nop */                                                   // 0x0060c9f0: nop 
label_0x60c9f4:
    func_001b8250();  // 1b8250                                 // 0x0060c9f4: jal 0x1b8250
    a1 = 0x38;                                                  // 0x0060c9f8: addiu $a1, $zero, 0x38
label_0x60c9fc:
    v0 = 0x3f80 << 16;                                          // 0x0060c9fc: lui $v0, 0x3f80
label_0x60ca00:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060ca00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060ca04: jal 0x55eb00
    a0 = s0;                                                    // 0x0060ca08: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060ca0c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060ca10: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060ca14: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60ca80;                          // 0x0060ca18: bne $a0, $v1, 0x60ca80
    /* nop */                                                   // 0x0060ca1c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060ca20: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060ca24: addiu $v1, $v1, 1
    goto label_0x60ca80;                                        // 0x0060ca28: b 0x60ca80
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060ca2c: sb $v1, 0xa($s0)
label_0x60ca30:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060ca30: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060ca34: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060ca38: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060ca3c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060ca40: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060ca44: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060ca48: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060ca4c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060ca50: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060ca54: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060ca58: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060ca5c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060ca60: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060ca64: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ca68: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ca6c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060ca70: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060ca74: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060ca78: jal 0x55efb0
    a0 = s0;                                                    // 0x0060ca7c: move $a0, $s0
label_0x60ca80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060ca80: ld $ra, 0x10($sp)
label_0x60ca84:
    s0 = *(vec128_t*)(sp);                                      // 0x0060ca84: lq $s0, 0($sp)
    return;                                                     // 0x0060ca88: jr $ra
    sp = sp + 0x20;                                             // 0x0060ca8c: addiu $sp, $sp, 0x20
}
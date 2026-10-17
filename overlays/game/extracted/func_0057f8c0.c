void func_0057f8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057f8c0: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x0057f8c4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057f8c8: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x0057f8cc: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0057f8d0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0057f8d4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a2;                             // 0x0057f8d8: sb $a2, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0057f8dc: lbu $v1, 0xa($a0)
    if (v1 == a2) goto label_0x57f9e4;                          // 0x0057f8e0: beq $v1, $a2, 0x57f9e4
    s0 = a0;                                                    // 0x0057f8e4: move $s0, $a0
    if (v1 == 0) goto label_0x57f8f8;                           // 0x0057f8e8: beqz $v1, 0x57f8f8
    /* nop */                                                   // 0x0057f8ec: nop 
    goto label_0x57fb24;                                        // 0x0057f8f0: b 0x57fb24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f8f4: ld $ra, 0x10($sp)
label_0x57f8f8:
    v1 = v1 + 1;                                                // 0x0057f8f8: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x0057f8fc: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057f900: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x0057f904: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0057f908: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x0057f90c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057f910: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057f914: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057f918: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0057f91c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x0057f920: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0057f924: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x0057f928: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057f92c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057f930: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057f934: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0057f938: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x0057f93c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0057f940: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x0057f944: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057f948: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057f94c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057f950: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0057f954: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x0057f958: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0057f95c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x0057f960: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0057f964: div $zero, $v0, $v1
    /* nop */                                                   // 0x0057f968: nop 
    /* nop */                                                   // 0x0057f96c: nop 
    v0 = lo;                                                    // 0x0057f970: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0057f974: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f978: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57f9a0;                           // 0x0057f97c: beqz $v0, 0x57f9a0
    /* nop */                                                   // 0x0057f980: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f984: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f988: jal 0x582bf0
    /* nop */                                                   // 0x0057f98c: nop 
    func_0055efb0();  // 55efb0                                 // 0x0057f990: jal 0x55efb0
    a0 = s0;                                                    // 0x0057f994: move $a0, $s0
    goto label_0x57fb20;                                        // 0x0057f998: b 0x57fb20
    /* nop */                                                   // 0x0057f99c: nop 
label_0x57f9a0:
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x0057f9a0: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x57f9c8;                           // 0x0057f9a4: beqz $v0, 0x57f9c8
    /* nop */                                                   // 0x0057f9a8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f9ac: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f9b0: jal 0x582bf0
    a1 = 6;                                                     // 0x0057f9b4: addiu $a1, $zero, 6
    func_0055efb0();  // 55efb0                                 // 0x0057f9b8: jal 0x55efb0
    a0 = s0;                                                    // 0x0057f9bc: move $a0, $s0
    goto label_0x57fb20;                                        // 0x0057f9c0: b 0x57fb20
    /* nop */                                                   // 0x0057f9c4: nop 
label_0x57f9c8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f9c8: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f9cc: jal 0x582bf0
    a1 = 4;                                                     // 0x0057f9d0: addiu $a1, $zero, 4
    func_0055efb0();  // 55efb0                                 // 0x0057f9d4: jal 0x55efb0
    a0 = s0;                                                    // 0x0057f9d8: move $a0, $s0
    goto label_0x57fb20;                                        // 0x0057f9dc: b 0x57fb20
    /* nop */                                                   // 0x0057f9e0: nop 
label_0x57f9e4:
    v0 = 0x3f80 << 16;                                          // 0x0057f9e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057f9e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057f9ec: jal 0x55eb00
    /* nop */                                                   // 0x0057f9f0: nop 
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0057f9f4: lh $v1, 0x520($s0)
    v0 = 4;                                                     // 0x0057f9f8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x57fa0c;                          // 0x0057f9fc: beq $v1, $v0, 0x57fa0c
    v0 = 6;                                                     // 0x0057fa00: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x57fa38;                          // 0x0057fa04: bne $v1, $v0, 0x57fa38
    /* nop */                                                   // 0x0057fa08: nop 
label_0x57fa0c:
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057fa0c: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57fa3c;                           // 0x0057fa10: beqz $v0, 0x57fa3c
    v0 = 5;                                                     // 0x0057fa14: addiu $v0, $zero, 5
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057fa18: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0057fa1c: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x0057fa20: jal 0x582bf0
    a1 = 5;                                                     // 0x0057fa24: addiu $a1, $zero, 5
    func_0055efb0();  // 55efb0                                 // 0x0057fa28: jal 0x55efb0
    a0 = s0;                                                    // 0x0057fa2c: move $a0, $s0
    goto label_0x57fa98;                                        // 0x0057fa30: b 0x57fa98
    a0 = s0 + 0x38;                                             // 0x0057fa34: addiu $a0, $s0, 0x38
label_0x57fa38:
    v0 = 5;                                                     // 0x0057fa38: addiu $v0, $zero, 5
label_0x57fa3c:
    if (v1 != v0) goto label_0x57fa94;                          // 0x0057fa3c: bne $v1, $v0, 0x57fa94
    /* nop */                                                   // 0x0057fa40: nop 
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057fa44: lbu $v0, 0x188($s0)
    if (v0 != 0) goto label_0x57fa94;                           // 0x0057fa48: bnez $v0, 0x57fa94
    /* nop */                                                   // 0x0057fa4c: nop 
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x0057fa50: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x57fa7c;                           // 0x0057fa54: beqz $v0, 0x57fa7c
    /* nop */                                                   // 0x0057fa58: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057fa5c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0057fa60: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x0057fa64: jal 0x582bf0
    a1 = 6;                                                     // 0x0057fa68: addiu $a1, $zero, 6
    func_0055efb0();  // 55efb0                                 // 0x0057fa6c: jal 0x55efb0
    a0 = s0;                                                    // 0x0057fa70: move $a0, $s0
    goto label_0x57fa94;                                        // 0x0057fa74: b 0x57fa94
    /* nop */                                                   // 0x0057fa78: nop 
label_0x57fa7c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057fa7c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0057fa80: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x0057fa84: jal 0x582bf0
    a1 = 4;                                                     // 0x0057fa88: addiu $a1, $zero, 4
    func_0055efb0();  // 55efb0                                 // 0x0057fa8c: jal 0x55efb0
    a0 = s0;                                                    // 0x0057fa90: move $a0, $s0
label_0x57fa94:
    a0 = s0 + 0x38;                                             // 0x0057fa94: addiu $a0, $s0, 0x38
label_0x57fa98:
    a1 = s0 + 0xcc8;                                            // 0x0057fa98: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x0057fa9c: jal 0x3434f0
    a2 = a0;                                                    // 0x0057faa0: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x0057faa4: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x0057faa8: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x0057faac: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0057fab0: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0057fab4: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x0057fab8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x0057fabc: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057fac0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057fac4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x57fb20;                            // 0x0057fac8: bgtz $v1, 0x57fb20
    /* nop */                                                   // 0x0057facc: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x0057fad0: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x0057fad4: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x0057fad8: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0057fadc: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0057fae0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0057fae4: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0057fae8: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0057faec: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x0057faf0: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0057faf4: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x0057faf8: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0057fafc: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x0057fb00: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057fb04: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x0057fb08: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0057fb0c: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x0057fb10: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0057fb14: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x0057fb18: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0057fb1c: sh $v1, 0xe($s0)
label_0x57fb20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057fb20: ld $ra, 0x10($sp)
label_0x57fb24:
    s0 = *(vec128_t*)(sp);                                      // 0x0057fb24: lq $s0, 0($sp)
    return;                                                     // 0x0057fb28: jr $ra
    sp = sp + 0x20;                                             // 0x0057fb2c: addiu $sp, $sp, 0x20
}
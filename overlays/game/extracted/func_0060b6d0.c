void func_0060b6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060b6d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060b6d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060b6d8: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0060b6dc: jal 0x63b190
    s0 = a0;                                                    // 0x0060b6e0: move $s0, $a0
    if (v0 == 0) goto label_0x60b744;                           // 0x0060b6e4: beqz $v0, 0x60b744
    /* nop */                                                   // 0x0060b6e8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060b6ec: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060b6f0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060b6f4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060b6f8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060b6fc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060b700: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060b704: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060b708: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060b70c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b710: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060b714: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060b718: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060b71c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060b720: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b724: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b728: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060b72c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060b730: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060b734: jal 0x55efb0
    a0 = s0;                                                    // 0x0060b738: move $a0, $s0
    goto label_0x60b868;                                        // 0x0060b73c: b 0x60b868
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060b740: ld $ra, 0x10($sp)
label_0x60b744:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b744: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0060b748: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x60b814;                          // 0x0060b74c: beq $a0, $v1, 0x60b814
    v1 = 3;                                                     // 0x0060b750: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60b814;                          // 0x0060b754: beq $a0, $v1, 0x60b814
    /* nop */                                                   // 0x0060b758: nop 
    v1 = 2;                                                     // 0x0060b75c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60b7e4;                          // 0x0060b760: beq $a0, $v1, 0x60b7e4
    v1 = 1;                                                     // 0x0060b764: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60b7ac;                          // 0x0060b768: beq $a0, $v1, 0x60b7ac
    /* nop */                                                   // 0x0060b76c: nop 
    if (a0 == 0) goto label_0x60b780;                           // 0x0060b770: beqz $a0, 0x60b780
    /* nop */                                                   // 0x0060b774: nop 
    goto label_0x60b864;                                        // 0x0060b778: b 0x60b864
    /* nop */                                                   // 0x0060b77c: nop 
label_0x60b780:
    v0 = 0x37;                                                  // 0x0060b780: addiu $v0, $zero, 0x37
    a0 = s0;                                                    // 0x0060b784: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060b788: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060b78c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060b790: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b794: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060b798: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b79c: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060b7a0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060b7a4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060b7a8: sw $zero, 0x4ec($s0)
label_0x60b7ac:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b7ac: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060b7b0: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060b7b4: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060b7b8: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b7bc: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060b7c0: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060b7c4: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b7c8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060b7cc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b7d0: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060b7d4: jal 0x5a4ff0
    a1 = 0x0071def0;  // a1 + -0x2110                           // 0x0060b7d8: addiu $a1, $a1, -0x2110
    goto label_0x60b864;                                        // 0x0060b7dc: b 0x60b864
    /* nop */                                                   // 0x0060b7e0: nop 
label_0x60b7e4:
    FPU_F12 = *(float*)((gp) + -0x7ec8);  // Load float         // 0x0060b7e4: lwc1 $f12, -0x7ec8($gp)
    func_0055eb00();  // 55eb00                                 // 0x0060b7e8: jal 0x55eb00
    a0 = s0;                                                    // 0x0060b7ec: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060b7f0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060b7f4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060b7f8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60b864;                          // 0x0060b7fc: bne $a0, $v1, 0x60b864
    /* nop */                                                   // 0x0060b800: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b804: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060b808: addiu $v1, $v1, 1
    goto label_0x60b864;                                        // 0x0060b80c: b 0x60b864
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060b810: sb $v1, 0xa($s0)
label_0x60b814:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060b814: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060b818: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060b81c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060b820: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060b824: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060b828: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060b82c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060b830: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060b834: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b838: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060b83c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060b840: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060b844: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060b848: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b84c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b850: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060b854: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060b858: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060b85c: jal 0x55efb0
    a0 = s0;                                                    // 0x0060b860: move $a0, $s0
label_0x60b864:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060b864: ld $ra, 0x10($sp)
label_0x60b868:
    s0 = *(vec128_t*)(sp);                                      // 0x0060b868: lq $s0, 0($sp)
    return;                                                     // 0x0060b86c: jr $ra
    sp = sp + 0x20;                                             // 0x0060b870: addiu $sp, $sp, 0x20
}
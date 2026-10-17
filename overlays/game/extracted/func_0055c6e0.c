void func_0055c6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055c6e0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0055c6e4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055c6e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055c6ec: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055c6f0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055c6f4: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0055c6f8: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055c6fc: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055c700: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x0055c704: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0055c708: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x55c76c;                           // 0x0055c70c: beqz $v0, 0x55c76c
    /* nop */                                                   // 0x0055c710: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055c714: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055c718: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055c71c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055c720: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055c724: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055c728: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055c72c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055c730: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055c734: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c738: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055c73c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055c740: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055c744: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055c748: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055c74c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c750: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055c754: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055c758: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055c75c: jal 0x55efb0
    a0 = s0;                                                    // 0x0055c760: move $a0, $s0
    goto label_0x55c858;                                        // 0x0055c764: b 0x55c858
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055c768: ld $ra, 0x10($sp)
label_0x55c76c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055c76c: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0055c770: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x55c838;                          // 0x0055c774: beq $a0, $v1, 0x55c838
    v1 = 1;                                                     // 0x0055c778: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x0055c77c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55c80c;                          // 0x0055c780: beq $a0, $v1, 0x55c80c
    v1 = 1;                                                     // 0x0055c784: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55c7cc;                          // 0x0055c788: beq $a0, $v1, 0x55c7cc
    /* nop */                                                   // 0x0055c78c: nop 
    if (a0 == 0) goto label_0x55c7a0;                           // 0x0055c790: beqz $a0, 0x55c7a0
    /* nop */                                                   // 0x0055c794: nop 
    goto label_0x55c854;                                        // 0x0055c798: b 0x55c854
    /* nop */                                                   // 0x0055c79c: nop 
label_0x55c7a0:
    v0 = 0x30;                                                  // 0x0055c7a0: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055c7a4: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055c7a8: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055c7ac: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055c7b0: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055c7b4: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055c7b8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c7bc: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055c7c0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055c7c4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055c7c8: sw $zero, 0x4ec($s0)
label_0x55c7cc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055c7cc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055c7d0: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055c7d4: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055c7d8: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c7dc: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0055c7e0: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0055c7e4: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055c7e8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055c7ec: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c7f0: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055c7f4: jal 0x5a4ff0
    a1 = 0x00717960;  // a1 + 0x7960                            // 0x0055c7f8: addiu $a1, $a1, 0x7960
    func_0055efb0();  // 55efb0                                 // 0x0055c7fc: jal 0x55efb0
    a0 = s0;                                                    // 0x0055c800: move $a0, $s0
    goto label_0x55c854;                                        // 0x0055c804: b 0x55c854
    /* nop */                                                   // 0x0055c808: nop 
label_0x55c80c:
    v0 = 0x3f80 << 16;                                          // 0x0055c80c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055c810: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055c814: jal 0x55eb00
    a0 = s0;                                                    // 0x0055c818: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0055c81c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0055c820: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055c824: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x55c854;                          // 0x0055c828: bne $a0, $v1, 0x55c854
    v1 = 0xff;                                                  // 0x0055c82c: addiu $v1, $zero, 0xff
    goto label_0x55c854;                                        // 0x0055c830: b 0x55c854
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055c834: sb $v1, 0xa($s0)
label_0x55c838:
    v0 = 0xc8;                                                  // 0x0055c838: addiu $v0, $zero, 0xc8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055c83c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055c840: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055c844: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055c848: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055c84c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055c850: sb $zero, 0xb($s0)
label_0x55c854:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055c854: ld $ra, 0x10($sp)
label_0x55c858:
    s0 = *(vec128_t*)(sp);                                      // 0x0055c858: lq $s0, 0($sp)
    return;                                                     // 0x0055c85c: jr $ra
    sp = sp + 0x20;                                             // 0x0055c860: addiu $sp, $sp, 0x20
}
void func_0055d6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d6d0: addiu $sp, $sp, -0x20
    v1 = 0x100 << 16;                                           // 0x0055d6d4: lui $v1, 0x100
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d6d8: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0055d6dc: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0055d6e0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055d6e4: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x0055d6e8: move $s0, $a0
    a1 = a1 | 0x1f;                                             // 0x0055d6ec: ori $a1, $a1, 0x1f
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0055d6f0: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0055d6f4: lw $a1, 0xbb8($a0)
    a1 = a1 | 0x2000;                                           // 0x0055d6f8: ori $a1, $a1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x0055d6fc: sw $a1, 0xbb8($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d700: lw $a1, 0xbbc($a0)
    a1 = a1 | 0x40;                                             // 0x0055d704: ori $a1, $a1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = a1;                            // 0x0055d708: sw $a1, 0xbbc($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d70c: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x0055d710: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0055d714: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055d718: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x0055d71c: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0055d720: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x55d730;                           // 0x0055d724: beqz $v0, 0x55d730
    /* nop */                                                   // 0x0055d728: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055d72c: sb $zero, 0xa($s0)
label_0x55d730:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d730: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0055d734: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55d804;                          // 0x0055d738: beq $a0, $v1, 0x55d804
    v1 = 1;                                                     // 0x0055d73c: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x0055d740: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55d7d0;                          // 0x0055d744: beq $a0, $v1, 0x55d7d0
    v1 = 1;                                                     // 0x0055d748: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55d790;                          // 0x0055d74c: beq $a0, $v1, 0x55d790
    /* nop */                                                   // 0x0055d750: nop 
    if (a0 == 0) goto label_0x55d764;                           // 0x0055d754: beqz $a0, 0x55d764
    /* nop */                                                   // 0x0055d758: nop 
    goto label_0x55d824;                                        // 0x0055d75c: b 0x55d824
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d760: ld $ra, 0x10($sp)
label_0x55d764:
    v0 = 0x30;                                                  // 0x0055d764: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055d768: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055d76c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055d770: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055d774: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d778: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055d77c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d780: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055d784: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055d788: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055d78c: sw $zero, 0x4ec($s0)
label_0x55d790:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d790: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055d794: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055d798: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055d79c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d7a0: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055d7a4: lui $v0, 0x41a0
    a1 = 0x71 << 16;                                            // 0x0055d7a8: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d7ac: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055d7b0: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055d7b4: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055d7b8: jal 0x5a4ff0
    a1 = 0x007179a0;  // a1 + 0x79a0                            // 0x0055d7bc: addiu $a1, $a1, 0x79a0
    func_0055efb0();  // 55efb0                                 // 0x0055d7c0: jal 0x55efb0
    a0 = s0;                                                    // 0x0055d7c4: move $a0, $s0
    goto label_0x55d820;                                        // 0x0055d7c8: b 0x55d820
    /* nop */                                                   // 0x0055d7cc: nop 
label_0x55d7d0:
    v0 = 0x3f80 << 16;                                          // 0x0055d7d0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055d7d4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055d7d8: jal 0x55eb00
    a0 = s0;                                                    // 0x0055d7dc: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0055d7e0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0055d7e4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055d7e8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x55d820;                          // 0x0055d7ec: bne $a0, $v1, 0x55d820
    /* nop */                                                   // 0x0055d7f0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d7f4: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0055d7f8: addiu $v1, $v1, 1
    goto label_0x55d820;                                        // 0x0055d7fc: b 0x55d820
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055d800: sb $v1, 0xa($s0)
label_0x55d804:
    v0 = 0xc8;                                                  // 0x0055d804: addiu $v0, $zero, 0xc8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055d808: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055d80c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055d810: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055d814: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055d818: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055d81c: sb $zero, 0xb($s0)
label_0x55d820:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d820: ld $ra, 0x10($sp)
label_0x55d824:
    s0 = *(vec128_t*)(sp);                                      // 0x0055d824: lq $s0, 0($sp)
    return;                                                     // 0x0055d828: jr $ra
    sp = sp + 0x20;                                             // 0x0055d82c: addiu $sp, $sp, 0x20
}
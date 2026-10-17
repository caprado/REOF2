void func_0060e530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060e530: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060e534: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060e538: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0060e53c: jal 0x63b190
    s0 = a0;                                                    // 0x0060e540: move $s0, $a0
    if (v0 == 0) goto label_0x60e5a4;                           // 0x0060e544: beqz $v0, 0x60e5a4
    /* nop */                                                   // 0x0060e548: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060e54c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060e550: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060e554: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060e558: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060e55c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060e560: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060e564: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060e568: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060e56c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060e570: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060e574: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060e578: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060e57c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060e580: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e584: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e588: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060e58c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060e590: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060e594: jal 0x55efb0
    a0 = s0;                                                    // 0x0060e598: move $a0, $s0
    goto label_0x60e6a8;                                        // 0x0060e59c: b 0x60e6a8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060e5a0: ld $ra, 0x10($sp)
label_0x60e5a4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e5a4: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0060e5a8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60e654;                          // 0x0060e5ac: beq $a0, $v1, 0x60e654
    v1 = 2;                                                     // 0x0060e5b0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60e620;                          // 0x0060e5b4: beq $a0, $v1, 0x60e620
    a1 = 1;                                                     // 0x0060e5b8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x60e5ec;                          // 0x0060e5bc: beq $a0, $a1, 0x60e5ec
    /* nop */                                                   // 0x0060e5c0: nop 
    if (a0 == 0) goto label_0x60e5d4;                           // 0x0060e5c4: beqz $a0, 0x60e5d4
    v1 = a0 + 1;                                                // 0x0060e5c8: addiu $v1, $a0, 1
    goto label_0x60e6a4;                                        // 0x0060e5cc: b 0x60e6a4
    /* nop */                                                   // 0x0060e5d0: nop 
label_0x60e5d4:
    v0 = 0x42;                                                  // 0x0060e5d4: addiu $v0, $zero, 0x42
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e5d8: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0060e5dc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060e5e0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060e5e4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0060e5e8: sb $a1, 0xd14($s0)
label_0x60e5ec:
    a2 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e5ec: lbu $a2, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060e5f0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e5f4: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0060e5f8: lui $v1, 0x3f80
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e5fc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060e600: move $a0, $s0
    a1 = 0x00249c50;  // gp-0x74a0                              // 0x0060e604: addiu $a1, $gp, -0x74a0
    v0 = a2 + 1;                                                // 0x0060e608: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060e60c: sb $v0, 0xa($s0)
    func_005a4ff0();  // 5a4ff0                                 // 0x0060e610: jal 0x5a4ff0
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x0060e614: sw $v1, 0xbc0($s0)
    goto label_0x60e6a4;                                        // 0x0060e618: b 0x60e6a4
    /* nop */                                                   // 0x0060e61c: nop 
label_0x60e620:
    v0 = 0x3f80 << 16;                                          // 0x0060e620: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060e624: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060e628: jal 0x55eb00
    a0 = s0;                                                    // 0x0060e62c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060e630: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060e634: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060e638: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60e6a4;                          // 0x0060e63c: bne $a0, $v1, 0x60e6a4
    /* nop */                                                   // 0x0060e640: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e644: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060e648: addiu $v1, $v1, 1
    goto label_0x60e6a4;                                        // 0x0060e64c: b 0x60e6a4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e650: sb $v1, 0xa($s0)
label_0x60e654:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060e654: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060e658: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060e65c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060e660: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060e664: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060e668: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060e66c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060e670: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060e674: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060e678: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060e67c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060e680: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060e684: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060e688: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e68c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e690: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060e694: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060e698: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060e69c: jal 0x55efb0
    a0 = s0;                                                    // 0x0060e6a0: move $a0, $s0
label_0x60e6a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060e6a4: ld $ra, 0x10($sp)
label_0x60e6a8:
    s0 = *(vec128_t*)(sp);                                      // 0x0060e6a8: lq $s0, 0($sp)
    return;                                                     // 0x0060e6ac: jr $ra
    sp = sp + 0x20;                                             // 0x0060e6b0: addiu $sp, $sp, 0x20
}
void func_0055c520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055c520: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0055c524: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055c528: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055c52c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055c530: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055c534: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0055c538: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055c53c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0055c540: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055c544: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x55c5a8;                           // 0x0055c548: beqz $v0, 0x55c5a8
    /* nop */                                                   // 0x0055c54c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055c550: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055c554: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055c558: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055c55c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055c560: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055c564: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055c568: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055c56c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055c570: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c574: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055c578: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055c57c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055c580: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055c584: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055c588: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c58c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055c590: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055c594: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055c598: jal 0x55efb0
    a0 = s0;                                                    // 0x0055c59c: move $a0, $s0
    goto label_0x55c6d0;                                        // 0x0055c5a0: b 0x55c6d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055c5a4: ld $ra, 0x10($sp)
label_0x55c5a8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055c5a8: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0055c5ac: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x55c674;                          // 0x0055c5b0: beq $a0, $v1, 0x55c674
    v1 = 2;                                                     // 0x0055c5b4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55c648;                          // 0x0055c5b8: beq $a0, $v1, 0x55c648
    /* nop */                                                   // 0x0055c5bc: nop 
    v1 = 1;                                                     // 0x0055c5c0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55c608;                          // 0x0055c5c4: beq $a0, $v1, 0x55c608
    /* nop */                                                   // 0x0055c5c8: nop 
    if (a0 == 0) goto label_0x55c5dc;                           // 0x0055c5cc: beqz $a0, 0x55c5dc
    /* nop */                                                   // 0x0055c5d0: nop 
    goto label_0x55c6cc;                                        // 0x0055c5d4: b 0x55c6cc
    /* nop */                                                   // 0x0055c5d8: nop 
label_0x55c5dc:
    v0 = 0x30;                                                  // 0x0055c5dc: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055c5e0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055c5e4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055c5e8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055c5ec: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055c5f0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055c5f4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c5f8: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055c5fc: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055c600: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055c604: sw $zero, 0x4ec($s0)
label_0x55c608:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055c608: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055c60c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055c610: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055c614: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c618: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0055c61c: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0055c620: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055c624: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055c628: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c62c: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055c630: jal 0x5a4ff0
    a1 = 0x00717958;  // a1 + 0x7958                            // 0x0055c634: addiu $a1, $a1, 0x7958
    func_0055efb0();  // 55efb0                                 // 0x0055c638: jal 0x55efb0
    a0 = s0;                                                    // 0x0055c63c: move $a0, $s0
    goto label_0x55c6cc;                                        // 0x0055c640: b 0x55c6cc
    /* nop */                                                   // 0x0055c644: nop 
label_0x55c648:
    v0 = 0x3f80 << 16;                                          // 0x0055c648: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055c64c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055c650: jal 0x55eb00
    a0 = s0;                                                    // 0x0055c654: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0055c658: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0055c65c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055c660: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x55c6cc;                          // 0x0055c664: bne $a0, $v1, 0x55c6cc
    v1 = 0xff;                                                  // 0x0055c668: addiu $v1, $zero, 0xff
    goto label_0x55c6cc;                                        // 0x0055c66c: b 0x55c6cc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055c670: sb $v1, 0xa($s0)
label_0x55c674:
    func_00590380();  // 590380                                 // 0x0055c674: jal 0x590380
    a0 = s0;                                                    // 0x0055c678: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055c67c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055c680: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055c684: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055c688: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055c68c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055c690: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055c694: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055c698: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055c69c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c6a0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055c6a4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055c6a8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055c6ac: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055c6b0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055c6b4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c6b8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055c6bc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055c6c0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055c6c4: jal 0x55efb0
    a0 = s0;                                                    // 0x0055c6c8: move $a0, $s0
label_0x55c6cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055c6cc: ld $ra, 0x10($sp)
label_0x55c6d0:
    s0 = *(vec128_t*)(sp);                                      // 0x0055c6d0: lq $s0, 0($sp)
    return;                                                     // 0x0055c6d4: jr $ra
    sp = sp + 0x20;                                             // 0x0055c6d8: addiu $sp, $sp, 0x20
}
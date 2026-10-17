void func_0060b4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060b4c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060b4c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060b4c8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0060b4cc: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0060b4d0: move $s0, $a0
    v0 = v0 | 7;                                                // 0x0060b4d4: ori $v0, $v0, 7
    func_0063b190();  // 63b190                                 // 0x0060b4d8: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0060b4dc: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x60b540;                           // 0x0060b4e0: beqz $v0, 0x60b540
    /* nop */                                                   // 0x0060b4e4: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060b4e8: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060b4ec: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060b4f0: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060b4f4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060b4f8: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060b4fc: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060b500: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060b504: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060b508: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b50c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060b510: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060b514: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060b518: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060b51c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b520: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b524: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060b528: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060b52c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060b530: jal 0x55efb0
    a0 = s0;                                                    // 0x0060b534: move $a0, $s0
    goto label_0x60b6b8;                                        // 0x0060b538: b 0x60b6b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060b53c: ld $ra, 0x10($sp)
label_0x60b540:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b540: lbu $a1, 0xa($s0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x0060b544: sltiu $at, $a1, 6
    if (at == 0) goto label_0x60b6b4;                           // 0x0060b548: beqz $at, 0x60b6b4
    a0 = 0x75 << 16;                                            // 0x0060b54c: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x0060b550: sll $v1, $a1, 2
    a0 = 0x00752fb0;  // a0 + 0x2fb0                            // 0x0060b554: addiu $a0, $a0, 0x2fb0
    v1 = v1 + a0;                                               // 0x0060b558: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060b55c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0060b560: jr $v1
    /* nop */                                                   // 0x0060b564: nop 
label_0x60b568:
    v1 = 0x36;                                                  // 0x0060b568: addiu $v1, $zero, 0x36
    v0 = 1;                                                     // 0x0060b56c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060b570: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0060b574: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x0060b578: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0060b57c: sb $v0, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b580: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060b584: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b588: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060b58c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060b590: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060b594: sw $zero, 0x4ec($s0)
label_0x60b598:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b598: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060b59c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060b5a0: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060b5a4: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b5a8: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060b5ac: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060b5b0: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b5b4: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060b5b8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b5bc: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060b5c0: jal 0x5a4ff0
    a1 = 0x0071dee0;  // a1 + -0x2120                           // 0x0060b5c4: addiu $a1, $a1, -0x2120
    goto label_0x60b6b4;                                        // 0x0060b5c8: b 0x60b6b4
    /* nop */                                                   // 0x0060b5cc: nop 
label_0x60b5d0:
    v0 = 0x3f80 << 16;                                          // 0x0060b5d0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060b5d4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060b5d8: jal 0x55eb00
    a0 = s0;                                                    // 0x0060b5dc: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060b5e0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060b5e4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060b5e8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60b6b4;                          // 0x0060b5ec: bne $a0, $v1, 0x60b6b4
    /* nop */                                                   // 0x0060b5f0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b5f4: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060b5f8: addiu $v1, $v1, 1
    goto label_0x60b6b4;                                        // 0x0060b5fc: b 0x60b6b4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060b600: sb $v1, 0xa($s0)
label_0x60b604:
    v1 = a1 + 1;                                                // 0x0060b604: addiu $v1, $a1, 1
    v0 = 0x4120 << 16;                                          // 0x0060b608: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060b60c: lui $a1, 0x72
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060b610: sb $v1, 0xa($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b614: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060b618: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b61c: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060b620: jal 0x5a4ff0
    a1 = 0x0071dee8;  // a1 + -0x2118                           // 0x0060b624: addiu $a1, $a1, -0x2118
    goto label_0x60b6b4;                                        // 0x0060b628: b 0x60b6b4
    /* nop */                                                   // 0x0060b62c: nop 
label_0x60b630:
    v0 = 0x3f80 << 16;                                          // 0x0060b630: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060b634: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060b638: jal 0x55eb00
    a0 = s0;                                                    // 0x0060b63c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060b640: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060b644: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060b648: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60b6b4;                          // 0x0060b64c: bne $a0, $v1, 0x60b6b4
    /* nop */                                                   // 0x0060b650: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b654: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060b658: addiu $v1, $v1, 1
    goto label_0x60b6b4;                                        // 0x0060b65c: b 0x60b6b4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060b660: sb $v1, 0xa($s0)
label_0x60b664:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060b664: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060b668: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060b66c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060b670: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060b674: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060b678: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060b67c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060b680: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060b684: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b688: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060b68c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060b690: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060b694: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060b698: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b69c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b6a0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060b6a4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060b6a8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060b6ac: jal 0x55efb0
    a0 = s0;                                                    // 0x0060b6b0: move $a0, $s0
label_0x60b6b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060b6b4: ld $ra, 0x10($sp)
label_0x60b6b8:
    s0 = *(vec128_t*)(sp);                                      // 0x0060b6b8: lq $s0, 0($sp)
    return;                                                     // 0x0060b6bc: jr $ra
    sp = sp + 0x20;                                             // 0x0060b6c0: addiu $sp, $sp, 0x20
}
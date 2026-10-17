void func_007e15d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e15d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e15d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e15d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e15dc: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x1084);                            // 0x007e15e0: lw $s0, 0x1084($a0)
    if (s0 != 0) goto label_0x7e15f4;                           // 0x007e15e4: bnez $s0, 0x7e15f4
    s1 = a0;                                                    // 0x007e15e8: move $s1, $a0
    goto label_0x7e16f8;                                        // 0x007e15ec: b 0x7e16f8
    v0 = 2;                                                     // 0x007e15f0: addiu $v0, $zero, 2
label_0x7e15f4:
    v1 = *(uint8_t*)((s1) + 0x1026);                            // 0x007e15f4: lbu $v1, 0x1026($s1)
    v0 = 1;                                                     // 0x007e15f8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e161c;                          // 0x007e15fc: beq $v1, $v0, 0x7e161c
    a0 = s1;                                                    // 0x007e1600: move $a0, $s1
    if (v1 == 0) goto label_0x7e1614;                           // 0x007e1604: beqz $v1, 0x7e1614
    v0 = v1 + 1;                                                // 0x007e1608: addiu $v0, $v1, 1
    goto label_0x7e16dc;                                        // 0x007e160c: b 0x7e16dc
    v0 = 0xff;                                                  // 0x007e1610: addiu $v0, $zero, 0xff
label_0x7e1614:
    *(uint8_t*)((s1) + 0x1026) = v0;                            // 0x007e1614: sb $v0, 0x1026($s1)
    a0 = s1;                                                    // 0x007e1618: move $a0, $s1
label_0x7e161c:
    func_007e2800();  // 7e2800                                 // 0x007e161c: jal 0x7e2800
    /* nop */                                                   // 0x007e1620: nop 
    if (v0 == 0) goto label_0x7e1638;                           // 0x007e1624: beqz $v0, 0x7e1638
    /* nop */                                                   // 0x007e1628: nop 
    v0 = 0xff;                                                  // 0x007e162c: addiu $v0, $zero, 0xff
    goto label_0x7e16e0;                                        // 0x007e1630: b 0x7e16e0
    *(uint8_t*)((s1) + 0x1026) = v0;                            // 0x007e1634: sb $v0, 0x1026($s1)
label_0x7e1638:
    FPU_F4 = *(float*)((s0) + 0x38);  // Load float             // 0x007e1638: lwc1 $f4, 0x38($s0)
    v0 = 0x42c8 << 16;                                          // 0x007e163c: lui $v0, 0x42c8
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x007e1640: lwc1 $f3, 0x38($s1)
    FPU_F2 = *(float*)((s0) + 0x40);  // Load float             // 0x007e1644: lwc1 $f2, 0x40($s0)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x007e1648: lwc1 $f1, 0x40($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e164c: mtc1 $v0, $f0
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x007e1650: sub.s $f3, $f4, $f3
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x007e1654: sub.s $f1, $f2, $f1
    FPU_ACC = FPU_F3 * FPU_F3;                                  // 0x007e1658: mula.s $f3, $f3
    FPU_F1 = FPU_ACC + FPU_F1 * FPU_F1;                         // 0x007e165c: madd.s $f1, $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007e1660: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7e1674;                         // 0x007e1664: bc1f 0x7e1674
    v0 = 2;                                                     // 0x007e1668: addiu $v0, $zero, 2
    goto label_0x7e16fc;                                        // 0x007e166c: b 0x7e16fc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e1670: ld $ra, 0x20($sp)
label_0x7e1674:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007e1674: lbu $v1, 0x54b($s1)
    v0 = 5;                                                     // 0x007e1678: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x7e16e0;                          // 0x007e167c: beq $v1, $v0, 0x7e16e0
    a1 = s0 + 0x38;                                             // 0x007e1680: addiu $a1, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x007e1684: jal 0x349ed0
    a0 = s1 + 0x38;                                             // 0x007e1688: addiu $a0, $s1, 0x38
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x007e168c: lh $v1, 0x92($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x007e1690: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x007e1694: dsra32 $a0, $a0, 0x10
    v0 = 0 | 0x8000;                                            // 0x007e1698: ori $v0, $zero, 0x8000
    v1 = a0 - v1;                                               // 0x007e169c: subu $v1, $a0, $v1
    v1 = v1 + 0x4000;                                           // 0x007e16a0: addiu $v1, $v1, 0x4000
    v1 = v1 & 0xffff;                                           // 0x007e16a4: andi $v1, $v1, 0xffff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x007e16a8: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x7e16c8;                           // 0x007e16ac: bnez $v0, 0x7e16c8
    /* nop */                                                   // 0x007e16b0: nop 
    *(uint32_t*)((s1) + 0xf94) = 0;                             // 0x007e16b4: sw $zero, 0xf94($s1)
    v0 = 0x12;                                                  // 0x007e16b8: addiu $v0, $zero, 0x12
    *(uint32_t*)((s1) + 0xf90) = v0;                            // 0x007e16bc: sw $v0, 0xf90($s1)
    goto label_0x7e16e0;                                        // 0x007e16c0: b 0x7e16e0
    *(uint32_t*)((s1) + 0xf88) = v0;                            // 0x007e16c4: sw $v0, 0xf88($s1)
label_0x7e16c8:
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x007e16c8: lw $v0, 0xf90($s1)
    v0 = v0 | 0x11;                                             // 0x007e16cc: ori $v0, $v0, 0x11
    *(uint32_t*)((s1) + 0xf90) = v0;                            // 0x007e16d0: sw $v0, 0xf90($s1)
    goto label_0x7e16e0;                                        // 0x007e16d4: b 0x7e16e0
    *(uint16_t*)((s1) + 0x92) = a0;                             // 0x007e16d8: sh $a0, 0x92($s1)
label_0x7e16dc:
    *(uint8_t*)((s1) + 0x1026) = v0;                            // 0x007e16dc: sb $v0, 0x1026($s1)
label_0x7e16e0:
    v1 = *(uint8_t*)((s1) + 0x1026);                            // 0x007e16e0: lbu $v1, 0x1026($s1)
    v0 = 0xff;                                                  // 0x007e16e4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e16f8;                          // 0x007e16e8: bne $v1, $v0, 0x7e16f8
    v0 = 0;                                                     // 0x007e16ec: move $v0, $zero
    *(uint8_t*)((s1) + 0x1026) = 0;                             // 0x007e16f0: sb $zero, 0x1026($s1)
    v0 = 1;                                                     // 0x007e16f4: addiu $v0, $zero, 1
label_0x7e16f8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e16f8: ld $ra, 0x20($sp)
label_0x7e16fc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e16fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e1700: lq $s0, 0($sp)
    return;                                                     // 0x007e1704: jr $ra
    sp = sp + 0x30;                                             // 0x007e1708: addiu $sp, $sp, 0x30
}
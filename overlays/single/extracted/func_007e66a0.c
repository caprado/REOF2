void func_007e66a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007e66a0: addiu $sp, $sp, -0x50
    v0 = 0x200 << 16;                                           // 0x007e66a4: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007e66a8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e66ac: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e66b0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007e66b4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e66b8: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x007e66bc: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x007e66c0: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x007e66c4: move $s1, $a2
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e66c8: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e66cc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e66e0;                           // 0x007e66d0: beqz $v0, 0x7e66e0
    s0 = 0;                                                     // 0x007e66d4: move $s0, $zero
    goto label_0x7e6838;                                        // 0x007e66d8: b 0x7e6838
    v0 = 0;                                                     // 0x007e66dc: move $v0, $zero
label_0x7e66e0:
    v0 = *(uint16_t*)((s3) + 0x10ba);                           // 0x007e66e0: lhu $v0, 0x10ba($s3)
    v0 = v0 & 8;                                                // 0x007e66e4: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e66f8;                           // 0x007e66e8: beqz $v0, 0x7e66f8
    v0 = 0;                                                     // 0x007e66ec: move $v0, $zero
    goto label_0x7e683c;                                        // 0x007e66f0: b 0x7e683c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007e66f4: ld $ra, 0x40($sp)
label_0x7e66f8:
    a1 = *(uint8_t*)(s1);                                       // 0x007e66f8: lbu $a1, 0($s1)
    if (a1 == 0) goto label_0x7e6724;                           // 0x007e66fc: beqz $a1, 0x7e6724
    /* nop */                                                   // 0x007e6700: nop 
    func_00588720();  // 588720                                 // 0x007e6704: jal 0x588720
    a0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x007e6708: lbu $a0, 0xc8c($s3)
    if (v0 == 0) goto label_0x7e6724;                           // 0x007e670c: beqz $v0, 0x7e6724
    /* nop */                                                   // 0x007e6710: nop 
    v1 = *(uint8_t*)((s3) + 0xc8c);                             // 0x007e6714: lbu $v1, 0xc8c($s3)
    v0 = 1;                                                     // 0x007e6718: addiu $v0, $zero, 1
    goto label_0x7e6838;                                        // 0x007e671c: b 0x7e6838
    *(uint8_t*)(s2) = v1;                                       // 0x007e6720: sb $v1, 0($s2)
label_0x7e6724:
    v1 = *(uint8_t*)((s3) + 0x108a);                            // 0x007e6724: lbu $v1, 0x108a($s3)
    v0 = 0xff;                                                  // 0x007e6728: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e6768;                          // 0x007e672c: bne $v1, $v0, 0x7e6768
    /* nop */                                                   // 0x007e6730: nop 
    a1 = *(uint8_t*)((s3) + 0xc8c);                             // 0x007e6734: lbu $a1, 0xc8c($s3)
    if (a1 == 0) goto label_0x7e6838;                           // 0x007e6738: beqz $a1, 0x7e6838
    v0 = s0;                                                    // 0x007e673c: move $v0, $s0
    func_007e7f40();  // 7e7f40                                 // 0x007e6740: jal 0x7e7f40
    a0 = s3;                                                    // 0x007e6744: move $a0, $s3
    v1 = v0 & 0xff;                                             // 0x007e6748: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x7e6834;                           // 0x007e674c: beqz $v1, 0x7e6834
    /* nop */                                                   // 0x007e6750: nop 
    v0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x007e6754: lbu $v0, 0xc8c($s3)
    s0 = 1;                                                     // 0x007e6758: addiu $s0, $zero, 1
    *(uint8_t*)(s2) = v0;                                       // 0x007e675c: sb $v0, 0($s2)
    goto label_0x7e6834;                                        // 0x007e6760: b 0x7e6834
    *(uint8_t*)(s1) = v1;                                       // 0x007e6764: sb $v1, 0($s1)
label_0x7e6768:
    a1 = *(uint8_t*)((s3) + 0xc8c);                             // 0x007e6768: lbu $a1, 0xc8c($s3)
    if (a1 != 0) goto label_0x7e677c;                           // 0x007e676c: bnez $a1, 0x7e677c
    a0 = s3;                                                    // 0x007e6770: move $a0, $s3
    goto label_0x7e6838;                                        // 0x007e6774: b 0x7e6838
    v0 = 0;                                                     // 0x007e6778: move $v0, $zero
label_0x7e677c:
    func_007e7f40();  // 7e7f40                                 // 0x007e677c: jal 0x7e7f40
    /* nop */                                                   // 0x007e6780: nop 
    v1 = v0 & 0xff;                                             // 0x007e6784: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x7e6834;                           // 0x007e6788: beqz $v1, 0x7e6834
    /* nop */                                                   // 0x007e678c: nop 
    v0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x007e6790: lbu $v0, 0xc8c($s3)
    a1 = 0x39 << 16;                                            // 0x007e6794: lui $a1, 0x39
    a3 = *(uint8_t*)((s3) + 0xbb0);                             // 0x007e6798: lbu $a3, 0xbb0($s3)
    a0 = 0x0024ab50;  // gp-0x65a0                              // 0x007e679c: addiu $a0, $gp, -0x65a0
    a1 = 0x00397b64;  // a1 + 0x7b64                            // 0x007e67a0: addiu $a1, $a1, 0x7b64
    a2 = v0 << 4;                                               // 0x007e67a4: sll $a2, $v0, 4
    a2 = a2 - v0;                                               // 0x007e67a8: subu $a2, $a2, $v0
    a0 = a0 + a3;                                               // 0x007e67ac: addu $a0, $a0, $a3
    a2 = a2 << 2;                                               // 0x007e67b0: sll $a2, $a2, 2
    a0 = *(int8_t*)(a0);                                        // 0x007e67b4: lb $a0, 0($a0)
    a1 = a1 + a2;                                               // 0x007e67b8: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x007e67bc: lh $a1, 0($a1)
    at = (a0 < a1) ? 1 : 0;                                     // 0x007e67c0: slt $at, $a0, $a1
    if (at != 0) goto label_0x7e6834;                           // 0x007e67c4: bnez $at, 0x7e6834
    /* nop */                                                   // 0x007e67c8: nop 
    t0 = *(uint8_t*)((s3) + 3);                                 // 0x007e67cc: lbu $t0, 3($s3)
    a0 = 0x7f << 16;                                            // 0x007e67d0: lui $a0, 0x7f
    a1 = a3 << 1;                                               // 0x007e67d4: sll $a1, $a3, 1
    a0 = 0x007eff30;  // a0 + -0xd0                             // 0x007e67d8: addiu $a0, $a0, -0xd0
    a2 = *(uint8_t*)((s3) + 0x108a);                            // 0x007e67dc: lbu $a2, 0x108a($s3)
    a0 = a0 + a1;                                               // 0x007e67e0: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x007e67e4: lh $a0, 0($a0)
    a3 = 0x38 << 16;                                            // 0x007e67e8: lui $a3, 0x38
    a3 = 0x00386c10;  // a3 + 0x6c10                            // 0x007e67ec: addiu $a3, $a3, 0x6c10
    a1 = t0 << 2;                                               // 0x007e67f0: sll $a1, $t0, 2
    t0 = a1 + t0;                                               // 0x007e67f4: addu $t0, $a1, $t0
    a1 = a2 << 3;                                               // 0x007e67f8: sll $a1, $a2, 3
    a2 = t0 << 2;                                               // 0x007e67fc: sll $a2, $t0, 2
    a2 = t0 + a2;                                               // 0x007e6800: addu $a2, $t0, $a2
    a2 = a2 << 4;                                               // 0x007e6804: sll $a2, $a2, 4
    a2 = a3 + a2;                                               // 0x007e6808: addu $a2, $a3, $a2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x007e680c: mtc1 $a0, $f0
    a1 = a1 + a2;                                               // 0x007e6810: addu $a1, $a1, $a2
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x007e6814: lwc1 $f1, 0($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e6818: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e681c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7e6834;                          // 0x007e6820: bc1t 0x7e6834
    /* nop */                                                   // 0x007e6824: nop 
    *(uint8_t*)(s2) = v0;                                       // 0x007e6828: sb $v0, 0($s2)
    s0 = 1;                                                     // 0x007e682c: addiu $s0, $zero, 1
    *(uint8_t*)(s1) = v1;                                       // 0x007e6830: sb $v1, 0($s1)
label_0x7e6834:
    v0 = s0;                                                    // 0x007e6834: move $v0, $s0
label_0x7e6838:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007e6838: ld $ra, 0x40($sp)
label_0x7e683c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e683c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e6840: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e6844: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e6848: lq $s0, 0($sp)
    return;                                                     // 0x007e684c: jr $ra
    sp = sp + 0x50;                                             // 0x007e6850: addiu $sp, $sp, 0x50
}
void func_00579690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00579690: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00579694: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00579698: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0057969c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x005796a0: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005796a4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005796a8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005796ac: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x005796b0: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x005796b4: addiu $v0, $zero, 1
    v1 = 0x71 << 16;                                            // 0x005796b8: lui $v1, 0x71
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005796bc: sb $v0, 1($s0)
    a0 = 0x3f80 << 16;                                          // 0x005796c0: lui $a0, 0x3f80
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x005796c4: sb $zero, 0x54f($s0)
    v0 = 0x20 << 16;                                            // 0x005796c8: lui $v0, 0x20
    *(uint32_t*)((s0) + 0xf0) = a0;                             // 0x005796cc: sw $a0, 0xf0($s0)
    v1 = 0x00717e90;  // v1 + 0x7e90                            // 0x005796d0: addiu $v1, $v1, 0x7e90
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005796d4: sb $zero, 0xc9c($s0)
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x005796d8: ori $v0, $v0, 0xffff
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x005796dc: sw $v1, 0x1d8($s0)
    a2 = 4;                                                     // 0x005796e0: addiu $a2, $zero, 4
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005796e4: lw $v1, 0xcb0($s0)
    a0 = s0 + 0xbfc;                                            // 0x005796e8: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x005796ec: move $a1, $zero
    v1 = v1 | 0x1010;                                           // 0x005796f0: ori $v1, $v1, 0x1010
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005796f4: sw $v1, 0xcb0($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005796f8: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x201;                                            // 0x005796fc: ori $v1, $v1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x00579700: sw $v1, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x00579704: sw $v0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x00579708: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = a2;                             // 0x0057970c: sb $a2, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = a2;                             // 0x00579710: sb $a2, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x00579714: sb $zero, 0xd00($s0)
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x00579718: sb $zero, 0xd14($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0057971c: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00579720: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00579724: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00579728: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x0057972c: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00579730: swc1 $f0, 0x4c($s0)
    t0 = *(int16_t*)((s0) + 0x90);                              // 0x00579734: lh $t0, 0x90($s0)
    a3 = *(int16_t*)((s0) + 0x92);                              // 0x00579738: lh $a3, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x0057973c: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x00579740: lh $v0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = t0;                             // 0x00579744: sh $t0, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a3;                             // 0x00579748: sh $a3, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = v1;                             // 0x0057974c: sh $v1, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = v0;                             // 0x00579750: sh $v0, 0xa6($s0)
    func_00107c70();  // 107c70                                 // 0x00579754: jal 0x107c70
    *(uint8_t*)((s0) + 0xf5) = 0;                               // 0x00579758: sb $zero, 0xf5($s0)
    a0 = s0 + 0xc;                                              // 0x0057975c: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x00579760: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00579764: jal 0x107c70
    a2 = 8;                                                     // 0x00579768: addiu $a2, $zero, 8
    v1 = 0xa;                                                   // 0x0057976c: addiu $v1, $zero, 0xa
    v0 = 0x76 << 16;                                            // 0x00579770: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc57) = v1;                             // 0x00579774: sb $v1, 0xc57($s0)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00579778: addiu $v0, $v0, 0x675
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0057977c: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x00579780: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00579784: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00579788: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0057978c: addu $v0, $v0, $v1
    v1 = *(uint8_t*)(v0);                                       // 0x00579790: lbu $v1, 0($v0)
    v0 = v1 & 1;                                                // 0x00579794: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5797c4;                           // 0x00579798: beqz $v0, 0x5797c4
    v0 = v1 & 2;                                                // 0x0057979c: andi $v0, $v1, 2
    v0 = 4;                                                     // 0x005797a0: addiu $v0, $zero, 4
    v1 = 2;                                                     // 0x005797a4: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005797a8: sb $v0, 8($s0)
    v0 = 5;                                                     // 0x005797ac: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005797b0: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005797b4: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005797b8: sb $zero, 0xb($s0)
    goto label_0x5797f8;                                        // 0x005797bc: b 0x5797f8
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005797c0: sb $zero, 1($s0)
label_0x5797c4:
    if (v0 == 0) goto label_0x5797e4;                           // 0x005797c4: beqz $v0, 0x5797e4
    v1 = 4;                                                     // 0x005797c8: addiu $v1, $zero, 4
    v0 = 5;                                                     // 0x005797cc: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005797d0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005797d4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005797d8: sb $v0, 0xa($s0)
    goto label_0x5797f8;                                        // 0x005797dc: b 0x5797f8
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005797e0: sb $zero, 0xb($s0)
label_0x5797e4:
    v0 = 1;                                                     // 0x005797e4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005797e8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005797ec: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005797f0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005797f4: sb $zero, 0xb($s0)
label_0x5797f8:
    func_0057a4d0();  // 57a4d0                                 // 0x005797f8: jal 0x57a4d0
    a0 = s0;                                                    // 0x005797fc: move $a0, $s0
    v0 = 0x18;                                                  // 0x00579800: addiu $v0, $zero, 0x18
    a0 = s0;                                                    // 0x00579804: move $a0, $s0
    func_0057a730();  // 57a730                                 // 0x00579808: jal 0x57a730
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0057980c: sb $v0, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00579810: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579814: lq $s0, 0($sp)
    return;                                                     // 0x00579818: jr $ra
    sp = sp + 0x20;                                             // 0x0057981c: addiu $sp, $sp, 0x20
}
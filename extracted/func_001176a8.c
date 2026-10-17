/** @category system/ps2 @status complete @author caprado */
void func_001176a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x001176a8: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x001176ac: sd $s1, 0x30($sp)
    s1 = a0;                                                    // 0x001176b0: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x001176b4: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x001176b8: sd $s7, 0x90($sp)
    a0 = 0x25 << 16;                                            // 0x001176bc: lui $a0, 0x25
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x001176c0: sd $s6, 0x80($sp)
    fp = a2;                                                    // 0x001176c4: move $fp, $a2
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x001176c8: sd $s5, 0x70($sp)
    s6 = a1;                                                    // 0x001176cc: move $s6, $a1
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x001176d0: sd $s4, 0x60($sp)
    s5 = a3;                                                    // 0x001176d4: move $s5, $a3
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x001176d8: sd $s3, 0x50($sp)
    s4 = t1;                                                    // 0x001176dc: move $s4, $t1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x001176e0: sd $s2, 0x40($sp)
    s3 = t2;                                                    // 0x001176e4: move $s3, $t2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x001176e8: sd $s0, 0x20($sp)
    s2 = t0;                                                    // 0x001176ec: move $s2, $t0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x001176f0: sd $ra, 0xb0($sp)
    s7 = t3;                                                    // 0x001176f4: move $s7, $t3
    func_00116f08();  // 116f08                                 // 0x001176f8: jal 0x116f08
    a0 = 0x0024e140;  // a0 + -0x1ec0                           // 0x001176fc: addiu $a0, $a0, -0x1ec0
    s0 = v0;                                                    // 0x00117700: move $s0, $v0
    if (s0 == 0) goto label_0x11786c;                           // 0x00117704: beqz $s0, 0x11786c
    v0 = -1;                                                    // 0x00117708: addiu $v0, $zero, -1
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x0011770c: lw $v0, 0xc0($sp)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00117710: lw $v1, 0x18($s0)
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x00117714: sw $v0, 0x20($s1)
    *(uint32_t*)((s1) + 4) = v1;                                // 0x00117718: sw $v1, 4($s1)
    *(uint32_t*)(s1) = s0;                                      // 0x0011771c: sw $s0, 0($s1)
    *(uint32_t*)((s1) + 0x1c) = s7;                             // 0x00117720: sw $s7, 0x1c($s1)
    v0 = gp;                                                    // 0x00117724: move $v0, $gp
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x00117728: sw $v0, 0x18($s1)
    v1 = fp & 2;                                                // 0x0011772c: andi $v1, $fp, 2
    *(uint32_t*)((s0) + 0x20) = s6;                             // 0x00117730: sw $s6, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = s2;                             // 0x00117734: sw $s2, 0x24($s0)
    *(uint32_t*)((s0) + 0x28) = s4;                             // 0x00117738: sw $s4, 0x28($s0)
    *(uint32_t*)((s0) + 0x2c) = s3;                             // 0x0011773c: sw $s3, 0x2c($s0)
    *(uint32_t*)((s0) + 0x14) = s0;                             // 0x00117740: sw $s0, 0x14($s0)
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x00117744: lw $v0, 0x24($s1)
    *(uint32_t*)((s0) + 0x1c) = s1;                             // 0x00117748: sw $s1, 0x1c($s0)
    if (v1 != 0) goto label_0x117794;                           // 0x0011774c: bnez $v1, 0x117794
    *(uint32_t*)((s0) + 0x34) = v0;                             // 0x00117750: sw $v0, 0x34($s0)
    if (s5 != s4) goto label_0x117774;                          // 0x00117754: bne $s5, $s4, 0x117774
    v0 = (s2 < s3) ? 1 : 0;                                     // 0x00117758: slt $v0, $s2, $s3
    a1 = s3;                                                    // 0x0011775c: move $a1, $s3
    a0 = s5;                                                    // 0x00117760: move $a0, $s5
    func_00116c90();  // 116c90                                 // 0x00117764: jal 0x116c90
    if (v0 == 0) a1 = s2;                                       // 0x00117768: movz $a1, $s2, $v0
    goto label_0x117798;                                        // 0x0011776c: b 0x117798
    v0 = fp & 1;                                                // 0x00117770: andi $v0, $fp, 1
label_0x117774:
    if (s2 <= 0) goto label_0x117784;                           // 0x00117774: blez $s2, 0x117784
    a0 = s5;                                                    // 0x00117778: move $a0, $s5
    func_00116c90();  // 116c90                                 // 0x0011777c: jal 0x116c90
    a1 = s2;                                                    // 0x00117780: move $a1, $s2
label_0x117784:
    if (s3 <= 0) goto label_0x117794;                           // 0x00117784: blez $s3, 0x117794
    a0 = s4;                                                    // 0x00117788: move $a0, $s4
    func_00116c90();  // 116c90                                 // 0x0011778c: jal 0x116c90
    a1 = s3;                                                    // 0x00117790: move $a1, $s3
label_0x117794:
    v0 = fp & 1;                                                // 0x00117794: andi $v0, $fp, 1
label_0x117798:
    if (v0 == 0) { s3 = 1; goto label_0x1177ec; }               // 0x00117798: beqzl $v0, 0x1177ec
    /* (delay slot executed only when the branch above is taken) */  // 0x0011779c: addiu $s3, $zero, 1
    if (s7 != 0) goto label_0x1177b0;                           // 0x001177a0: bnez $s7, 0x1177b0
    v0 = 1;                                                     // 0x001177a4: addiu $v0, $zero, 1
    goto label_0x1177b4;                                        // 0x001177a8: b 0x1177b4
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x001177ac: sw $zero, 0x30($s0)
label_0x1177b0:
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x001177b0: sw $v0, 0x30($s0)
label_0x1177b4:
    v0 = -1;                                                    // 0x001177b4: addiu $v0, $zero, -1
    a0 = 0x8000 << 16;                                          // 0x001177b8: lui $a0, 0x8000
    t0 = *(int32_t*)((s1) + 0x14);                              // 0x001177bc: lw $t0, 0x14($s1)
    a3 = s5;                                                    // 0x001177c0: move $a3, $s5
    *(uint32_t*)((s1) + 8) = v0;                                // 0x001177c4: sw $v0, 8($s1)
    t1 = s2;                                                    // 0x001177c8: move $t1, $s2
    a0 = 0x8000000a;  // a0 | 0xa                               // 0x001177cc: ori $a0, $a0, 0xa
    a1 = s0;                                                    // 0x001177d0: move $a1, $s0
    func_00116ac8();  // 116ac8                                 // 0x001177d4: jal 0x116ac8
    a2 = 0x40;                                                  // 0x001177d8: addiu $a2, $zero, 0x40
    if (v0 != 0) goto label_0x11786c;                           // 0x001177dc: bnez $v0, 0x11786c
    v0 = 0;                                                     // 0x001177e0: move $v0, $zero
    goto label_0x117848;                                        // 0x001177e4: b 0x117848
    /* nop */                                                   // 0x001177e8: nop 
label_0x1177ec:
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x001177ec: sw $zero, 8($sp)
    *(uint32_t*)((sp) + 4) = s3;                                // 0x001177f0: sw $s3, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x001177f4: jal 0x1142e0
    a0 = sp;                                                    // 0x001177f8: move $a0, $sp
    if (v0 >= 0) goto label_0x117814;                           // 0x001177fc: bgez $v0, 0x117814
    *(uint32_t*)((s1) + 8) = v0;                                // 0x00117800: sw $v0, 8($s1)
    func_00116fb0();  // 116fb0                                 // 0x00117804: jal 0x116fb0
    a0 = s0;                                                    // 0x00117808: move $a0, $s0
    goto label_0x11786c;                                        // 0x0011780c: b 0x11786c
    v0 = -3;                                                    // 0x00117810: addiu $v0, $zero, -3
label_0x117814:
    *(uint32_t*)((s0) + 0x30) = s3;                             // 0x00117814: sw $s3, 0x30($s0)
    a0 = 0x8000 << 16;                                          // 0x00117818: lui $a0, 0x8000
    a3 = s5;                                                    // 0x0011781c: move $a3, $s5
    t1 = s2;                                                    // 0x00117820: move $t1, $s2
    t0 = *(int32_t*)((s1) + 0x14);                              // 0x00117824: lw $t0, 0x14($s1)
    a0 = 0x8000000a;  // a0 | 0xa                               // 0x00117828: ori $a0, $a0, 0xa
    a1 = s0;                                                    // 0x0011782c: move $a1, $s0
    func_00116ac8();  // 116ac8                                 // 0x00117830: jal 0x116ac8
    a2 = 0x40;                                                  // 0x00117834: addiu $a2, $zero, 0x40
    if (v0 != 0) goto label_0x117858;                           // 0x00117838: bnez $v0, 0x117858
    /* nop */                                                   // 0x0011783c: nop 
    func_001142f0();  // 1142f0                                 // 0x00117840: jal 0x1142f0
    a0 = *(int32_t*)((s1) + 8);                                 // 0x00117844: lw $a0, 8($s1)
label_0x117848:
    func_00116fb0();  // 116fb0                                 // 0x00117848: jal 0x116fb0
    a0 = s0;                                                    // 0x0011784c: move $a0, $s0
    goto label_0x11786c;                                        // 0x00117850: b 0x11786c
    v0 = -2;                                                    // 0x00117854: addiu $v0, $zero, -2
label_0x117858:
    func_00114320();  // 114320                                 // 0x00117858: jal 0x114320
    a0 = *(int32_t*)((s1) + 8);                                 // 0x0011785c: lw $a0, 8($s1)
    func_001142f0();  // 1142f0                                 // 0x00117860: jal 0x1142f0
    a0 = *(int32_t*)((s1) + 8);                                 // 0x00117864: lw $a0, 8($s1)
    v0 = 0;                                                     // 0x00117868: move $v0, $zero
label_0x11786c:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x0011786c: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x00117870: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x00117874: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x00117878: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x0011787c: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x00117880: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x00117884: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x00117888: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x0011788c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00117890: ld $s0, 0x20($sp)
    return;                                                     // 0x00117894: jr $ra
    sp = sp + 0xc0;                                             // 0x00117898: addiu $sp, $sp, 0xc0
}
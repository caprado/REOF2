void func_006de710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006de710: addiu $sp, $sp, -0xf0
    v0 = 1;                                                     // 0x006de714: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006de718: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006de71c: sd $s7, 0xc0($sp)
    fp = a3;                                                    // 0x006de720: move $fp, $a3
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006de724: sd $s6, 0xb0($sp)
    s7 = a2;                                                    // 0x006de728: move $s7, $a2
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006de72c: sd $s5, 0xa0($sp)
    s6 = t1;                                                    // 0x006de730: move $s6, $t1
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006de734: sd $s4, 0x90($sp)
    s5 = t0;                                                    // 0x006de738: move $s5, $t0
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006de73c: sd $s3, 0x80($sp)
    s4 = t2;                                                    // 0x006de740: move $s4, $t2
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006de744: sd $s0, 0x50($sp)
    s3 = 0;                                                     // 0x006de748: move $s3, $zero
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006de74c: sw $v0, 0x44($sp)
    s0 = a0;                                                    // 0x006de750: move $s0, $a0
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006de754: sd $ra, 0xe0($sp)
    v0 = 4;                                                     // 0x006de758: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006de75c: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006de760: sd $s1, 0x60($sp)
    if (a1 == v0) goto label_0x6de778;                          // 0x006de764: beq $a1, $v0, 0x6de778
    *(uint32_t*)((sp) + 0x40) = t3;                             // 0x006de768: sw $t3, 0x40($sp)
    v0 = 9;                                                     // 0x006de76c: addiu $v0, $zero, 9
    if (a1 != v0) goto label_0x6de880;                          // 0x006de770: bne $a1, $v0, 0x6de880
    v0 = 2;                                                     // 0x006de774: addiu $v0, $zero, 2
label_0x6de778:
    func_006c4550();  // 6c4550                                 // 0x006de778: jal 0x6c4550
    a0 = sp;                                                    // 0x006de77c: move $a0, $sp
    s2 = sp + 0x20;                                             // 0x006de780: addiu $s2, $sp, 0x20
    func_006c4550();  // 6c4550                                 // 0x006de784: jal 0x6c4550
    a0 = s2;                                                    // 0x006de788: move $a0, $s2
    s1 = *(int32_t*)((s0) + 8);                                 // 0x006de78c: lw $s1, 8($s0)
    func_006c4338();  // 6c4338                                 // 0x006de790: jal 0x6c4338
    a0 = s1 + 4;                                                // 0x006de794: addiu $a0, $s1, 4
    a0 = v0 + 7;                                                // 0x006de798: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006de79c: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006de7a0: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006de7a4: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006de7a8: movn $v0, $a0, $v1
    s0 = v0 >> 3;                                               // 0x006de7ac: sra $s0, $v0, 3
    v0 = ((unsigned)s5 < (unsigned)s0) ? 1 : 0;                 // 0x006de7b0: sltu $v0, $s5, $s0
    if (v0 != 0) goto label_0x6de7c8;                           // 0x006de7b4: bnez $v0, 0x6de7c8
    v0 = 1;                                                     // 0x006de7b8: addiu $v0, $zero, 1
    v0 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x006de7bc: sltu $v0, $s0, $s4
    if (v0 == 0) goto label_0x6de7d0;                           // 0x006de7c0: beqz $v0, 0x6de7d0
    v0 = 1;                                                     // 0x006de7c4: addiu $v0, $zero, 1
label_0x6de7c8:
    goto label_0x6de85c;                                        // 0x006de7c8: b 0x6de85c
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006de7cc: sw $v0, 0x44($sp)
label_0x6de7d0:
    func_006c45a8();  // 6c45a8                                 // 0x006de7d0: jal 0x6c45a8
    /* nop */                                                   // 0x006de7d4: nop 
    s3 = v0;                                                    // 0x006de7d8: move $s3, $v0
    if (s3 == 0) goto label_0x6de86c;                           // 0x006de7dc: beqz $s3, 0x6de86c
    a0 = s6;                                                    // 0x006de7e0: move $a0, $s6
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006de7e4: lw $v0, 0x4c($s1)
    a1 = s4;                                                    // 0x006de7e8: move $a1, $s4
    a2 = sp;                                                    // 0x006de7ec: move $a2, $sp
    func_006c4960();  // 6c4960                                 // 0x006de7f0: jal 0x6c4960
    *(uint32_t*)((s3) + 0x10c) = v0;                            // 0x006de7f4: sw $v0, 0x10c($s3)
    if (v0 == 0) goto label_0x6de85c;                           // 0x006de7f8: beqz $v0, 0x6de85c
    a1 = s2;                                                    // 0x006de7fc: move $a1, $s2
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006de800: lw $a0, 0x54($s1)
    a2 = sp;                                                    // 0x006de804: move $a2, $sp
    a3 = 0;                                                     // 0x006de808: move $a3, $zero
    t0 = 0;                                                     // 0x006de80c: move $t0, $zero
    func_006c5188();  // 6c5188                                 // 0x006de810: jal 0x6c5188
    t1 = s3;                                                    // 0x006de814: move $t1, $s3
    if (v0 != 0) goto label_0x6de85c;                           // 0x006de818: bnez $v0, 0x6de85c
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006de81c: sw $v0, 0x44($sp)
    a0 = s2;                                                    // 0x006de820: move $a0, $s2
    func_006c4aa0();  // 6c4aa0                                 // 0x006de824: jal 0x6c4aa0
    a1 = s7;                                                    // 0x006de828: move $a1, $s7
    a3 = v0;                                                    // 0x006de82c: move $a3, $v0
    v0 = (s0 < a3) ? 1 : 0;                                     // 0x006de830: slt $v0, $s0, $a3
    if (v0 != 0) goto label_0x6de85c;                           // 0x006de834: bnez $v0, 0x6de85c
    a0 = s7;                                                    // 0x006de838: move $a0, $s7
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x006de83c: lw $v1, 0x58($s1)
    t1 = *(int32_t*)((sp) + 0x40);                              // 0x006de840: lw $t1, 0x40($sp)
    a1 = fp;                                                    // 0x006de844: move $a1, $fp
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006de848: lw $v0, 4($v1)
    t0 = s0;                                                    // 0x006de84c: move $t0, $s0
    /* call function at address in v0 */                        // 0x006de850: jalr $v0
    a2 = a0;                                                    // 0x006de854: move $a2, $a0
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006de858: sw $v0, 0x44($sp)
label_0x6de85c:
    if (s3 == 0) goto label_0x6de86c;                           // 0x006de85c: beqz $s3, 0x6de86c
    /* nop */                                                   // 0x006de860: nop 
    func_006c4628();  // 6c4628                                 // 0x006de864: jal 0x6c4628
    a0 = s3;                                                    // 0x006de868: move $a0, $s3
label_0x6de86c:
    func_006c4408();  // 6c4408                                 // 0x006de86c: jal 0x6c4408
    a0 = s2;                                                    // 0x006de870: move $a0, $s2
    func_006c4408();  // 6c4408                                 // 0x006de874: jal 0x6c4408
    a0 = sp;                                                    // 0x006de878: move $a0, $sp
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006de87c: lw $v0, 0x44($sp)
label_0x6de880:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006de880: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006de884: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006de888: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006de88c: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006de890: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006de894: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006de898: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006de89c: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006de8a0: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006de8a4: ld $s0, 0x50($sp)
    return;                                                     // 0x006de8a8: jr $ra
    sp = sp + 0xf0;                                             // 0x006de8ac: addiu $sp, $sp, 0xf0
}
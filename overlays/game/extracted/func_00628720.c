void func_00628720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00628720: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00628724: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00628728: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062872c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00628730: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00628734: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x62879c;                           // 0x00628738: bnez $v1, 0x62879c
    s2 = a0;                                                    // 0x0062873c: move $s2, $a0
    v1 = v1 + 1;                                                // 0x00628740: addiu $v1, $v1, 1
    a0 = 1;                                                     // 0x00628744: addiu $a0, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00628748: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 1) = a0;                                 // 0x0062874c: sb $a0, 1($s2)
    v1 = *(int32_t*)((s2) + 0x1f4);                             // 0x00628750: lw $v1, 0x1f4($s2)
    v1 = *(int32_t*)((v1) + 0x18);                              // 0x00628754: lw $v1, 0x18($v1)
    *(uint32_t*)((s2) + 0x1f8) = v1;                            // 0x00628758: sw $v1, 0x1f8($s2)
    FPU_F0 = *(float*)((s2) + 0x44);  // Load float             // 0x0062875c: lwc1 $f0, 0x44($s2)
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x00628760: swc1 $f0, 0x38($s2)
    FPU_F0 = *(float*)((s2) + 0x48);  // Load float             // 0x00628764: lwc1 $f0, 0x48($s2)
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x00628768: swc1 $f0, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x4c);  // Load float             // 0x0062876c: lwc1 $f0, 0x4c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00628770: swc1 $f0, 0x40($s2)
    v1 = *(int16_t*)((s2) + 0x23e);                             // 0x00628774: lh $v1, 0x23e($s2)
    v1 = v1 & 0x80;                                             // 0x00628778: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x62879c;                           // 0x0062877c: beqz $v1, 0x62879c
    /* nop */                                                   // 0x00628780: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00628784: jal 0x1ae5c0
    /* nop */                                                   // 0x00628788: nop 
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0062878c: sh $v0, 0x92($s2)
    v1 = *(int16_t*)((s2) + 0x23e);                             // 0x00628790: lh $v1, 0x23e($s2)
    v1 = v1 | 2;                                                // 0x00628794: ori $v1, $v1, 2
    *(uint16_t*)((s2) + 0x23e) = v1;                            // 0x00628798: sh $v1, 0x23e($s2)
label_0x62879c:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x0062879c: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x6287c0;                           // 0x006287a0: bgez $v1, 0x6287c0
    s1 = s2 + 0x114;                                            // 0x006287a4: addiu $s1, $s2, 0x114
    func_00627920();  // 627920                                 // 0x006287a8: jal 0x627920
    a0 = s2;                                                    // 0x006287ac: move $a0, $s2
    func_00626970();  // 626970                                 // 0x006287b0: jal 0x626970
    a0 = s2;                                                    // 0x006287b4: move $a0, $s2
    goto label_0x628820;                                        // 0x006287b8: b 0x628820
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006287bc: ld $ra, 0x30($sp)
label_0x6287c0:
    goto label_0x6287f4;                                        // 0x006287c0: b 0x6287f4
    s0 = 0;                                                     // 0x006287c4: move $s0, $zero
label_0x6287c8:
    v0 = s0 << 1;                                               // 0x006287c8: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x006287cc: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x006287d0: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x006287d4: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x006287d8: lw $a1, 0x20($v1)
    a3 = *(int16_t*)((s2) + 0x23e);                             // 0x006287dc: lh $a3, 0x23e($s2)
    func_00627430();  // 627430                                 // 0x006287e0: jal 0x627430
    a0 = s2;                                                    // 0x006287e4: move $a0, $s2
    v1 = s2 + s0;                                               // 0x006287e8: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x006287ec: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x006287f0: addiu $s0, $s0, 1
label_0x6287f4:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x006287f4: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x006287f8: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x6287c8;                           // 0x006287fc: bnez $v1, 0x6287c8
    v1 = s0 << 2;                                               // 0x00628800: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00628804: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x00628808: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x0062880c: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x00628810: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x00628814: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00628818: sh $v1, 0x10($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0062881c: ld $ra, 0x30($sp)
label_0x628820:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00628820: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00628824: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00628828: lq $s0, 0($sp)
    return;                                                     // 0x0062882c: jr $ra
    sp = sp + 0x40;                                             // 0x00628830: addiu $sp, $sp, 0x40
}
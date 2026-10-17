void func_00560750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00560750: addiu $sp, $sp, -0x30
    v1 = 3;                                                     // 0x00560754: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00560758: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056075c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00560760: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00560764: move $s1, $a0
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00560768: lbu $a2, 8($a0)
    if (a2 == v1) goto label_0x56089c;                          // 0x0056076c: beq $a2, $v1, 0x56089c
    s0 = a1;                                                    // 0x00560770: move $s0, $a1
    v1 = 2;                                                     // 0x00560774: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x560890;                          // 0x00560778: beq $a2, $v1, 0x560890
    v1 = a2 + 1;                                                // 0x0056077c: addiu $v1, $a2, 1
    v0 = 1;                                                     // 0x00560780: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x5607f4;                          // 0x00560784: beq $a2, $v0, 0x5607f4
    /* nop */                                                   // 0x00560788: nop 
    if (a2 == 0) goto label_0x56079c;                           // 0x0056078c: beqz $a2, 0x56079c
    /* nop */                                                   // 0x00560790: nop 
    goto label_0x5608a0;                                        // 0x00560794: b 0x5608a0
    a0 = s1;                                                    // 0x00560798: move $a0, $s1
label_0x56079c:
    func_005606d0();  // 5606d0                                 // 0x0056079c: jal 0x5606d0
    /* nop */                                                   // 0x005607a0: nop 
    a1 = *(int32_t*)((s1) + 0x200);                             // 0x005607a4: lw $a1, 0x200($s1)
    a0 = 2;                                                     // 0x005607a8: addiu $a0, $zero, 2
    v1 = 4;                                                     // 0x005607ac: addiu $v1, $zero, 4
    v0 = 0x00249713;  // gp-0x79dd                              // 0x005607b0: addiu $v0, $gp, -0x79dd
    a1 = a1 | 0x240;                                            // 0x005607b4: ori $a1, $a1, 0x240
    *(uint32_t*)((s1) + 0x200) = a1;                            // 0x005607b8: sw $a1, 0x200($s1)
    a2 = *(uint8_t*)((s1) + 4);                                 // 0x005607bc: lbu $a2, 4($s1)
    a1 = a2 << 2;                                               // 0x005607c0: sll $a1, $a2, 2
    a2 = a1 + a2;                                               // 0x005607c4: addu $a2, $a1, $a2
    a1 = a2 << 2;                                               // 0x005607c8: sll $a1, $a2, 2
    a1 = a2 + a1;                                               // 0x005607cc: addu $a1, $a2, $a1
    a1 = a1 << 3;                                               // 0x005607d0: sll $a1, $a1, 3
    *(uint16_t*)((s1) + 0xe) = a1;                              // 0x005607d4: sh $a1, 0xe($s1)
    *(uint8_t*)((s0) + 0x10) = a0;                              // 0x005607d8: sb $a0, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005607dc: sb $v1, 0x11($s0)
    *(uint16_t*)((s0) + 0x14) = a0;                             // 0x005607e0: sh $a0, 0x14($s0)
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x005607e4: lbu $v1, 4($s1)
    v0 = v0 + v1;                                               // 0x005607e8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005607ec: lbu $v0, 0($v0)
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x005607f0: sh $v0, 0x12($s0)
label_0x5607f4:
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x005607f4: lh $a0, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x005607f8: lh $v1, 0xc($s1)
    v0 = a0 + -1;                                               // 0x005607fc: addiu $v0, $a0, -1
    at = (v0 < v1) ? 1 : 0;                                     // 0x00560800: slt $at, $v0, $v1
    if (at != 0) goto label_0x560814;                           // 0x00560804: bnez $at, 0x560814
    v0 = a0 + 0x3c;                                             // 0x00560808: addiu $v0, $a0, 0x3c
    goto label_0x560868;                                        // 0x0056080c: b 0x560868
    *(uint32_t*)((s1) + 0x214) = 0;                             // 0x00560810: sw $zero, 0x214($s1)
label_0x560814:
    at = (v0 < v1) ? 1 : 0;                                     // 0x00560814: slt $at, $v0, $v1
    if (at != 0) goto label_0x560860;                           // 0x00560818: bnez $at, 0x560860
    /* nop */                                                   // 0x0056081c: nop 
    v0 = v1 - a0;                                               // 0x00560820: subu $v0, $v1, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00560824: mtc1 $v0, $f0
    v1 = 0x4380 << 16;                                          // 0x00560828: lui $v1, 0x4380
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0056082c: mtc1 $v1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00560830: cvt.s.w $f0, $f0
    v0 = 0x4270 << 16;                                          // 0x00560834: lui $v0, 0x4270
    FPU_F1 = FPU_F2 * FPU_F0;                                   // 0x00560838: mul.s $f1, $f2, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056083c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00560840: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00560844: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00560848: nop 
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0056084c: div.s $f0, $f0, $f2
    /* nop */                                                   // 0x00560850: nop 
    /* nop */                                                   // 0x00560854: nop 
    goto label_0x560868;                                        // 0x00560858: b 0x560868
    *(float*)((s1) + 0x214) = FPU_F0;  // Store float           // 0x0056085c: swc1 $f0, 0x214($s1)
label_0x560860:
    v0 = 0x3f80 << 16;                                          // 0x00560860: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0x214) = v0;                            // 0x00560864: sw $v0, 0x214($s1)
label_0x560868:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00560868: lh $v0, 0xc($s1)
    at = (v0 < 0x4b1) ? 1 : 0;                                  // 0x0056086c: slti $at, $v0, 0x4b1
    if (at == 0) goto label_0x560880;                           // 0x00560870: beqz $at, 0x560880
    a0 = s1;                                                    // 0x00560874: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00560878: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0056087c: sh $v0, 0xc($s1)
label_0x560880:
    func_00560fb0();  // 560fb0                                 // 0x00560880: jal 0x560fb0
    a1 = s0;                                                    // 0x00560884: move $a1, $s0
    goto label_0x5608ac;                                        // 0x00560888: b 0x5608ac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056088c: ld $ra, 0x20($sp)
label_0x560890:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00560890: sb $v1, 8($s1)
    goto label_0x5608a8;                                        // 0x00560894: b 0x5608a8
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x00560898: sb $zero, 1($s1)
label_0x56089c:
    a0 = s1;                                                    // 0x0056089c: move $a0, $s1
label_0x5608a0:
    func_00626970();  // 626970                                 // 0x005608a0: jal 0x626970
    /* nop */                                                   // 0x005608a4: nop 
label_0x5608a8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005608a8: ld $ra, 0x20($sp)
label_0x5608ac:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005608ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005608b0: lq $s0, 0($sp)
    return;                                                     // 0x005608b4: jr $ra
    sp = sp + 0x30;                                             // 0x005608b8: addiu $sp, $sp, 0x30
}
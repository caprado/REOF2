void func_00592710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00592710: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00592714: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00592718: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x0059271c: lh $v0, 0x540($a0)
    if (v0 != 0) goto label_0x5927d4;                           // 0x00592720: bnez $v0, 0x5927d4
    s0 = a0;                                                    // 0x00592724: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00592728: lbu $v1, 8($s0)
    v0 = 5;                                                     // 0x0059272c: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5927d4;                          // 0x00592730: beq $v1, $v0, 0x5927d4
    /* nop */                                                   // 0x00592734: nop 
    v0 = 4;                                                     // 0x00592738: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5927d4;                          // 0x0059273c: beq $v1, $v0, 0x5927d4
    /* nop */                                                   // 0x00592740: nop 
    v0 = 3;                                                     // 0x00592744: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5927d4;                          // 0x00592748: beq $v1, $v0, 0x5927d4
    /* nop */                                                   // 0x0059274c: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00592750: lw $v0, 0xbbc($s0)
    v0 = v0 & 2;                                                // 0x00592754: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5927a8;                           // 0x00592758: beqz $v0, 0x5927a8
    a1 = 0;                                                     // 0x0059275c: move $a1, $zero
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00592760: lw $v0, 0xbb8($s0)
    a1 = 0;                                                     // 0x00592764: move $a1, $zero
    v0 = v0 | 0xc0;                                             // 0x00592768: ori $v0, $v0, 0xc0
    func_005ca1f0();  // 5ca1f0                                 // 0x0059276c: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00592770: sw $v0, 0xbb8($s0)
    v0 = 0xa0;                                                  // 0x00592774: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x00592778: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0059277c: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x00592780: move $a0, $s0
    v0 = 1;                                                     // 0x00592784: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00592788: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0059278c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00592790: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00592794: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00592798: sb $zero, 0xb($s0)
    goto label_0x5927d8;                                        // 0x0059279c: b 0x5927d8
    a0 = s0;                                                    // 0x005927a0: move $a0, $s0
    a1 = 0;                                                     // 0x005927a4: move $a1, $zero
label_0x5927a8:
    func_005ca1f0();  // 5ca1f0                                 // 0x005927a8: jal 0x5ca1f0
    /* nop */                                                   // 0x005927ac: nop 
    v1 = 0xa0;                                                  // 0x005927b0: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x005927b4: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x005927b8: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x005927bc: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005927c0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005927c4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005927c8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005927cc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005927d0: sb $zero, 0xb($s0)
label_0x5927d4:
    a0 = s0;                                                    // 0x005927d4: move $a0, $s0
label_0x5927d8:
    func_0063d780();  // 63d780                                 // 0x005927d8: jal 0x63d780
    /* nop */                                                   // 0x005927dc: nop 
    func_001b7a70();  // 1b7a70                                 // 0x005927e0: jal 0x1b7a70
    a0 = 8;                                                     // 0x005927e4: addiu $a0, $zero, 8
    if (v0 == 0) goto label_0x592804;                           // 0x005927e8: beqz $v0, 0x592804
    a0 = s0;                                                    // 0x005927ec: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x005927f0: lw $v1, 0xbb8($s0)
    v0 = 0x1000 << 16;                                          // 0x005927f4: lui $v0, 0x1000
    v0 = v1 | v0;                                               // 0x005927f8: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005927fc: sw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x00592800: move $a0, $s0
label_0x592804:
    func_00634720();  // 634720                                 // 0x00592804: jal 0x634720
    /* nop */                                                   // 0x00592808: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0059280c: lbu $v0, 8($s0)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x00592810: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x59284c;                           // 0x00592814: bnez $v0, 0x59284c
    /* nop */                                                   // 0x00592818: nop 
    func_006407d0();  // 6407d0                                 // 0x0059281c: jal 0x6407d0
    a0 = s0;                                                    // 0x00592820: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00592824: lbu $v1, 8($s0)
    at = (v1 < 3) ? 1 : 0;                                      // 0x00592828: slti $at, $v1, 3
    if (at == 0) goto label_0x59287c;                           // 0x0059282c: beqz $at, 0x59287c
    /* nop */                                                   // 0x00592830: nop 
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00592834: sb $zero, 0xfd4($s0)
    *(uint8_t*)((s0) + 0xfd5) = 0;                              // 0x00592838: sb $zero, 0xfd5($s0)
    *(uint8_t*)((s0) + 0xfd6) = 0;                              // 0x0059283c: sb $zero, 0xfd6($s0)
    *(uint8_t*)((s0) + 0xfd7) = 0;                              // 0x00592840: sb $zero, 0xfd7($s0)
    goto label_0x592880;                                        // 0x00592844: b 0x592880
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00592848: ld $ra, 0x10($sp)
label_0x59284c:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0059284c: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x00592850: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x00592854: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x592874;                           // 0x00592858: beqz $v0, 0x592874
    a0 = s0;                                                    // 0x0059285c: move $a0, $s0
    func_006407d0();  // 6407d0                                 // 0x00592860: jal 0x6407d0
    a0 = s0;                                                    // 0x00592864: move $a0, $s0
    goto label_0x59287c;                                        // 0x00592868: b 0x59287c
    /* nop */                                                   // 0x0059286c: nop 
    a0 = s0;                                                    // 0x00592870: move $a0, $s0
label_0x592874:
    func_00592890();  // 592890                                 // 0x00592874: jal 0x592890
    /* nop */                                                   // 0x00592878: nop 
label_0x59287c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059287c: ld $ra, 0x10($sp)
label_0x592880:
    s0 = *(vec128_t*)(sp);                                      // 0x00592880: lq $s0, 0($sp)
    return;                                                     // 0x00592884: jr $ra
    sp = sp + 0x20;                                             // 0x00592888: addiu $sp, $sp, 0x20
}
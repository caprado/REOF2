void func_00606770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00606770: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00606774: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00606778: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060677c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00606780: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00606784: move $s0, $a0
    v1 = v1 | 0x14;                                             // 0x00606788: ori $v1, $v1, 0x14
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060678c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00606790: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00606794: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x6067c4;                           // 0x00606798: beqz $v0, 0x6067c4
    v1 = 1;                                                     // 0x0060679c: addiu $v1, $zero, 1
    v0 = 0x74;                                                  // 0x006067a0: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006067a4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006067a8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006067ac: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006067b0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006067b4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006067b8: sb $zero, 0xb($s0)
    goto label_0x6068b8;                                        // 0x006067bc: b 0x6068b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006067c0: ld $ra, 0x10($sp)
label_0x6067c4:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006067c4: lbu $a0, 9($s0)
    v1 = 0x7c;                                                  // 0x006067c8: addiu $v1, $zero, 0x7c
    if (a0 == v1) goto label_0x606808;                          // 0x006067cc: beq $a0, $v1, 0x606808
    v1 = 0x7b;                                                  // 0x006067d0: addiu $v1, $zero, 0x7b
    if (a0 == v1) goto label_0x6067f0;                          // 0x006067d4: beq $a0, $v1, 0x6067f0
    /* nop */                                                   // 0x006067d8: nop 
    v1 = 0x7a;                                                  // 0x006067dc: addiu $v1, $zero, 0x7a
    if (a0 == v1) goto label_0x60681c;                          // 0x006067e0: beq $a0, $v1, 0x60681c
    /* nop */                                                   // 0x006067e4: nop 
    goto label_0x606820;                                        // 0x006067e8: b 0x606820
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006067ec: lbu $a0, 0xa($s0)
label_0x6067f0:
    func_00632da0();  // 632da0                                 // 0x006067f0: jal 0x632da0
    a0 = s0;                                                    // 0x006067f4: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006067f8: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006067fc: addu $v1, $v1, $v0
    goto label_0x60681c;                                        // 0x00606800: b 0x60681c
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00606804: sh $v1, 0x92($s0)
label_0x606808:
    func_00632da0();  // 632da0                                 // 0x00606808: jal 0x632da0
    a0 = s0;                                                    // 0x0060680c: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00606810: lh $v1, 0x92($s0)
    v1 = v1 - v0;                                               // 0x00606814: subu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00606818: sh $v1, 0x92($s0)
label_0x60681c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060681c: lbu $a0, 0xa($s0)
label_0x606820:
    v1 = 2;                                                     // 0x00606820: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6068a4;                          // 0x00606824: beq $a0, $v1, 0x6068a4
    v1 = 1;                                                     // 0x00606828: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60684c;                          // 0x0060682c: beq $a0, $v1, 0x60684c
    /* nop */                                                   // 0x00606830: nop 
    if (a0 == 0) goto label_0x606844;                           // 0x00606834: beqz $a0, 0x606844
    /* nop */                                                   // 0x00606838: nop 
    goto label_0x6068b4;                                        // 0x0060683c: b 0x6068b4
    /* nop */                                                   // 0x00606840: nop 
label_0x606844:
    v0 = a0 + 1;                                                // 0x00606844: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606848: sb $v0, 0xa($s0)
label_0x60684c:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060684c: lbu $a1, 0xa($s0)
    v1 = 0x2f;                                                  // 0x00606850: addiu $v1, $zero, 0x2f
    v0 = 1;                                                     // 0x00606854: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00606858: move $a0, $s0
    a1 = a1 + 1;                                                // 0x0060685c: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00606860: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00606864: sb $v1, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x00606868: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0060686c: sb $v0, 0xd14($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00606870: lh $v1, 0x520($s0)
    v0 = 0x2df;                                                 // 0x00606874: addiu $v0, $zero, 0x2df
    if (v1 == v0) goto label_0x6068a8;                          // 0x00606878: beq $v1, $v0, 0x6068a8
    v0 = 0x3f80 << 16;                                          // 0x0060687c: lui $v0, 0x3f80
    v0 = 0x41a0 << 16;                                          // 0x00606880: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x00606884: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606888: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060688c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606890: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00606894: jal 0x5a4ff0
    a1 = 0x0071dcd0;  // a1 + -0x2330                           // 0x00606898: addiu $a1, $a1, -0x2330
    func_0055efb0();  // 55efb0                                 // 0x0060689c: jal 0x55efb0
    a0 = s0;                                                    // 0x006068a0: move $a0, $s0
label_0x6068a4:
    v0 = 0x3f80 << 16;                                          // 0x006068a4: lui $v0, 0x3f80
label_0x6068a8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006068a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006068ac: jal 0x55eb00
    a0 = s0;                                                    // 0x006068b0: move $a0, $s0
label_0x6068b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006068b4: ld $ra, 0x10($sp)
label_0x6068b8:
    s0 = *(vec128_t*)(sp);                                      // 0x006068b8: lq $s0, 0($sp)
    return;                                                     // 0x006068bc: jr $ra
    sp = sp + 0x20;                                             // 0x006068c0: addiu $sp, $sp, 0x20
}
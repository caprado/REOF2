void func_006dab90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006dab90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006dab94: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006dab98: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006dab9c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006daba0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006daba4: sq $s1, 0x10($sp)
    func_006de5a0();  // 6de5a0                                 // 0x006daba8: jal 0x6de5a0
    *(vec128_t*)(sp) = s0;                                      // 0x006dabac: sq $s0, 0($sp)
    v0 = v0 & 0xff;                                             // 0x006dabb0: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6dabc4;                           // 0x006dabb4: bnez $v0, 0x6dabc4
    /* nop */                                                   // 0x006dabb8: nop 
    goto label_0x6dada0;                                        // 0x006dabbc: b 0x6dada0
    v0 = 0;                                                     // 0x006dabc0: move $v0, $zero
label_0x6dabc4:
    v0 = *(int16_t*)((s3) + 0xd68);                             // 0x006dabc4: lh $v0, 0xd68($s3)
    if (v0 == 0) goto label_0x6dabd8;                           // 0x006dabc8: beqz $v0, 0x6dabd8
    a0 = 1;                                                     // 0x006dabcc: addiu $a0, $zero, 1
    goto label_0x6dada0;                                        // 0x006dabd0: b 0x6dada0
    v0 = 0;                                                     // 0x006dabd4: move $v0, $zero
label_0x6dabd8:
    func_001ae5c0();  // 1ae5c0                                 // 0x006dabd8: jal 0x1ae5c0
    /* nop */                                                   // 0x006dabdc: nop 
    v0 = v0 & 0xffff;                                           // 0x006dabe0: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x006dabe4: andi $v0, $v0, 0xf
    at = (v0 < 8) ? 1 : 0;                                      // 0x006dabe8: slti $at, $v0, 8
    if (at == 0) goto label_0x6dac80;                           // 0x006dabec: beqz $at, 0x6dac80
    a0 = 0;                                                     // 0x006dabf0: move $a0, $zero
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dabf4: lw $v0, -0x5e58($gp)
    a0 = s3;                                                    // 0x006dabf8: move $a0, $s3
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x006dabfc: lbu $v0, 3($v0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006dac00: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006dac04: dsra32 $v0, $v0, 0x10
    v0 = v0 ^ 1;                                                // 0x006dac08: xori $v0, $v0, 1
    func_006128c0();  // 6128c0                                 // 0x006dac0c: jal 0x6128c0
    a1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006dac10: sltiu $a1, $v0, 1
    if (v0 == 0) goto label_0x6dac7c;                           // 0x006dac14: beqz $v0, 0x6dac7c
    /* nop */                                                   // 0x006dac18: nop 
    v1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dac1c: lw $v1, -0x5e58($gp)
    v0 = 0x42c8 << 16;                                          // 0x006dac20: lui $v0, 0x42c8
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x006dac24: lwc1 $f1, 0x3c($s3)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006dac28: mtc1 $v0, $f0
    FPU_F2 = *(float*)((v1) + 0x3c);  // Load float             // 0x006dac2c: lwc1 $f2, 0x3c($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x006dac30: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006dac34: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6dac5c;                         // 0x006dac38: bc1f 0x6dac5c
    v1 = 2;                                                     // 0x006dac3c: addiu $v1, $zero, 2
    v0 = 0xc2c8 << 16;                                          // 0x006dac40: lui $v0, 0xc2c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006dac44: mtc1 $v0, $f0
    /* nop */                                                   // 0x006dac48: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dac4c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6dac7c;                         // 0x006dac50: bc1f 0x6dac7c
    /* nop */                                                   // 0x006dac54: nop 
    v1 = 2;                                                     // 0x006dac58: addiu $v1, $zero, 2
label_0x6dac5c:
    v0 = 3;                                                     // 0x006dac5c: addiu $v0, $zero, 3
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x006dac60: sb $v1, 8($s3)
    *(uint8_t*)((s3) + 9) = v0;                                 // 0x006dac64: sb $v0, 9($s3)
    v1 = 0xff;                                                  // 0x006dac68: addiu $v1, $zero, 0xff
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x006dac6c: sb $v1, 0xa($s3)
    v0 = 1;                                                     // 0x006dac70: addiu $v0, $zero, 1
    goto label_0x6dada0;                                        // 0x006dac74: b 0x6dada0
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x006dac78: sb $zero, 0xb($s3)
label_0x6dac7c:
    a0 = 0;                                                     // 0x006dac7c: move $a0, $zero
label_0x6dac80:
    s0 = 0;                                                     // 0x006dac80: move $s0, $zero
    v1 = 7;                                                     // 0x006dac84: addiu $v1, $zero, 7
label_0x6dac88:
    v0 = (int64_t)a0 << 0x30;                                   // 0x006dac88: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006dac8c: dsra32 $v0, $v0, 0x10
    v0 = v0 << 1;                                               // 0x006dac90: sll $v0, $v0, 1
    v0 = s3 + v0;                                               // 0x006dac94: addu $v0, $s3, $v0
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006dac98: lh $v0, 0xc00($v0)
    if (v0 == 0) goto label_0x6daca8;                           // 0x006dac9c: beqz $v0, 0x6daca8
    v0 = a0 + 1;                                                // 0x006daca0: addiu $v0, $a0, 1
    s0 = v1;                                                    // 0x006daca4: move $s0, $v1
label_0x6daca8:
    a0 = (int64_t)v0 << 0x30;                                   // 0x006daca8: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006dacac: dsra32 $a0, $a0, 0x10
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006dacb0: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6dac88;                           // 0x006dacb4: bnez $v0, 0x6dac88
    /* nop */                                                   // 0x006dacb8: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006dacbc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006dacc0: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006dacc4: andi $v1, $v0, 0xffff
    v0 = (int64_t)s0 << 0x30;                                   // 0x006dacc8: dsll32 $v0, $s0, 0x10
    a0 = v1 & 0xf;                                              // 0x006daccc: andi $a0, $v1, 0xf
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006dacd0: dsra32 $v0, $v0, 0x10
    v1 = 8;                                                     // 0x006dacd4: addiu $v1, $zero, 8
    v0 = v1 - v0;                                               // 0x006dacd8: subu $v0, $v1, $v0
    at = (a0 < v0) ? 1 : 0;                                     // 0x006dacdc: slt $at, $a0, $v0
    if (at == 0) goto label_0x6dad9c;                           // 0x006dace0: beqz $at, 0x6dad9c
    /* nop */                                                   // 0x006dace4: nop 
    goto label_0x6dad28;                                        // 0x006dace8: b 0x6dad28
    s0 = 0;                                                     // 0x006dacec: move $s0, $zero
label_0x6dacf0:
    a1 = *(uint8_t*)((v0) + 0xbce);                             // 0x006dacf0: lbu $a1, 0xbce($v0)
    func_006128c0();  // 6128c0                                 // 0x006dacf4: jal 0x6128c0
    a0 = s3;                                                    // 0x006dacf8: move $a0, $s3
    s2 = (int64_t)v0 << 0x38;                                   // 0x006dacfc: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006dad00: dsra32 $s2, $s2, 0x18
    v0 = -1;                                                    // 0x006dad04: addiu $v0, $zero, -1
    if (s2 == v0) goto label_0x6dad1c;                          // 0x006dad08: beq $s2, $v0, 0x6dad1c
    /* nop */                                                   // 0x006dad0c: nop 
    v0 = 1;                                                     // 0x006dad10: addiu $v0, $zero, 1
    if (s2 == v0) goto label_0x6dad40;                          // 0x006dad14: beq $s2, $v0, 0x6dad40
    v1 = (int64_t)s2 << 0x38;                                   // 0x006dad18: dsll32 $v1, $s2, 0x18
label_0x6dad1c:
    v0 = s0 + 1;                                                // 0x006dad1c: addiu $v0, $s0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x006dad20: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006dad24: dsra32 $s0, $s0, 0x10
label_0x6dad28:
    s1 = (int64_t)s0 << 0x30;                                   // 0x006dad28: dsll32 $s1, $s0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x006dad2c: dsra32 $s1, $s1, 0x10
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x006dad30: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x6dacf0;                           // 0x006dad34: bnez $v0, 0x6dacf0
    v0 = s3 + s1;                                               // 0x006dad38: addu $v0, $s3, $s1
    v1 = (int64_t)s2 << 0x38;                                   // 0x006dad3c: dsll32 $v1, $s2, 0x18
label_0x6dad40:
    v0 = 1;                                                     // 0x006dad40: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006dad44: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x6dad9c;                          // 0x006dad48: bne $v1, $v0, 0x6dad9c
    t0 = s1 + s3;                                               // 0x006dad4c: addu $t0, $s1, $s3
    a2 = 0x48 << 16;                                            // 0x006dad50: lui $a2, 0x48
    a3 = *(uint8_t*)((t0) + 0xbce);                             // 0x006dad54: lbu $a3, 0xbce($t0)
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x006dad58: addiu $a2, $a2, -0x42d0
    a1 = 2;                                                     // 0x006dad5c: addiu $a1, $zero, 2
    a0 = 3;                                                     // 0x006dad60: addiu $a0, $zero, 3
    v1 = 0xff;                                                  // 0x006dad64: addiu $v1, $zero, 0xff
    *(uint8_t*)((s3) + 0xc43) = a3;                             // 0x006dad68: sb $a3, 0xc43($s3)
    t0 = *(uint8_t*)((t0) + 0xbce);                             // 0x006dad6c: lbu $t0, 0xbce($t0)
    a3 = t0 << 4;                                               // 0x006dad70: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x006dad74: addu $a3, $a3, $t0
    a3 = a3 << 8;                                               // 0x006dad78: sll $a3, $a3, 8
    a2 = a2 + a3;                                               // 0x006dad7c: addu $a2, $a2, $a3
    g_0024b298 = a2;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dad80: sw $a2, -0x5e58($gp)
    *(uint32_t*)((s3) + 0x24) = a2;                             // 0x006dad84: sw $a2, 0x24($s3)
    *(uint8_t*)((s3) + 8) = a1;                                 // 0x006dad88: sb $a1, 8($s3)
    *(uint8_t*)((s3) + 9) = a0;                                 // 0x006dad8c: sb $a0, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x006dad90: sb $v1, 0xa($s3)
    goto label_0x6dada0;                                        // 0x006dad94: b 0x6dada0
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x006dad98: sb $zero, 0xb($s3)
label_0x6dad9c:
    v0 = 0;                                                     // 0x006dad9c: move $v0, $zero
label_0x6dada0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006dada0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006dada4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006dada8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006dadac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006dadb0: lq $s0, 0($sp)
    return;                                                     // 0x006dadb4: jr $ra
    sp = sp + 0x50;                                             // 0x006dadb8: addiu $sp, $sp, 0x50
}
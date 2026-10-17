void func_00678e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678e60: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00678e64: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678e68: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x00678e6c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00678e70: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00678e74: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00678e78: sb $a1, 0x32($a0)
    v1 = 2;                                                     // 0x00678e7c: addiu $v1, $zero, 2
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00678e80: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x209;                                            // 0x00678e84: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00678e88: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00678e8c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x678f94;                          // 0x00678e90: beq $a1, $v1, 0x678f94
    s0 = a0;                                                    // 0x00678e94: move $s0, $a0
    v1 = 1;                                                     // 0x00678e98: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x678ed0;                          // 0x00678e9c: beq $a1, $v1, 0x678ed0
    /* nop */                                                   // 0x00678ea0: nop 
    if (a1 == 0) goto label_0x678eb4;                           // 0x00678ea4: beqz $a1, 0x678eb4
    /* nop */                                                   // 0x00678ea8: nop 
    goto label_0x678fcc;                                        // 0x00678eac: b 0x678fcc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678eb0: ld $ra, 0x10($sp)
label_0x678eb4:
    v0 = a1 + 1;                                                // 0x00678eb4: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x00678eb8: move $a2, $zero
    a1 = 0x13;                                                  // 0x00678ebc: addiu $a1, $zero, 0x13
    func_00686670();  // 686670                                 // 0x00678ec0: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00678ec4: sb $v0, 0xa($s0)
    goto label_0x678fc8;                                        // 0x00678ec8: b 0x678fc8
    /* nop */                                                   // 0x00678ecc: nop 
label_0x678ed0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00678ed0: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00678ed4: jal 0x55eb00
    /* nop */                                                   // 0x00678ed8: nop 
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00678edc: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00678ee0: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x678fc8;                           // 0x00678ee4: beqz $v1, 0x678fc8
    /* nop */                                                   // 0x00678ee8: nop 
    v1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x00678eec: lbu $v1, 0xbc9($s0)
    if (v1 < 0) goto label_0x678f04;                            // 0x00678ef0: bltz $v1, 0x678f04
    a0 = (unsigned)v1 >> 1;                                     // 0x00678ef4: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00678ef8: mtc1 $v1, $f0
    goto label_0x678f1c;                                        // 0x00678efc: b 0x678f1c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00678f00: cvt.s.w $f1, $f0
label_0x678f04:
    v1 = v1 & 1;                                                // 0x00678f04: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x00678f08: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00678f0c: mtc1 $a0, $f0
    /* nop */                                                   // 0x00678f10: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00678f14: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00678f18: add.s $f1, $f1, $f1
label_0x678f1c:
    v1 = 0x42c8 << 16;                                          // 0x00678f1c: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00678f20: mtc1 $v1, $f0
    /* nop */                                                   // 0x00678f24: nop 
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x00678f28: mul.s $f1, $f0, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00678f2c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x678f3c;                         // 0x00678f30: bc1f 0x678f3c
    /* nop */                                                   // 0x00678f34: nop 
    FPU_F1 = FPU_F0;                                            // 0x00678f38: mov.s $f1, $f0
label_0x678f3c:
    FPU_F0 = *(float*)((s0) + 0xbec);  // Load float            // 0x00678f3c: lwc1 $f0, 0xbec($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00678f40: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x678fc8;                         // 0x00678f44: bc1f 0x678fc8
    /* nop */                                                   // 0x00678f48: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00678f4c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00678f50: move $a0, $s0
    a1 = 0;                                                     // 0x00678f54: move $a1, $zero
    v0 = v0 + 1;                                                // 0x00678f58: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00678f5c: sb $v0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbca);                             // 0x00678f60: lbu $a2, 0xbca($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00678f64: lbu $v0, -0x5f20($gp)
    v1 = a2 << 4;                                               // 0x00678f68: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x00678f6c: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00678f70: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00678f74: div $zero, $v1, $v0
    /* nop */                                                   // 0x00678f78: nop 
    /* nop */                                                   // 0x00678f7c: nop 
    v0 = lo;                                                    // 0x00678f80: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x00678f84: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00678f88: sh $v0, 0xe($s0)
    goto label_0x678fc8;                                        // 0x00678f8c: b 0x678fc8
    /* nop */                                                   // 0x00678f90: nop 
label_0x678f94:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00678f94: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00678f98: jal 0x55eb00
    /* nop */                                                   // 0x00678f9c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00678fa0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00678fa4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00678fa8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00678fac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00678fb0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x678fc8;                            // 0x00678fb4: bgtz $v1, 0x678fc8
    a0 = s0;                                                    // 0x00678fb8: move $a0, $s0
    a1 = 4;                                                     // 0x00678fbc: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x00678fc0: jal 0x685980
    a2 = 3;                                                     // 0x00678fc4: addiu $a2, $zero, 3
label_0x678fc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678fc8: ld $ra, 0x10($sp)
label_0x678fcc:
    s0 = *(vec128_t*)(sp);                                      // 0x00678fcc: lq $s0, 0($sp)
    return;                                                     // 0x00678fd0: jr $ra
    sp = sp + 0x20;                                             // 0x00678fd4: addiu $sp, $sp, 0x20
}
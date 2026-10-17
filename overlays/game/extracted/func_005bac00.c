void func_005bac00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bac00: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005bac04: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bac08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bac0c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bac10: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5bac94;                          // 0x005bac14: beq $a1, $v1, 0x5bac94
    s0 = a0;                                                    // 0x005bac18: move $s0, $a0
    if (a1 == 0) goto label_0x5bac2c;                           // 0x005bac1c: beqz $a1, 0x5bac2c
    /* nop */                                                   // 0x005bac20: nop 
    goto label_0x5bad14;                                        // 0x005bac24: b 0x5bad14
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bac28: ld $ra, 0x10($sp)
label_0x5bac2c:
    v0 = a1 + 1;                                                // 0x005bac2c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bac30: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005bac34: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x5bac64;                           // 0x005bac38: beqz $v0, 0x5bac64
    /* nop */                                                   // 0x005bac3c: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bac40: lbu $v1, -0x5f20($gp)
    v0 = 0x16c;                                                 // 0x005bac44: addiu $v0, $zero, 0x16c
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bac48: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x005bac4c: addiu $a1, $zero, 4
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005bac50: mult $v0, $v1, $v0
    func_005bcc30();  // 5bcc30                                 // 0x005bac54: jal 0x5bcc30
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005bac58: sh $v0, 0x9a($s0)
    goto label_0x5bac84;                                        // 0x005bac5c: b 0x5bac84
    a0 = s0;                                                    // 0x005bac60: move $a0, $s0
label_0x5bac64:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bac64: lbu $v1, -0x5f20($gp)
    v0 = -0x16c;                                                // 0x005bac68: addiu $v0, $zero, -0x16c
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bac6c: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x005bac70: addiu $a1, $zero, 3
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005bac74: mult $v0, $v1, $v0
    func_005bcc30();  // 5bcc30                                 // 0x005bac78: jal 0x5bcc30
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005bac7c: sh $v0, 0x9a($s0)
    a0 = s0;                                                    // 0x005bac80: move $a0, $s0
label_0x5bac84:
    func_0055efb0();  // 55efb0                                 // 0x005bac84: jal 0x55efb0
    /* nop */                                                   // 0x005bac88: nop 
    goto label_0x5bad10;                                        // 0x005bac8c: b 0x5bad10
    /* nop */                                                   // 0x005bac90: nop 
label_0x5bac94:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005bac94: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x005bac98: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x005bac9c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005baca0: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005baca4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005baca8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bacac: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bacb0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bacb4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5bacd0;                           // 0x005bacb8: bgez $v0, 0x5bacd0
    /* nop */                                                   // 0x005bacbc: nop 
    func_005bc460();  // 5bc460                                 // 0x005bacc0: jal 0x5bc460
    /* nop */                                                   // 0x005bacc4: nop 
    goto label_0x5bacec;                                        // 0x005bacc8: b 0x5bacec
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005baccc: lbu $a1, 0xbb9($s0)
label_0x5bacd0:
    func_005bccf0();  // 5bccf0                                 // 0x005bacd0: jal 0x5bccf0
    /* nop */                                                   // 0x005bacd4: nop 
    if (v0 == 0) goto label_0x5bace8;                           // 0x005bacd8: beqz $v0, 0x5bace8
    a0 = s0;                                                    // 0x005bacdc: move $a0, $s0
    func_005bc4e0();  // 5bc4e0                                 // 0x005bace0: jal 0x5bc4e0
    /* nop */                                                   // 0x005bace4: nop 
label_0x5bace8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005bace8: lbu $a1, 0xbb9($s0)
label_0x5bacec:
    v0 = 0x73 << 16;                                            // 0x005bacec: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005bacf0: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005bacf4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005bacf8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005bacfc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005bad00: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005bad04: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005bad08: jal 0x55eb00
    a0 = s0;                                                    // 0x005bad0c: move $a0, $s0
label_0x5bad10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bad10: ld $ra, 0x10($sp)
label_0x5bad14:
    s0 = *(vec128_t*)(sp);                                      // 0x005bad14: lq $s0, 0($sp)
    return;                                                     // 0x005bad18: jr $ra
    sp = sp + 0x20;                                             // 0x005bad1c: addiu $sp, $sp, 0x20
}
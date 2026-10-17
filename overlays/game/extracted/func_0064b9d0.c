void func_0064b9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0064b9d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0064b9d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064b9d8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0064b9dc: move $s1, $a0
    func_0063b190();  // 63b190                                 // 0x0064b9e0: jal 0x63b190
    *(vec128_t*)(sp) = s0;                                      // 0x0064b9e4: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x64b9f4;                           // 0x0064b9e8: beqz $v0, 0x64b9f4
    /* nop */                                                   // 0x0064b9ec: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064b9f0: sb $zero, 0xa($s1)
label_0x64b9f4:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064b9f4: lbu $a0, 0xa($s1)
    v1 = 2;                                                     // 0x0064b9f8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64bb34;                          // 0x0064b9fc: beq $a0, $v1, 0x64bb34
    v1 = 1;                                                     // 0x0064ba00: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64ba44;                          // 0x0064ba04: beq $a0, $v1, 0x64ba44
    /* nop */                                                   // 0x0064ba08: nop 
    if (a0 == 0) goto label_0x64ba1c;                           // 0x0064ba0c: beqz $a0, 0x64ba1c
    /* nop */                                                   // 0x0064ba10: nop 
    goto label_0x64bbb0;                                        // 0x0064ba14: b 0x64bbb0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064ba18: ld $ra, 0x20($sp)
label_0x64ba1c:
    v0 = 0x20;                                                  // 0x0064ba1c: addiu $v0, $zero, 0x20
    a0 = s1;                                                    // 0x0064ba20: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064ba24: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x0064ba28: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x0064ba2c: sb $v1, 0xd14($s1)
    v1 = 0x3f80 << 16;                                          // 0x0064ba30: lui $v1, 0x3f80
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x0064ba34: sw $v1, 0xbc0($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064ba38: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0064ba3c: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064ba40: sb $v1, 0xa($s1)
label_0x64ba44:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064ba44: lbu $a0, 0xa($s1)
    v1 = 0x49;                                                  // 0x0064ba48: addiu $v1, $zero, 0x49
    a0 = a0 + 1;                                                // 0x0064ba4c: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x0064ba50: sb $a0, 0xa($s1)
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0064ba54: lbu $a0, 9($s1)
    if (a0 == v1) goto label_0x64baac;                          // 0x0064ba58: beq $a0, $v1, 0x64baac
    s0 = *(int16_t*)((s1) + 0xff0);                             // 0x0064ba5c: lh $s0, 0xff0($s1)
    v1 = 0x48;                                                  // 0x0064ba60: addiu $v1, $zero, 0x48
    if (a0 == v1) goto label_0x64ba74;                          // 0x0064ba64: beq $a0, $v1, 0x64ba74
    /* nop */                                                   // 0x0064ba68: nop 
    goto label_0x64bbac;                                        // 0x0064ba6c: b 0x64bbac
    /* nop */                                                   // 0x0064ba70: nop 
label_0x64ba74:
    *(uint8_t*)((s1) + 0xce8) = 0;                              // 0x0064ba74: sb $zero, 0xce8($s1)
    a0 = s1;                                                    // 0x0064ba78: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0064ba7c: lbu $v0, 0xbb1($s1)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0064ba80: sltu $v0, $zero, $v0
    func_0055eff0();  // 55eff0                                 // 0x0064ba84: jal 0x55eff0
    *(uint8_t*)((s1) + 0xce9) = v0;                             // 0x0064ba88: sb $v0, 0xce9($s1)
    a1 = *(int32_t*)((s1) + 0x518);                             // 0x0064ba8c: lw $a1, 0x518($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ba90: mtc1 $zero, $f12
    a2 = s0;                                                    // 0x0064ba94: move $a2, $s0
    a0 = s1;                                                    // 0x0064ba98: move $a0, $s1
    func_0055e6a0();  // 55e6a0                                 // 0x0064ba9c: jal 0x55e6a0
    FPU_F13 = FPU_F12;                                          // 0x0064baa0: mov.s $f13, $f12
    goto label_0x64bbac;                                        // 0x0064baa4: b 0x64bbac
    /* nop */                                                   // 0x0064baa8: nop 
label_0x64baac:
    v1 = *(int16_t*)((s1) + 0xff2);                             // 0x0064baac: lh $v1, 0xff2($s1)
    if (v1 == 0) goto label_0x64bb00;                           // 0x0064bab0: beqz $v1, 0x64bb00
    /* nop */                                                   // 0x0064bab4: nop 
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0064bab8: lhu $v0, 0x1f2($s1)
    if (v0 != s0) goto label_0x64bacc;                          // 0x0064babc: bne $v0, $s0, 0x64bacc
    /* nop */                                                   // 0x0064bac0: nop 
    goto label_0x64bad4;                                        // 0x0064bac4: b 0x64bad4
    s0 = (int64_t)v1 << 0x30;                                   // 0x0064bac8: dsll32 $s0, $v1, 0x10
label_0x64bacc:
    v1 = s0;                                                    // 0x0064bacc: move $v1, $s0
    s0 = (int64_t)v1 << 0x30;                                   // 0x0064bad0: dsll32 $s0, $v1, 0x10
label_0x64bad4:
    a0 = 1;                                                     // 0x0064bad4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0064bad8: jal 0x1ae5c0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0064badc: dsra32 $s0, $s0, 0x10
    v1 = v0 & 0xffff;                                           // 0x0064bae0: andi $v1, $v0, 0xffff
    v0 = 0xa;                                                   // 0x0064bae4: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0064bae8: div $zero, $v1, $v0
    /* nop */                                                   // 0x0064baec: nop 
    /* nop */                                                   // 0x0064baf0: nop 
    v0 = hi;                                                    // 0x0064baf4: mfhi $v0
    v0 = v0 + 5;                                                // 0x0064baf8: addiu $v0, $v0, 5
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x0064bafc: sh $v0, 0x12($s1)
label_0x64bb00:
    *(uint8_t*)((s1) + 0xce8) = 0;                              // 0x0064bb00: sb $zero, 0xce8($s1)
    v0 = 0xa;                                                   // 0x0064bb04: addiu $v0, $zero, 0xa
    *(uint8_t*)((s1) + 0xce9) = v0;                             // 0x0064bb08: sb $v0, 0xce9($s1)
    func_0055eff0();  // 55eff0                                 // 0x0064bb0c: jal 0x55eff0
    a0 = s1;                                                    // 0x0064bb10: move $a0, $s1
    a1 = *(int32_t*)((s1) + 0x51c);                             // 0x0064bb14: lw $a1, 0x51c($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064bb18: mtc1 $zero, $f12
    a2 = s0;                                                    // 0x0064bb1c: move $a2, $s0
    a0 = s1;                                                    // 0x0064bb20: move $a0, $s1
    func_0055e6a0();  // 55e6a0                                 // 0x0064bb24: jal 0x55e6a0
    FPU_F13 = FPU_F12;                                          // 0x0064bb28: mov.s $f13, $f12
    goto label_0x64bbac;                                        // 0x0064bb2c: b 0x64bbac
    /* nop */                                                   // 0x0064bb30: nop 
label_0x64bb34:
    v0 = 0x3f80 << 16;                                          // 0x0064bb34: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064bb38: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064bb3c: jal 0x55eb00
    a0 = s1;                                                    // 0x0064bb40: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064bb44: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x0064bb48: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064bb4c: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x64bbac;                          // 0x0064bb50: bne $v1, $a1, 0x64bbac
    /* nop */                                                   // 0x0064bb54: nop 
    v1 = *(int8_t*)((s1) + 0x1f0);                              // 0x0064bb58: lb $v1, 0x1f0($s1)
    if (v1 != 0) goto label_0x64bb74;                           // 0x0064bb5c: bnez $v1, 0x64bb74
    /* nop */                                                   // 0x0064bb60: nop 
    v1 = *(uint8_t*)((s1) + 0xfd4);                             // 0x0064bb64: lbu $v1, 0xfd4($s1)
    v1 = v1 + 1;                                                // 0x0064bb68: addiu $v1, $v1, 1
    goto label_0x64bbac;                                        // 0x0064bb6c: b 0x64bbac
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x0064bb70: sb $v1, 0xfd4($s1)
label_0x64bb74:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0064bb74: lbu $a0, 9($s1)
    v1 = 0x49;                                                  // 0x0064bb78: addiu $v1, $zero, 0x49
    if (a0 != v1) goto label_0x64bbac;                          // 0x0064bb7c: bne $a0, $v1, 0x64bbac
    /* nop */                                                   // 0x0064bb80: nop 
    v1 = *(int16_t*)((s1) + 0xff2);                             // 0x0064bb84: lh $v1, 0xff2($s1)
    if (v1 == 0) goto label_0x64bbac;                           // 0x0064bb88: beqz $v1, 0x64bbac
    /* nop */                                                   // 0x0064bb8c: nop 
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x0064bb90: lh $v1, 0x12($s1)
    if (v1 == 0) goto label_0x64bba8;                           // 0x0064bb94: beqz $v1, 0x64bba8
    /* nop */                                                   // 0x0064bb98: nop 
    v1 = v1 + -1;                                               // 0x0064bb9c: addiu $v1, $v1, -1
    goto label_0x64bbac;                                        // 0x0064bba0: b 0x64bbac
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x0064bba4: sh $v1, 0x12($s1)
label_0x64bba8:
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x0064bba8: sb $a1, 0xa($s1)
label_0x64bbac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064bbac: ld $ra, 0x20($sp)
label_0x64bbb0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064bbb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064bbb4: lq $s0, 0($sp)
    return;                                                     // 0x0064bbb8: jr $ra
    sp = sp + 0x30;                                             // 0x0064bbbc: addiu $sp, $sp, 0x30
}
void func_006fedf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fedf0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006fedf4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fedf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fedfc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006fee00: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6feed8;                          // 0x006fee04: beq $a1, $v1, 0x6feed8
    s0 = a0;                                                    // 0x006fee08: move $s0, $a0
    v1 = 0xff;                                                  // 0x006fee0c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6fee28;                          // 0x006fee10: beq $a1, $v1, 0x6fee28
    /* nop */                                                   // 0x006fee14: nop 
    if (a1 == 0) goto label_0x6fee28;                           // 0x006fee18: beqz $a1, 0x6fee28
    /* nop */                                                   // 0x006fee1c: nop 
    goto label_0x6fef54;                                        // 0x006fee20: b 0x6fef54
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fee24: ld $ra, 0x10($sp)
label_0x6fee28:
    v0 = 1;                                                     // 0x006fee28: addiu $v0, $zero, 1
    a0 = s0 + 0x38;                                             // 0x006fee2c: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006fee30: sb $v0, 0xa($s0)
    func_00349ed0();  // 349ed0                                 // 0x006fee34: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x006fee38: addiu $a1, $s0, 0xc60
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x006fee3c: lhu $v1, 0x92($s0)
    a0 = v0 & 0xffff;                                           // 0x006fee40: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x006fee44: sltu $at, $a0, $v1
    if (at == 0) goto label_0x6fee58;                           // 0x006fee48: beqz $at, 0x6fee58
    /* nop */                                                   // 0x006fee4c: nop 
    v0 = 1 << 16;                                               // 0x006fee50: lui $v0, 1
    a0 = a0 + v0;                                               // 0x006fee54: addu $a0, $a0, $v0
label_0x6fee58:
    a0 = a0 - v1;                                               // 0x006fee58: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x006fee5c: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x006fee60: sltu $at, $a0, $at
    if (at != 0) goto label_0x6feea4;                           // 0x006fee64: bnez $at, 0x6feea4
    /* nop */                                                   // 0x006fee68: nop 
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006fee6c: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x006fee70: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006fee74: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x006fee78: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fee7c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006fee80: move $a0, $s0
    a1 = 6;                                                     // 0x006fee84: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x006fee88: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x006fee8c: mult $v0, $a3, $v1
    v0 = -v0;                                                   // 0x006fee90: negu $v0, $v0
    func_00701f10();  // 701f10                                 // 0x006fee94: jal 0x701f10
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006fee98: sh $v0, 0x9a($s0)
    goto label_0x6fef50;                                        // 0x006fee9c: b 0x6fef50
    /* nop */                                                   // 0x006feea0: nop 
label_0x6feea4:
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006feea4: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x006feea8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006feeac: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x006feeb0: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006feeb4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006feeb8: move $a0, $s0
    a1 = 7;                                                     // 0x006feebc: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x006feec0: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x006feec4: mult $v0, $a3, $v1
    func_00701f10();  // 701f10                                 // 0x006feec8: jal 0x701f10
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006feecc: sh $v0, 0x9a($s0)
    goto label_0x6fef50;                                        // 0x006feed0: b 0x6fef50
    /* nop */                                                   // 0x006feed4: nop 
label_0x6feed8:
    v0 = 0x3f80 << 16;                                          // 0x006feed8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006feedc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006feee0: jal 0x55eb00
    /* nop */                                                   // 0x006feee4: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006feee8: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x006feeec: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x006feef0: lh $v0, 0x9a($s0)
    a1 = s0 + 0xc60;                                            // 0x006feef4: addiu $a1, $s0, 0xc60
    a2 = 0x71c;                                                 // 0x006feef8: addiu $a2, $zero, 0x71c
    v0 = v1 + v0;                                               // 0x006feefc: addu $v0, $v1, $v0
    func_00613cf0();  // 613cf0                                 // 0x006fef00: jal 0x613cf0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006fef04: sh $v0, 0x92($s0)
    if (v0 == 0) goto label_0x6fef50;                           // 0x006fef08: beqz $v0, 0x6fef50
    /* nop */                                                   // 0x006fef0c: nop 
    a0 = 1;                                                     // 0x006fef10: addiu $a0, $zero, 1
    v1 = 0x6e;                                                  // 0x006fef14: addiu $v1, $zero, 0x6e
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006fef18: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006fef1c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006fef20: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fef24: sb $zero, 0xb($s0)
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006fef28: lhu $a0, 0x1f2($s0)
    if (a0 == v1) goto label_0x6fef50;                          // 0x006fef2c: beq $a0, $v1, 0x6fef50
    /* nop */                                                   // 0x006fef30: nop 
    v0 = 0x4120 << 16;                                          // 0x006fef34: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006fef38: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006fef3c: mtc1 $v0, $f13
    a1 = 5;                                                     // 0x006fef40: addiu $a1, $zero, 5
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fef44: mtc1 $zero, $f12
    func_00701f10();  // 701f10                                 // 0x006fef48: jal 0x701f10
    a2 = 0;                                                     // 0x006fef4c: move $a2, $zero
label_0x6fef50:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fef50: ld $ra, 0x10($sp)
label_0x6fef54:
    s0 = *(vec128_t*)(sp);                                      // 0x006fef54: lq $s0, 0($sp)
    return;                                                     // 0x006fef58: jr $ra
    sp = sp + 0x20;                                             // 0x006fef5c: addiu $sp, $sp, 0x20
}
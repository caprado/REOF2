void func_005decc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005decc0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005decc4: sd $ra, 0x30($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005decc8: mtc1 $zero, $f13
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005deccc: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005decd0: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005decd4: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005decd8: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x005decdc: move $s0, $a1
    a1 = *(int16_t*)((a0) + 0x520);                             // 0x005dece0: lh $a1, 0x520($a0)
    if (a1 == s0) goto label_0x5dedc4;                          // 0x005dece4: beq $a1, $s0, 0x5dedc4
    FPU_F20 = FPU_F12;                                          // 0x005dece8: mov.s $f20, $f12
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005decec: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x005decf0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5ded2c;                          // 0x005decf4: bne $v1, $v0, 0x5ded2c
    v0 = 0x10;                                                  // 0x005decf8: addiu $v0, $zero, 0x10
    v0 = 0x1a;                                                  // 0x005decfc: addiu $v0, $zero, 0x1a
    if (a1 == v0) goto label_0x5ded28;                          // 0x005ded00: beq $a1, $v0, 0x5ded28
    v0 = 0xd;                                                   // 0x005ded04: addiu $v0, $zero, 0xd
    if (a1 == v0) goto label_0x5ded28;                          // 0x005ded08: beq $a1, $v0, 0x5ded28
    /* nop */                                                   // 0x005ded0c: nop 
    v0 = 0xc;                                                   // 0x005ded10: addiu $v0, $zero, 0xc
    if (a1 == v0) goto label_0x5ded28;                          // 0x005ded14: beq $a1, $v0, 0x5ded28
    v0 = 0x4120 << 16;                                          // 0x005ded18: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005ded1c: mtc1 $v0, $f13
    goto label_0x5dedac;                                        // 0x005ded20: b 0x5dedac
    a1 = (int64_t)s0 << 0x30;                                   // 0x005ded24: dsll32 $a1, $s0, 0x10
label_0x5ded28:
    v0 = 0x10;                                                  // 0x005ded28: addiu $v0, $zero, 0x10
label_0x5ded2c:
    if (a1 != v0) goto label_0x5ded4c;                          // 0x005ded2c: bne $a1, $v0, 0x5ded4c
    v1 = 0x25;                                                  // 0x005ded30: addiu $v1, $zero, 0x25
    v0 = 0x11;                                                  // 0x005ded34: addiu $v0, $zero, 0x11
    if (s0 != v0) goto label_0x5ded4c;                          // 0x005ded38: bne $s0, $v0, 0x5ded4c
    /* nop */                                                   // 0x005ded3c: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005ded40: mtc1 $zero, $f13
    goto label_0x5deda8;                                        // 0x005ded44: b 0x5deda8
    /* nop */                                                   // 0x005ded48: nop 
label_0x5ded4c:
    if (s0 != v1) goto label_0x5ded64;                          // 0x005ded4c: bne $s0, $v1, 0x5ded64
    v0 = 0x14;                                                  // 0x005ded50: addiu $v0, $zero, 0x14
    v0 = 0x4120 << 16;                                          // 0x005ded54: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005ded58: mtc1 $v0, $f13
    goto label_0x5deda8;                                        // 0x005ded5c: b 0x5deda8
    /* nop */                                                   // 0x005ded60: nop 
label_0x5ded64:
    if (s0 != v0) goto label_0x5ded84;                          // 0x005ded64: bne $s0, $v0, 0x5ded84
    a0 = s1;                                                    // 0x005ded68: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x005ded6c: jal 0x55eff0
    /* nop */                                                   // 0x005ded70: nop 
    v0 = 0x4120 << 16;                                          // 0x005ded74: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005ded78: mtc1 $v0, $f13
    goto label_0x5deda8;                                        // 0x005ded7c: b 0x5deda8
    /* nop */                                                   // 0x005ded80: nop 
label_0x5ded84:
    if (a1 == v1) goto label_0x5ded98;                          // 0x005ded84: beq $a1, $v1, 0x5ded98
    a0 = s1;                                                    // 0x005ded88: move $a0, $s1
    v0 = 0x26;                                                  // 0x005ded8c: addiu $v0, $zero, 0x26
    if (s0 != v0) goto label_0x5deda8;                          // 0x005ded90: bne $s0, $v0, 0x5deda8
    /* nop */                                                   // 0x005ded94: nop 
label_0x5ded98:
    func_0055eff0();  // 55eff0                                 // 0x005ded98: jal 0x55eff0
    /* nop */                                                   // 0x005ded9c: nop 
    v0 = 0x4120 << 16;                                          // 0x005deda0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005deda4: mtc1 $v0, $f13
label_0x5deda8:
    a1 = (int64_t)s0 << 0x30;                                   // 0x005deda8: dsll32 $a1, $s0, 0x10
label_0x5dedac:
    a0 = s1;                                                    // 0x005dedac: move $a0, $s1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005dedb0: dsra32 $a1, $a1, 0x10
    func_0057cc60();  // 57cc60                                 // 0x005dedb4: jal 0x57cc60
    FPU_F12 = FPU_F20;                                          // 0x005dedb8: mov.s $f12, $f20
    goto label_0x5dedd8;                                        // 0x005dedbc: b 0x5dedd8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005dedc0: ld $ra, 0x30($sp)
label_0x5dedc4:
    v0 = 0x3f80 << 16;                                          // 0x005dedc4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dedc8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dedcc: jal 0x55eb00
    /* nop */                                                   // 0x005dedd0: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005dedd4: ld $ra, 0x30($sp)
label_0x5dedd8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005dedd8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005deddc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005dede0: lq $s0, 0x10($sp)
    return;                                                     // 0x005dede4: jr $ra
    sp = sp + 0x40;                                             // 0x005dede8: addiu $sp, $sp, 0x40
}
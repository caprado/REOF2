void func_006fef60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fef60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fef64: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006fef68: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006fef6c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006fef70: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006fef74: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x006fef78: move $s0, $a1
    func_00701f00();  // 701f00                                 // 0x006fef7c: jal 0x701f00
    FPU_F20 = FPU_F12;                                          // 0x006fef80: mov.s $f20, $f12
    v0 = v0 & 0xff;                                             // 0x006fef84: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6fef98;                           // 0x006fef88: bnez $v0, 0x6fef98
    /* nop */                                                   // 0x006fef8c: nop 
    goto label_0x6ff058;                                        // 0x006fef90: b 0x6ff058
    v0 = 0;                                                     // 0x006fef94: move $v0, $zero
label_0x6fef98:
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006fef98: lw $a1, -0x5e2c($gp)
    if (a1 != 0) goto label_0x6fefac;                           // 0x006fef9c: bnez $a1, 0x6fefac
    v0 = 0;                                                     // 0x006fefa0: move $v0, $zero
    goto label_0x6ff05c;                                        // 0x006fefa4: b 0x6ff05c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fefa8: ld $ra, 0x30($sp)
label_0x6fefac:
    FPU_F0 = *(float*)((s1) + 0xbec);  // Load float            // 0x006fefac: lwc1 $f0, 0xbec($s1)
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x006fefb0: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x6fefc4;                          // 0x006fefb4: bc1t 0x6fefc4
    a2 = s0;                                                    // 0x006fefb8: move $a2, $s0
    goto label_0x6ff058;                                        // 0x006fefbc: b 0x6ff058
    v0 = 0;                                                     // 0x006fefc0: move $v0, $zero
label_0x6fefc4:
    a0 = s1;                                                    // 0x006fefc4: move $a0, $s1
    FPU_F12 = FPU_F20;                                          // 0x006fefc8: mov.s $f12, $f20
    func_00611690();  // 611690                                 // 0x006fefcc: jal 0x611690
    a3 = 0xe;                                                   // 0x006fefd0: addiu $a3, $zero, 0xe
    v0 = (int64_t)v0 << 0x38;                                   // 0x006fefd4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006fefd8: dsra32 $v0, $v0, 0x18
    s0 = v0 & 0xffff;                                           // 0x006fefdc: andi $s0, $v0, 0xffff
    v0 = s0 & 0x8000;                                           // 0x006fefe0: andi $v0, $s0, 0x8000
    if (v0 == 0) goto label_0x6ff054;                           // 0x006fefe4: beqz $v0, 0x6ff054
    /* nop */                                                   // 0x006fefe8: nop 
    v1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006fefec: lw $v1, -0x5e2c($gp)
    v0 = 3;                                                     // 0x006feff0: addiu $v0, $zero, 3
    a0 = *(int16_t*)((v1) + 0x540);                             // 0x006feff4: lh $a0, 0x540($v1)
    v1 = *(int16_t*)((v1) + 0x542);                             // 0x006feff8: lh $v1, 0x542($v1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006feffc: div $zero, $v1, $v0
    /* nop */                                                   // 0x006ff000: nop 
    /* nop */                                                   // 0x006ff004: nop 
    v0 = lo;                                                    // 0x006ff008: mflo $v0
    at = (v0 < a0) ? 1 : 0;                                     // 0x006ff00c: slt $at, $v0, $a0
    if (at != 0) goto label_0x6ff04c;                           // 0x006ff010: bnez $at, 0x6ff04c
    v0 = s0;                                                    // 0x006ff014: move $v0, $s0
    func_001ae5c0();  // 1ae5c0                                 // 0x006ff018: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006ff01c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006ff020: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x006ff024: andi $v0, $v0, 0xf
    g_0024b2c8 = v0;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x006ff028: sb $v0, -0x5e28($gp)
    v1 = *(uint8_t*)((s1) + 0xbc4);                             // 0x006ff02c: lbu $v1, 0xbc4($s1)
    v0 = g_0024b2c8;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x006ff030: lbu $v0, -0x5e28($gp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x006ff034: slt $at, $v0, $v1
    if (at == 0) goto label_0x6ff048;                           // 0x006ff038: beqz $at, 0x6ff048
    /* nop */                                                   // 0x006ff03c: nop 
    goto label_0x6ff058;                                        // 0x006ff040: b 0x6ff058
    v0 = 0 | 0xffff;                                            // 0x006ff044: ori $v0, $zero, 0xffff
label_0x6ff048:
    v0 = s0;                                                    // 0x006ff048: move $v0, $s0
label_0x6ff04c:
    goto label_0x6ff058;                                        // 0x006ff04c: b 0x6ff058
    /* nop */                                                   // 0x006ff050: nop 
label_0x6ff054:
    v0 = 0;                                                     // 0x006ff054: move $v0, $zero
label_0x6ff058:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ff058: ld $ra, 0x30($sp)
label_0x6ff05c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006ff05c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006ff060: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006ff064: lq $s0, 0x10($sp)
    return;                                                     // 0x006ff068: jr $ra
    sp = sp + 0x40;                                             // 0x006ff06c: addiu $sp, $sp, 0x40
}
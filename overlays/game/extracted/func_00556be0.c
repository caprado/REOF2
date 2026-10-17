void func_00556be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00556be0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556be4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00556be8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00556bec: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x556c10;                           // 0x00556bf0: bnez $v0, 0x556c10
    s0 = a0;                                                    // 0x00556bf4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00556bf8: jal 0x623e60
    /* nop */                                                   // 0x00556bfc: nop 
    if (v0 == 0) goto label_0x556c10;                           // 0x00556c00: beqz $v0, 0x556c10
    /* nop */                                                   // 0x00556c04: nop 
    goto label_0x556ddc;                                        // 0x00556c08: b 0x556ddc
    v0 = 1;                                                     // 0x00556c0c: addiu $v0, $zero, 1
label_0x556c10:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00556c10: lbu $v1, 0xa($s0)
    a1 = 5;                                                     // 0x00556c14: addiu $a1, $zero, 5
    if (v1 == a1) goto label_0x556d14;                          // 0x00556c18: beq $v1, $a1, 0x556d14
    v0 = 2;                                                     // 0x00556c1c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x556c30;                          // 0x00556c20: beq $v1, $v0, 0x556c30
    /* nop */                                                   // 0x00556c24: nop 
    goto label_0x556d9c;                                        // 0x00556c28: b 0x556d9c
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x00556c2c: lbu $v0, 0xcea($s0)
label_0x556c30:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00556c30: lw $v0, 0xf88($s0)
    v0 = v0 & 0x20;                                             // 0x00556c34: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x556d98;                           // 0x00556c38: beqz $v0, 0x556d98
    /* nop */                                                   // 0x00556c3c: nop 
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00556c40: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x00556c44: lui $v0, 0x72
    v0 = 0x00726f95;  // v0 + 0x6f95                            // 0x00556c48: addiu $v0, $v0, 0x6f95
    v1 = a0 << 4;                                               // 0x00556c4c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00556c50: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00556c54: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00556c58: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00556c5c: lbu $v0, 0($v0)
    if (v0 != a1) goto label_0x556c90;                          // 0x00556c60: bne $v0, $a1, 0x556c90
    v0 = 0x4218 << 16;                                          // 0x00556c64: lui $v0, 0x4218
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x00556c68: lbu $v1, 0xb($s0)
    v0 = 6;                                                     // 0x00556c6c: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x556c80;                          // 0x00556c70: beq $v1, $v0, 0x556c80
    v0 = 0x4280 << 16;                                          // 0x00556c74: lui $v0, 0x4280
    goto label_0x556c8c;                                        // 0x00556c78: b 0x556c8c
    /* nop */                                                   // 0x00556c7c: nop 
label_0x556c80:
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00556c80: mtc1 $v0, $f2
    goto label_0x556c98;                                        // 0x00556c84: b 0x556c98
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x00556c88: lbu $a0, 0xb($s0)
label_0x556c8c:
    v0 = 0x4218 << 16;                                          // 0x00556c8c: lui $v0, 0x4218
label_0x556c90:
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00556c90: mtc1 $v0, $f2
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x00556c94: lbu $a0, 0xb($s0)
label_0x556c98:
    if (a0 < 0) goto label_0x556cac;                            // 0x00556c98: bltz $a0, 0x556cac
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00556c9c: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00556ca0: mtc1 $a0, $f0
    goto label_0x556cc8;                                        // 0x00556ca4: b 0x556cc8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00556ca8: cvt.s.w $f0, $f0
label_0x556cac:
    v1 = (unsigned)a0 >> 1;                                     // 0x00556cac: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x00556cb0: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00556cb4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00556cb8: mtc1 $v1, $f0
    /* nop */                                                   // 0x00556cbc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00556cc0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00556cc4: add.s $f0, $f0, $f0
label_0x556cc8:
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00556cc8: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00556ccc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x556cfc;                         // 0x00556cd0: bc1f 0x556cfc
    v1 = a0 & 0xff;                                             // 0x00556cd4: andi $v1, $a0, 0xff
    v0 = 6;                                                     // 0x00556cd8: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x556cf0;                          // 0x00556cdc: bne $v1, $v0, 0x556cf0
    v0 = 0xa;                                                   // 0x00556ce0: addiu $v0, $zero, 0xa
    v0 = 0xc;                                                   // 0x00556ce4: addiu $v0, $zero, 0xc
    goto label_0x556cf4;                                        // 0x00556ce8: b 0x556cf4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00556cec: sb $v0, 0xa($s0)
label_0x556cf0:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00556cf0: sb $v0, 0xa($s0)
label_0x556cf4:
    goto label_0x556ddc;                                        // 0x00556cf4: b 0x556ddc
    v0 = 1;                                                     // 0x00556cf8: addiu $v0, $zero, 1
label_0x556cfc:
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00556cfc: c.le.s $f1, $f2
    if (!FPU_cond) goto label_0x556d98;                         // 0x00556d00: bc1f 0x556d98
    v1 = 3;                                                     // 0x00556d04: addiu $v1, $zero, 3
    v0 = 1;                                                     // 0x00556d08: addiu $v0, $zero, 1
    goto label_0x556ddc;                                        // 0x00556d0c: b 0x556ddc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00556d10: sb $v1, 0xa($s0)
label_0x556d14:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00556d14: lw $v0, 0xf88($s0)
    v0 = v0 & 0x20;                                             // 0x00556d18: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x556d98;                           // 0x00556d1c: beqz $v0, 0x556d98
    /* nop */                                                   // 0x00556d20: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00556d24: lbu $v0, 0xb($s0)
    if (v0 < 0) goto label_0x556d3c;                            // 0x00556d28: bltz $v0, 0x556d3c
    FPU_F2 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00556d2c: lwc1 $f2, 0x1e4($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00556d30: mtc1 $v0, $f0
    goto label_0x556d58;                                        // 0x00556d34: b 0x556d58
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00556d38: cvt.s.w $f0, $f0
label_0x556d3c:
    v1 = (unsigned)v0 >> 1;                                     // 0x00556d3c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00556d40: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00556d44: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00556d48: mtc1 $v1, $f0
    /* nop */                                                   // 0x00556d4c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00556d50: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00556d54: add.s $f0, $f0, $f0
label_0x556d58:
    v0 = 0x41d0 << 16;                                          // 0x00556d58: lui $v0, 0x41d0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00556d5c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00556d60: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00556d64: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x00556d68: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x556d80;                         // 0x00556d6c: bc1f 0x556d80
    v1 = 0xb;                                                   // 0x00556d70: addiu $v1, $zero, 0xb
    v0 = 1;                                                     // 0x00556d74: addiu $v0, $zero, 1
    goto label_0x556ddc;                                        // 0x00556d78: b 0x556ddc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00556d7c: sb $v1, 0xa($s0)
label_0x556d80:
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x00556d80: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x556d98;                         // 0x00556d84: bc1f 0x556d98
    v1 = 6;                                                     // 0x00556d88: addiu $v1, $zero, 6
    v0 = 1;                                                     // 0x00556d8c: addiu $v0, $zero, 1
    goto label_0x556ddc;                                        // 0x00556d90: b 0x556ddc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00556d94: sb $v1, 0xa($s0)
label_0x556d98:
    v0 = *(uint8_t*)((s0) + 0xcea);                             // 0x00556d98: lbu $v0, 0xcea($s0)
label_0x556d9c:
    v0 = v0 & 0x80;                                             // 0x00556d9c: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x556ddc;                           // 0x00556da0: beqz $v0, 0x556ddc
    v0 = 0;                                                     // 0x00556da4: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00556da8: lw $v0, 0xf90($s0)
    v0 = v0 & 0x440;                                            // 0x00556dac: andi $v0, $v0, 0x440
    if (v0 != 0) goto label_0x556dc0;                           // 0x00556db0: bnez $v0, 0x556dc0
    a0 = s0;                                                    // 0x00556db4: move $a0, $s0
    goto label_0x556ddc;                                        // 0x00556db8: b 0x556ddc
    v0 = 0;                                                     // 0x00556dbc: move $v0, $zero
label_0x556dc0:
    func_005551a0();  // 5551a0                                 // 0x00556dc0: jal 0x5551a0
    /* nop */                                                   // 0x00556dc4: nop 
    if (v0 == 0) goto label_0x556dd8;                           // 0x00556dc8: beqz $v0, 0x556dd8
    /* nop */                                                   // 0x00556dcc: nop 
    goto label_0x556ddc;                                        // 0x00556dd0: b 0x556ddc
    v0 = 1;                                                     // 0x00556dd4: addiu $v0, $zero, 1
label_0x556dd8:
    v0 = 0;                                                     // 0x00556dd8: move $v0, $zero
label_0x556ddc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00556ddc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556de0: lq $s0, 0($sp)
    return;                                                     // 0x00556de4: jr $ra
    sp = sp + 0x20;                                             // 0x00556de8: addiu $sp, $sp, 0x20
}
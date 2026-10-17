void func_00582bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00582bf0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00582bf4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00582bf8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00582bfc: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00582c00: move $s1, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00582c04: swc1 $f21, 4($sp)
    s0 = a1;                                                    // 0x00582c08: move $s0, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00582c0c: swc1 $f20, 0($sp)
    a2 = *(int16_t*)((a0) + 0x520);                             // 0x00582c10: lh $a2, 0x520($a0)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00582c14: mtc1 $zero, $f20
    if (a2 == s0) goto label_0x582e18;                          // 0x00582c18: beq $a2, $s0, 0x582e18
    FPU_F21 = FPU_F12;                                          // 0x00582c1c: mov.s $f21, $f12
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x00582c20: lbu $a1, 8($s1)
    v0 = 1;                                                     // 0x00582c24: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x582d28;                          // 0x00582c28: bne $a1, $v0, 0x582d28
    v0 = 2;                                                     // 0x00582c2c: addiu $v0, $zero, 2
    v0 = 0xe;                                                   // 0x00582c30: addiu $v0, $zero, 0xe
    if (a2 != v0) goto label_0x582c58;                          // 0x00582c34: bne $a2, $v0, 0x582c58
    v0 = 5;                                                     // 0x00582c38: addiu $v0, $zero, 5
    v0 = 3;                                                     // 0x00582c3c: addiu $v0, $zero, 3
    if (s0 != v0) goto label_0x582c54;                          // 0x00582c40: bne $s0, $v0, 0x582c54
    v0 = 0xc120 << 16;                                          // 0x00582c44: lui $v0, 0xc120
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582c48: mtc1 $v0, $f20
    goto label_0x582dfc;                                        // 0x00582c4c: b 0x582dfc
    a1 = (int64_t)s0 << 0x30;                                   // 0x00582c50: dsll32 $a1, $s0, 0x10
label_0x582c54:
    v0 = 5;                                                     // 0x00582c54: addiu $v0, $zero, 5
label_0x582c58:
    if (a2 != v0) goto label_0x582c7c;                          // 0x00582c58: bne $a2, $v0, 0x582c7c
    v0 = 3;                                                     // 0x00582c5c: addiu $v0, $zero, 3
    v0 = 3;                                                     // 0x00582c60: addiu $v0, $zero, 3
    if (s0 != v0) goto label_0x582c78;                          // 0x00582c64: bne $s0, $v0, 0x582c78
    v0 = 0xc1a0 << 16;                                          // 0x00582c68: lui $v0, 0xc1a0
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582c6c: mtc1 $v0, $f20
    goto label_0x582df8;                                        // 0x00582c70: b 0x582df8
    /* nop */                                                   // 0x00582c74: nop 
label_0x582c78:
    v0 = 3;                                                     // 0x00582c78: addiu $v0, $zero, 3
label_0x582c7c:
    if (s0 != v0) goto label_0x582cb0;                          // 0x00582c7c: bne $s0, $v0, 0x582cb0
    v0 = 3;                                                     // 0x00582c80: addiu $v0, $zero, 3
    v0 = 9;                                                     // 0x00582c84: addiu $v0, $zero, 9
    if (a2 == v0) goto label_0x582ca0;                          // 0x00582c88: beq $a2, $v0, 0x582ca0
    v0 = 0x41a0 << 16;                                          // 0x00582c8c: lui $v0, 0x41a0
    v0 = 0xa;                                                   // 0x00582c90: addiu $v0, $zero, 0xa
    if (a2 != v0) goto label_0x582cac;                          // 0x00582c94: bne $a2, $v0, 0x582cac
    /* nop */                                                   // 0x00582c98: nop 
    v0 = 0x41a0 << 16;                                          // 0x00582c9c: lui $v0, 0x41a0
label_0x582ca0:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582ca0: mtc1 $v0, $f20
    goto label_0x582df8;                                        // 0x00582ca4: b 0x582df8
    /* nop */                                                   // 0x00582ca8: nop 
label_0x582cac:
    v0 = 3;                                                     // 0x00582cac: addiu $v0, $zero, 3
label_0x582cb0:
    if (a2 != v0) goto label_0x582ce4;                          // 0x00582cb0: bne $a2, $v0, 0x582ce4
    v0 = 3;                                                     // 0x00582cb4: addiu $v0, $zero, 3
    v0 = 9;                                                     // 0x00582cb8: addiu $v0, $zero, 9
    if (s0 == v0) goto label_0x582cd4;                          // 0x00582cbc: beq $s0, $v0, 0x582cd4
    v0 = 0x41a0 << 16;                                          // 0x00582cc0: lui $v0, 0x41a0
    v0 = 0xa;                                                   // 0x00582cc4: addiu $v0, $zero, 0xa
    if (s0 != v0) goto label_0x582ce0;                          // 0x00582cc8: bne $s0, $v0, 0x582ce0
    /* nop */                                                   // 0x00582ccc: nop 
    v0 = 0x41a0 << 16;                                          // 0x00582cd0: lui $v0, 0x41a0
label_0x582cd4:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582cd4: mtc1 $v0, $f20
    goto label_0x582df8;                                        // 0x00582cd8: b 0x582df8
    /* nop */                                                   // 0x00582cdc: nop 
label_0x582ce0:
    v0 = 3;                                                     // 0x00582ce0: addiu $v0, $zero, 3
label_0x582ce4:
    if (a2 != v0) goto label_0x582d08;                          // 0x00582ce4: bne $a2, $v0, 0x582d08
    v0 = 0xd;                                                   // 0x00582ce8: addiu $v0, $zero, 0xd
    v0 = 0xb;                                                   // 0x00582cec: addiu $v0, $zero, 0xb
    if (s0 != v0) goto label_0x582d04;                          // 0x00582cf0: bne $s0, $v0, 0x582d04
    v0 = 0xc120 << 16;                                          // 0x00582cf4: lui $v0, 0xc120
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582cf8: mtc1 $v0, $f20
    goto label_0x582df8;                                        // 0x00582cfc: b 0x582df8
    /* nop */                                                   // 0x00582d00: nop 
label_0x582d04:
    v0 = 0xd;                                                   // 0x00582d04: addiu $v0, $zero, 0xd
label_0x582d08:
    if (s0 == v0) goto label_0x582df8;                          // 0x00582d08: beq $s0, $v0, 0x582df8
    v0 = 0xe;                                                   // 0x00582d0c: addiu $v0, $zero, 0xe
    if (s0 == v0) goto label_0x582df8;                          // 0x00582d10: beq $s0, $v0, 0x582df8
    /* nop */                                                   // 0x00582d14: nop 
    v0 = 0x4120 << 16;                                          // 0x00582d18: lui $v0, 0x4120
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582d1c: mtc1 $v0, $f20
    goto label_0x582df8;                                        // 0x00582d20: b 0x582df8
    /* nop */                                                   // 0x00582d24: nop 
label_0x582d28:
    if (a1 != v0) goto label_0x582da8;                          // 0x00582d28: bne $a1, $v0, 0x582da8
    v1 = 3;                                                     // 0x00582d2c: addiu $v1, $zero, 3
    v0 = 0x1b;                                                  // 0x00582d30: addiu $v0, $zero, 0x1b
    if (s0 == v0) goto label_0x582d58;                          // 0x00582d34: beq $s0, $v0, 0x582d58
    v0 = 0xc080 << 16;                                          // 0x00582d38: lui $v0, 0xc080
    v0 = s0 + -0x16;                                            // 0x00582d3c: addiu $v0, $s0, -0x16
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00582d40: sltiu $at, $v0, 2
    if (at != 0) goto label_0x582d54;                           // 0x00582d44: bnez $at, 0x582d54
    v0 = 0x1c;                                                  // 0x00582d48: addiu $v0, $zero, 0x1c
    if (s0 != v0) goto label_0x582d64;                          // 0x00582d4c: bne $s0, $v0, 0x582d64
    /* nop */                                                   // 0x00582d50: nop 
label_0x582d54:
    v0 = 0xc080 << 16;                                          // 0x00582d54: lui $v0, 0xc080
label_0x582d58:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582d58: mtc1 $v0, $f20
    goto label_0x582df8;                                        // 0x00582d5c: b 0x582df8
    /* nop */                                                   // 0x00582d60: nop 
label_0x582d64:
    v0 = 0x11;                                                  // 0x00582d64: addiu $v0, $zero, 0x11
    if (s0 != v0) goto label_0x582d88;                          // 0x00582d68: bne $s0, $v0, 0x582d88
    v0 = 0x12;                                                  // 0x00582d6c: addiu $v0, $zero, 0x12
    v0 = 0xc160 << 16;                                          // 0x00582d70: lui $v0, 0xc160
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582d74: mtc1 $v0, $f20
    func_0055eff0();  // 55eff0                                 // 0x00582d78: jal 0x55eff0
    /* nop */                                                   // 0x00582d7c: nop 
    goto label_0x582df8;                                        // 0x00582d80: b 0x582df8
    /* nop */                                                   // 0x00582d84: nop 
label_0x582d88:
    if (s0 != v0) goto label_0x582df8;                          // 0x00582d88: bne $s0, $v0, 0x582df8
    /* nop */                                                   // 0x00582d8c: nop 
    v0 = 0xc180 << 16;                                          // 0x00582d90: lui $v0, 0xc180
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582d94: mtc1 $v0, $f20
    func_0055eff0();  // 55eff0                                 // 0x00582d98: jal 0x55eff0
    /* nop */                                                   // 0x00582d9c: nop 
    goto label_0x582df8;                                        // 0x00582da0: b 0x582df8
    /* nop */                                                   // 0x00582da4: nop 
label_0x582da8:
    if (a1 != v1) goto label_0x582df8;                          // 0x00582da8: bne $a1, $v1, 0x582df8
    /* nop */                                                   // 0x00582dac: nop 
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00582db0: lbu $v0, 9($s1)
    if (v0 != v1) goto label_0x582df8;                          // 0x00582db4: bne $v0, $v1, 0x582df8
    v0 = 0x2b;                                                  // 0x00582db8: addiu $v0, $zero, 0x2b
    if (s0 != v0) goto label_0x582ddc;                          // 0x00582dbc: bne $s0, $v0, 0x582ddc
    /* nop */                                                   // 0x00582dc0: nop 
    v0 = 0xc180 << 16;                                          // 0x00582dc4: lui $v0, 0xc180
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582dc8: mtc1 $v0, $f20
    func_0055eff0();  // 55eff0                                 // 0x00582dcc: jal 0x55eff0
    /* nop */                                                   // 0x00582dd0: nop 
    goto label_0x582df8;                                        // 0x00582dd4: b 0x582df8
    /* nop */                                                   // 0x00582dd8: nop 
label_0x582ddc:
    v0 = 0x29;                                                  // 0x00582ddc: addiu $v0, $zero, 0x29
    if (a2 != v0) goto label_0x582df8;                          // 0x00582de0: bne $a2, $v0, 0x582df8
    v0 = 0x33;                                                  // 0x00582de4: addiu $v0, $zero, 0x33
    if (s0 != v0) goto label_0x582df8;                          // 0x00582de8: bne $s0, $v0, 0x582df8
    /* nop */                                                   // 0x00582dec: nop 
    v0 = 0x4120 << 16;                                          // 0x00582df0: lui $v0, 0x4120
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00582df4: mtc1 $v0, $f20
label_0x582df8:
    a1 = (int64_t)s0 << 0x30;                                   // 0x00582df8: dsll32 $a1, $s0, 0x10
label_0x582dfc:
    a0 = s1;                                                    // 0x00582dfc: move $a0, $s1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00582e00: dsra32 $a1, $a1, 0x10
    FPU_F12 = FPU_F21;                                          // 0x00582e04: mov.s $f12, $f21
    func_0057cc60();  // 57cc60                                 // 0x00582e08: jal 0x57cc60
    FPU_F13 = FPU_F20;                                          // 0x00582e0c: mov.s $f13, $f20
    goto label_0x582e2c;                                        // 0x00582e10: b 0x582e2c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00582e14: ld $ra, 0x30($sp)
label_0x582e18:
    v0 = 0x3f80 << 16;                                          // 0x00582e18: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00582e1c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00582e20: jal 0x55eb00
    /* nop */                                                   // 0x00582e24: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00582e28: ld $ra, 0x30($sp)
label_0x582e2c:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00582e2c: lwc1 $f21, 4($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00582e30: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00582e34: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00582e38: lq $s0, 0x10($sp)
    return;                                                     // 0x00582e3c: jr $ra
    sp = sp + 0x40;                                             // 0x00582e40: addiu $sp, $sp, 0x40
}
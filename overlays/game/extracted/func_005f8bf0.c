void func_005f8bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f8bf0: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x005f8bf4: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f8bf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f8bfc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005f8c00: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5f8e04;                          // 0x005f8c04: beq $a1, $v1, 0x5f8e04
    s0 = a0;                                                    // 0x005f8c08: move $s0, $a0
    v1 = 0xa;                                                   // 0x005f8c0c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5f8e04;                          // 0x005f8c10: beq $a1, $v1, 0x5f8e04
    v1 = 1;                                                     // 0x005f8c14: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5f8ce4;                          // 0x005f8c18: beq $a1, $v1, 0x5f8ce4
    /* nop */                                                   // 0x005f8c1c: nop 
    if (a1 == 0) goto label_0x5f8c30;                           // 0x005f8c20: beqz $a1, 0x5f8c30
    /* nop */                                                   // 0x005f8c24: nop 
    goto label_0x5f8e10;                                        // 0x005f8c28: b 0x5f8e10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f8c2c: ld $ra, 0x10($sp)
label_0x5f8c30:
    v0 = a1 + 1;                                                // 0x005f8c30: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f8c34: sb $v0, 0xa($s0)
    a1 = 2;                                                     // 0x005f8c38: addiu $a1, $zero, 2
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f8c3c: lbu $v0, 0xbbb($s0)
    if (v0 == a1) goto label_0x5f8c88;                          // 0x005f8c40: beq $v0, $a1, 0x5f8c88
    /* nop */                                                   // 0x005f8c44: nop 
    if (v0 == v1) goto label_0x5f8c74;                          // 0x005f8c48: beq $v0, $v1, 0x5f8c74
    /* nop */                                                   // 0x005f8c4c: nop 
    if (v0 == 0) goto label_0x5f8c60;                           // 0x005f8c50: beqz $v0, 0x5f8c60
    /* nop */                                                   // 0x005f8c54: nop 
    goto label_0x5f8c98;                                        // 0x005f8c58: b 0x5f8c98
    a0 = s0;                                                    // 0x005f8c5c: move $a0, $s0
label_0x5f8c60:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f8c60: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f8c64: jal 0x5fea40
    /* nop */                                                   // 0x005f8c68: nop 
    goto label_0x5f8c94;                                        // 0x005f8c6c: b 0x5f8c94
    /* nop */                                                   // 0x005f8c70: nop 
label_0x5f8c74:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f8c74: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f8c78: jal 0x5fea40
    /* nop */                                                   // 0x005f8c7c: nop 
    goto label_0x5f8c94;                                        // 0x005f8c80: b 0x5f8c94
    /* nop */                                                   // 0x005f8c84: nop 
label_0x5f8c88:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f8c88: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f8c8c: jal 0x5fea40
    a1 = 3;                                                     // 0x005f8c90: addiu $a1, $zero, 3
label_0x5f8c94:
    a0 = s0;                                                    // 0x005f8c94: move $a0, $s0
label_0x5f8c98:
    func_0055efb0();  // 55efb0                                 // 0x005f8c98: jal 0x55efb0
    /* nop */                                                   // 0x005f8c9c: nop 
    func_005ff280();  // 5ff280                                 // 0x005f8ca0: jal 0x5ff280
    a0 = s0;                                                    // 0x005f8ca4: move $a0, $s0
    func_001ae5c0();  // 1ae5c0                                 // 0x005f8ca8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005f8cac: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x005f8cb0: andi $a0, $v0, 0xffff
    v1 = 0x1e;                                                  // 0x005f8cb4: addiu $v1, $zero, 0x1e
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005f8cb8: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f8cbc: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x005f8cc0: nop 
    a0 = hi;                                                    // 0x005f8cc4: mfhi $a0
    a0 = a0 + 0x1e;                                             // 0x005f8cc8: addiu $a0, $a0, 0x1e
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005f8ccc: div $zero, $a0, $v1
    /* nop */                                                   // 0x005f8cd0: nop 
    /* nop */                                                   // 0x005f8cd4: nop 
    v1 = lo;                                                    // 0x005f8cd8: mflo $v1
    goto label_0x5f8e0c;                                        // 0x005f8cdc: b 0x5f8e0c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005f8ce0: sh $v1, 0xc($s0)
label_0x5f8ce4:
    v0 = 0x3f80 << 16;                                          // 0x005f8ce4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f8ce8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f8cec: jal 0x55eb00
    /* nop */                                                   // 0x005f8cf0: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005f8cf4: dsll32 $v0, $v0, 0x18
    a1 = 2;                                                     // 0x005f8cf8: addiu $a1, $zero, 2
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f8cfc: dsra32 $v0, $v0, 0x18
    if (v0 != a1) goto label_0x5f8d60;                          // 0x005f8d00: bne $v0, $a1, 0x5f8d60
    a0 = s0;                                                    // 0x005f8d04: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f8d08: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005f8d0c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f8d10: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f8d14: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f8d18: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5f8d3c;                            // 0x005f8d1c: bgtz $v0, 0x5f8d3c
    a0 = s0;                                                    // 0x005f8d20: move $a0, $s0
    func_005fc040();  // 5fc040                                 // 0x005f8d24: jal 0x5fc040
    /* nop */                                                   // 0x005f8d28: nop 
    func_005ff280();  // 5ff280                                 // 0x005f8d2c: jal 0x5ff280
    a0 = s0;                                                    // 0x005f8d30: move $a0, $s0
    goto label_0x5f8e0c;                                        // 0x005f8d34: b 0x5f8e0c
    /* nop */                                                   // 0x005f8d38: nop 
label_0x5f8d3c:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005f8d3c: lh $v1, 0xe($s0)
    v0 = 1;                                                     // 0x005f8d40: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5f8d8c;                          // 0x005f8d44: bne $v1, $v0, 0x5f8d8c
    a0 = s0;                                                    // 0x005f8d48: move $a0, $s0
    func_005ff2b0();  // 5ff2b0                                 // 0x005f8d4c: jal 0x5ff2b0
    /* nop */                                                   // 0x005f8d50: nop 
    v0 = 0x7fff;                                                // 0x005f8d54: addiu $v0, $zero, 0x7fff
    goto label_0x5f8d8c;                                        // 0x005f8d58: b 0x5f8d8c
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005f8d5c: sh $v0, 0xc($s0)
label_0x5f8d60:
    func_00612150();  // 612150                                 // 0x005f8d60: jal 0x612150
    a1 = 0xfa;                                                  // 0x005f8d64: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5f8d8c;                           // 0x005f8d68: beqz $v0, 0x5f8d8c
    a0 = s0;                                                    // 0x005f8d6c: move $a0, $s0
    func_005fc5d0();  // 5fc5d0                                 // 0x005f8d70: jal 0x5fc5d0
    /* nop */                                                   // 0x005f8d74: nop 
    a0 = s0;                                                    // 0x005f8d78: move $a0, $s0
    func_005ff2b0();  // 5ff2b0                                 // 0x005f8d7c: jal 0x5ff2b0
    a1 = 2;                                                     // 0x005f8d80: addiu $a1, $zero, 2
    goto label_0x5f8e0c;                                        // 0x005f8d84: b 0x5f8e0c
    /* nop */                                                   // 0x005f8d88: nop 
label_0x5f8d8c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005f8d8c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005f8d90: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005f8d94: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f8d98: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f8d9c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5f8df4;                           // 0x005f8da0: bgez $v0, 0x5f8df4
    a0 = s0;                                                    // 0x005f8da4: move $a0, $s0
    func_001ae5c0();  // 1ae5c0                                 // 0x005f8da8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005f8dac: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005f8db0: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x005f8db4: move $a0, $s0
    v0 = 0x3c;                                                  // 0x005f8db8: addiu $v0, $zero, 0x3c
    a1 = 1;                                                     // 0x005f8dbc: addiu $a1, $zero, 1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005f8dc0: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f8dc4: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005f8dc8: nop 
    v1 = hi;                                                    // 0x005f8dcc: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x005f8dd0: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005f8dd4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005f8dd8: nop 
    /* nop */                                                   // 0x005f8ddc: nop 
    v0 = lo;                                                    // 0x005f8de0: mflo $v0
    func_005ff2b0();  // 5ff2b0                                 // 0x005f8de4: jal 0x5ff2b0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005f8de8: sh $v0, 0xc($s0)
    goto label_0x5f8e0c;                                        // 0x005f8dec: b 0x5f8e0c
    /* nop */                                                   // 0x005f8df0: nop 
label_0x5f8df4:
    func_005ff2b0();  // 5ff2b0                                 // 0x005f8df4: jal 0x5ff2b0
    a1 = 0;                                                     // 0x005f8df8: move $a1, $zero
    goto label_0x5f8e0c;                                        // 0x005f8dfc: b 0x5f8e0c
    /* nop */                                                   // 0x005f8e00: nop 
label_0x5f8e04:
    func_005ff150();  // 5ff150                                 // 0x005f8e04: jal 0x5ff150
    a0 = s0;                                                    // 0x005f8e08: move $a0, $s0
label_0x5f8e0c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f8e0c: ld $ra, 0x10($sp)
label_0x5f8e10:
    s0 = *(vec128_t*)(sp);                                      // 0x005f8e10: lq $s0, 0($sp)
    return;                                                     // 0x005f8e14: jr $ra
    sp = sp + 0x20;                                             // 0x005f8e18: addiu $sp, $sp, 0x20
}
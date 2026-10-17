void func_005b5c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b5c60: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005b5c64: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b5c68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b5c6c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b5c70: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b5d5c;                          // 0x005b5c74: beq $a1, $v1, 0x5b5d5c
    s0 = a0;                                                    // 0x005b5c78: move $s0, $a0
    v1 = 1;                                                     // 0x005b5c7c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b5cc8;                          // 0x005b5c80: beq $a1, $v1, 0x5b5cc8
    /* nop */                                                   // 0x005b5c84: nop 
    if (a1 == 0) goto label_0x5b5c98;                           // 0x005b5c88: beqz $a1, 0x5b5c98
    /* nop */                                                   // 0x005b5c8c: nop 
    goto label_0x5b5dd0;                                        // 0x005b5c90: b 0x5b5dd0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5c94: ld $ra, 0x10($sp)
label_0x5b5c98:
    v0 = a1 + 1;                                                // 0x005b5c98: addiu $v0, $a1, 1
    func_00611550();  // 611550                                 // 0x005b5c9c: jal 0x611550
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b5ca0: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b5ca4: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005b5ca8: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x005b5cac: move $a0, $s0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b5cb0: jal 0x5b9fc0
    a1 = 0;                                                     // 0x005b5cb4: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x005b5cb8: jal 0x55efb0
    a0 = s0;                                                    // 0x005b5cbc: move $a0, $s0
    goto label_0x5b5dcc;                                        // 0x005b5cc0: b 0x5b5dcc
    /* nop */                                                   // 0x005b5cc4: nop 
label_0x5b5cc8:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b5cc8: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b5ce4;                           // 0x005b5ccc: beqz $v0, 0x5b5ce4
    v0 = 0x3f80 << 16;                                          // 0x005b5cd0: lui $v0, 0x3f80
    func_005b9910();  // 5b9910                                 // 0x005b5cd4: jal 0x5b9910
    /* nop */                                                   // 0x005b5cd8: nop 
    goto label_0x5b5dcc;                                        // 0x005b5cdc: b 0x5b5dcc
    /* nop */                                                   // 0x005b5ce0: nop 
label_0x5b5ce4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b5ce4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b5ce8: jal 0x55eb00
    /* nop */                                                   // 0x005b5cec: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005b5cf0: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x005b5cf4: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b5cf8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b5d30;                          // 0x005b5cfc: bne $a0, $v1, 0x5b5d30
    a0 = s0;                                                    // 0x005b5d00: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005b5d04: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005b5d08: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b5d0c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b5d10: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b5d14: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5b5dcc;                           // 0x005b5d18: bgez $v1, 0x5b5dcc
    a0 = s0;                                                    // 0x005b5d1c: move $a0, $s0
    func_005b97a0();  // 5b97a0                                 // 0x005b5d20: jal 0x5b97a0
    /* nop */                                                   // 0x005b5d24: nop 
    goto label_0x5b5dcc;                                        // 0x005b5d28: b 0x5b5dcc
    /* nop */                                                   // 0x005b5d2c: nop 
label_0x5b5d30:
    func_00612150();  // 612150                                 // 0x005b5d30: jal 0x612150
    a1 = 0xfa;                                                  // 0x005b5d34: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5b5dcc;                           // 0x005b5d38: beqz $v0, 0x5b5dcc
    /* nop */                                                   // 0x005b5d3c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b5d40: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005b5d44: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b5d48: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005b5d4c: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005b5d50: lbu $a0, 0xca2($s0)
    goto label_0x5b5dcc;                                        // 0x005b5d54: b 0x5b5dcc
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b5d58: sh $v0, 0xc($s0)
label_0x5b5d5c:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b5d5c: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b5d78;                           // 0x005b5d60: beqz $v0, 0x5b5d78
    /* nop */                                                   // 0x005b5d64: nop 
    func_005b9910();  // 5b9910                                 // 0x005b5d68: jal 0x5b9910
    /* nop */                                                   // 0x005b5d6c: nop 
    goto label_0x5b5dc0;                                        // 0x005b5d70: b 0x5b5dc0
    v0 = 0x3f80 << 16;                                          // 0x005b5d74: lui $v0, 0x3f80
label_0x5b5d78:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005b5d78: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005b5d7c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b5d80: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b5d84: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b5d88: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5b5dbc;                           // 0x005b5d8c: bgez $v0, 0x5b5dbc
    a1 = 0xfa;                                                  // 0x005b5d90: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005b5d94: jal 0x612150
    /* nop */                                                   // 0x005b5d98: nop 
    if (v0 == 0) goto label_0x5b5db4;                           // 0x005b5d9c: beqz $v0, 0x5b5db4
    a0 = s0;                                                    // 0x005b5da0: move $a0, $s0
    func_005b9910();  // 5b9910                                 // 0x005b5da4: jal 0x5b9910
    /* nop */                                                   // 0x005b5da8: nop 
    goto label_0x5b5dbc;                                        // 0x005b5dac: b 0x5b5dbc
    /* nop */                                                   // 0x005b5db0: nop 
label_0x5b5db4:
    v0 = 1;                                                     // 0x005b5db4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b5db8: sb $v0, 0xa($s0)
label_0x5b5dbc:
    v0 = 0x3f80 << 16;                                          // 0x005b5dbc: lui $v0, 0x3f80
label_0x5b5dc0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b5dc0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b5dc4: jal 0x55eb00
    a0 = s0;                                                    // 0x005b5dc8: move $a0, $s0
label_0x5b5dcc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5dcc: ld $ra, 0x10($sp)
label_0x5b5dd0:
    s0 = *(vec128_t*)(sp);                                      // 0x005b5dd0: lq $s0, 0($sp)
    return;                                                     // 0x005b5dd4: jr $ra
    sp = sp + 0x20;                                             // 0x005b5dd8: addiu $sp, $sp, 0x20
}
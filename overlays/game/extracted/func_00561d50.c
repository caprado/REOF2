void func_00561d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00561d50: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x561d74;                           // 0x00561d54: bnez $v0, 0x561d74
    v1 = 1;                                                     // 0x00561d58: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x00561d5c: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00561d60: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x00561d64: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x00561d68: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x00561d6c: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x00561d70: sb $v0, 0xce7($a0)
label_0x561d74:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00561d74: lbu $v1, 9($a0)
    v0 = 0x00249724;  // gp-0x79cc                              // 0x00561d78: addiu $v0, $gp, -0x79cc
    v1 = v1 << 2;                                               // 0x00561d7c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00561d80: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00561d84: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00561d88: jr $v0
    /* nop */                                                   // 0x00561d8c: nop 
    sp = sp + -0x20;                                            // 0x00561d90: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00561d94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00561d98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00561d9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00561da0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x561dd4;                          // 0x00561da4: beq $a1, $v1, 0x561dd4
    s0 = a0;                                                    // 0x00561da8: move $s0, $a0
    if (a1 == 0) goto label_0x561dbc;                           // 0x00561dac: beqz $a1, 0x561dbc
    /* nop */                                                   // 0x00561db0: nop 
    goto label_0x561e84;                                        // 0x00561db4: b 0x561e84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561db8: ld $ra, 0x10($sp)
label_0x561dbc:
    v0 = a1 + 1;                                                // 0x00561dbc: addiu $v0, $a1, 1
    a1 = 0xf0;                                                  // 0x00561dc0: addiu $a1, $zero, 0xf0
    func_005628d0();  // 5628d0                                 // 0x00561dc4: jal 0x5628d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00561dc8: sb $v0, 0xa($s0)
    goto label_0x561e80;                                        // 0x00561dcc: b 0x561e80
    *(uint8_t*)((s0) + 0xc57) = 0;                              // 0x00561dd0: sb $zero, 0xc57($s0)
label_0x561dd4:
    v0 = 0x3f80 << 16;                                          // 0x00561dd4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00561dd8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00561ddc: jal 0x55eb00
    /* nop */                                                   // 0x00561de0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00561de4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00561de8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x561e2c;                           // 0x00561dec: blez $v1, 0x561e2c
    /* nop */                                                   // 0x00561df0: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00561df4: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x561e18;                           // 0x00561df8: blez $v0, 0x561e18
    a0 = s0;                                                    // 0x00561dfc: move $a0, $s0
    a0 = s0;                                                    // 0x00561e00: move $a0, $s0
    a1 = 1;                                                     // 0x00561e04: addiu $a1, $zero, 1
    func_005625b0();  // 5625b0                                 // 0x00561e08: jal 0x5625b0
    a2 = 0;                                                     // 0x00561e0c: move $a2, $zero
    goto label_0x561e80;                                        // 0x00561e10: b 0x561e80
    /* nop */                                                   // 0x00561e14: nop 
label_0x561e18:
    a1 = 4;                                                     // 0x00561e18: addiu $a1, $zero, 4
    func_005625b0();  // 5625b0                                 // 0x00561e1c: jal 0x5625b0
    a2 = 2;                                                     // 0x00561e20: addiu $a2, $zero, 2
    goto label_0x561e80;                                        // 0x00561e24: b 0x561e80
    /* nop */                                                   // 0x00561e28: nop 
label_0x561e2c:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00561e2c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42c8 << 16;                                          // 0x00561e30: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00561e34: mtc1 $v1, $f0
    /* nop */                                                   // 0x00561e38: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00561e3c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x561e80;                          // 0x00561e40: bc1t 0x561e80
    /* nop */                                                   // 0x00561e44: nop 
    v1 = *(uint8_t*)((s0) + 0xc57);                             // 0x00561e48: lbu $v1, 0xc57($s0)
    if (v1 != 0) goto label_0x561e80;                           // 0x00561e4c: bnez $v1, 0x561e80
    /* nop */                                                   // 0x00561e50: nop 
    v0 = 1;                                                     // 0x00561e54: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00561e58: move $a0, $s0
    func_005b0270();  // 5b0270                                 // 0x00561e5c: jal 0x5b0270
    *(uint8_t*)((s0) + 0xc57) = v0;                             // 0x00561e60: sb $v0, 0xc57($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00561e64: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00561e68: move $a0, $s0
    a1 = 0xd;                                                   // 0x00561e6c: addiu $a1, $zero, 0xd
    a2 = 1;                                                     // 0x00561e70: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x00561e74: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00561e78: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00561e7c: sb $v0, 0x115($s0)
label_0x561e80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561e80: ld $ra, 0x10($sp)
label_0x561e84:
    s0 = *(vec128_t*)(sp);                                      // 0x00561e84: lq $s0, 0($sp)
    return;                                                     // 0x00561e88: jr $ra
    sp = sp + 0x20;                                             // 0x00561e8c: addiu $sp, $sp, 0x20
}
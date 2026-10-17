void func_00567d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00567d90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00567d94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00567d98: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x00567d9c: jal 0x63b190
    s0 = a0;                                                    // 0x00567da0: move $s0, $a0
    if (v0 == 0) goto label_0x567dbc;                           // 0x00567da4: beqz $v0, 0x567dbc
    a0 = s0;                                                    // 0x00567da8: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00567dac: lw $v1, 0xbbc($s0)
    v1 = v1 | 4;                                                // 0x00567db0: ori $v1, $v1, 4
    goto label_0x567f7c;                                        // 0x00567db4: b 0x567f7c
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00567db8: sw $v1, 0xbbc($s0)
label_0x567dbc:
    func_001afb80();  // 1afb80                                 // 0x00567dbc: jal 0x1afb80
    /* nop */                                                   // 0x00567dc0: nop 
    v1 = 1;                                                     // 0x00567dc4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x567ddc;                          // 0x00567dc8: bne $v0, $v1, 0x567ddc
    a0 = s0;                                                    // 0x00567dcc: move $a0, $s0
    func_005952a0();  // 5952a0                                 // 0x00567dd0: jal 0x5952a0
    /* nop */                                                   // 0x00567dd4: nop 
    a0 = s0;                                                    // 0x00567dd8: move $a0, $s0
label_0x567ddc:
    func_00631ce0();  // 631ce0                                 // 0x00567ddc: jal 0x631ce0
    /* nop */                                                   // 0x00567de0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00567de4: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x567df8;                           // 0x00567de8: bnez $v0, 0x567df8
    a0 = s0;                                                    // 0x00567dec: move $a0, $s0
    func_00636ac0();  // 636ac0                                 // 0x00567df0: jal 0x636ac0
    /* nop */                                                   // 0x00567df4: nop 
label_0x567df8:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00567df8: lbu $v0, 9($s0)
    at = ((unsigned)v0 < (unsigned)0x17) ? 1 : 0;               // 0x00567dfc: sltiu $at, $v0, 0x17
    if (at == 0) goto label_0x567f74;                           // 0x00567e00: beqz $at, 0x567f74
    a0 = s0;                                                    // 0x00567e04: move $a0, $s0
    v1 = 0x75 << 16;                                            // 0x00567e08: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00567e0c: sll $v0, $v0, 2
    v1 = 0x00751530;  // v1 + 0x1530                            // 0x00567e10: addiu $v1, $v1, 0x1530
    v0 = v0 + v1;                                               // 0x00567e14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00567e18: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00567e1c: jr $v0
    /* nop */                                                   // 0x00567e20: nop 
label_0x567e24:
    func_00568080();  // 568080                                 // 0x00567e24: jal 0x568080
    a0 = s0;                                                    // 0x00567e28: move $a0, $s0
    goto label_0x567f80;                                        // 0x00567e2c: b 0x567f80
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00567e30: ld $ra, 0x10($sp)
label_0x567e34:
    func_00568200();  // 568200                                 // 0x00567e34: jal 0x568200
    a0 = s0;                                                    // 0x00567e38: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567e3c: b 0x567f7c
    /* nop */                                                   // 0x00567e40: nop 
label_0x567e44:
    func_00568200();  // 568200                                 // 0x00567e44: jal 0x568200
    a0 = s0;                                                    // 0x00567e48: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567e4c: b 0x567f7c
    /* nop */                                                   // 0x00567e50: nop 
label_0x567e54:
    func_00567830();  // 567830                                 // 0x00567e54: jal 0x567830
    a0 = s0;                                                    // 0x00567e58: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567e5c: b 0x567f7c
    /* nop */                                                   // 0x00567e60: nop 
label_0x567e64:
    func_005689b0();  // 5689b0                                 // 0x00567e64: jal 0x5689b0
    a0 = s0;                                                    // 0x00567e68: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567e6c: b 0x567f7c
    /* nop */                                                   // 0x00567e70: nop 
label_0x567e74:
    func_00569130();  // 569130                                 // 0x00567e74: jal 0x569130
    a0 = s0;                                                    // 0x00567e78: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567e7c: b 0x567f7c
    /* nop */                                                   // 0x00567e80: nop 
label_0x567e84:
    func_00568830();  // 568830                                 // 0x00567e84: jal 0x568830
    a0 = s0;                                                    // 0x00567e88: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567e8c: b 0x567f7c
    /* nop */                                                   // 0x00567e90: nop 
label_0x567e94:
    func_00568680();  // 568680                                 // 0x00567e94: jal 0x568680
    a0 = s0;                                                    // 0x00567e98: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567e9c: b 0x567f7c
    /* nop */                                                   // 0x00567ea0: nop 
label_0x567ea4:
    func_005692b0();  // 5692b0                                 // 0x00567ea4: jal 0x5692b0
    a0 = s0;                                                    // 0x00567ea8: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567eac: b 0x567f7c
    /* nop */                                                   // 0x00567eb0: nop 
label_0x567eb4:
    func_00567830();  // 567830                                 // 0x00567eb4: jal 0x567830
    a0 = s0;                                                    // 0x00567eb8: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567ebc: b 0x567f7c
    /* nop */                                                   // 0x00567ec0: nop 
label_0x567ec4:
    func_00567830();  // 567830                                 // 0x00567ec4: jal 0x567830
    a0 = s0;                                                    // 0x00567ec8: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567ecc: b 0x567f7c
    /* nop */                                                   // 0x00567ed0: nop 
label_0x567ed4:
    func_00568590();  // 568590                                 // 0x00567ed4: jal 0x568590
    a0 = s0;                                                    // 0x00567ed8: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567edc: b 0x567f7c
    /* nop */                                                   // 0x00567ee0: nop 
label_0x567ee4:
    func_00567830();  // 567830                                 // 0x00567ee4: jal 0x567830
    a0 = s0;                                                    // 0x00567ee8: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567eec: b 0x567f7c
    /* nop */                                                   // 0x00567ef0: nop 
label_0x567ef4:
    func_00568b30();  // 568b30                                 // 0x00567ef4: jal 0x568b30
    a0 = s0;                                                    // 0x00567ef8: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567efc: b 0x567f7c
    /* nop */                                                   // 0x00567f00: nop 
label_0x567f04:
    func_00568c40();  // 568c40                                 // 0x00567f04: jal 0x568c40
    a0 = s0;                                                    // 0x00567f08: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567f0c: b 0x567f7c
    /* nop */                                                   // 0x00567f10: nop 
label_0x567f14:
    func_00568d50();  // 568d50                                 // 0x00567f14: jal 0x568d50
    a0 = s0;                                                    // 0x00567f18: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567f1c: b 0x567f7c
    /* nop */                                                   // 0x00567f20: nop 
label_0x567f24:
    func_00569530();  // 569530                                 // 0x00567f24: jal 0x569530
    a0 = s0;                                                    // 0x00567f28: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567f2c: b 0x567f7c
    /* nop */                                                   // 0x00567f30: nop 
label_0x567f34:
    func_00568e70();  // 568e70                                 // 0x00567f34: jal 0x568e70
    a0 = s0;                                                    // 0x00567f38: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567f3c: b 0x567f7c
    /* nop */                                                   // 0x00567f40: nop 
label_0x567f44:
    func_00568ef0();  // 568ef0                                 // 0x00567f44: jal 0x568ef0
    a0 = s0;                                                    // 0x00567f48: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567f4c: b 0x567f7c
    /* nop */                                                   // 0x00567f50: nop 
label_0x567f54:
    func_00569010();  // 569010                                 // 0x00567f54: jal 0x569010
    a0 = s0;                                                    // 0x00567f58: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567f5c: b 0x567f7c
    /* nop */                                                   // 0x00567f60: nop 
label_0x567f64:
    func_00569450();  // 569450                                 // 0x00567f64: jal 0x569450
    a0 = s0;                                                    // 0x00567f68: move $a0, $s0
    goto label_0x567f7c;                                        // 0x00567f6c: b 0x567f7c
    /* nop */                                                   // 0x00567f70: nop 
label_0x567f74:
    func_00567830();  // 567830                                 // 0x00567f74: jal 0x567830
    /* nop */                                                   // 0x00567f78: nop 
label_0x567f7c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00567f7c: ld $ra, 0x10($sp)
label_0x567f80:
    s0 = *(vec128_t*)(sp);                                      // 0x00567f80: lq $s0, 0($sp)
    return;                                                     // 0x00567f84: jr $ra
    sp = sp + 0x20;                                             // 0x00567f88: addiu $sp, $sp, 0x20
}
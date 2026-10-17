void func_00554c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00554c20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00554c24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00554c28: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x00554c2c: jal 0x63b190
    s0 = a0;                                                    // 0x00554c30: move $s0, $a0
    if (v0 == 0) goto label_0x554c4c;                           // 0x00554c34: beqz $v0, 0x554c4c
    /* nop */                                                   // 0x00554c38: nop 
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00554c3c: lw $v1, 0xbbc($s0)
    v1 = v1 | 4;                                                // 0x00554c40: ori $v1, $v1, 4
    goto label_0x555094;                                        // 0x00554c44: b 0x555094
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00554c48: sw $v1, 0xbbc($s0)
label_0x554c4c:
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x00554c4c: lbu $v1, 0x174($s0)
    v0 = 3;                                                     // 0x00554c50: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x554cc0;                          // 0x00554c54: bne $v1, $v0, 0x554cc0
    /* nop */                                                   // 0x00554c58: nop 
    a1 = *(uint8_t*)((s0) + 0x115);                             // 0x00554c5c: lbu $a1, 0x115($s0)
    v1 = -2;                                                    // 0x00554c60: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00554c64: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00554c68: move $a0, $s0
    a1 = a1 | 1;                                                // 0x00554c6c: ori $a1, $a1, 1
    *(uint8_t*)((s0) + 0x115) = a1;                             // 0x00554c70: sb $a1, 0x115($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00554c74: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00554c78: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x00554c7c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00554c80: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00554c84: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00554c88: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00554c8c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00554c90: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00554c94: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00554c98: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00554c9c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00554ca0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00554ca4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00554ca8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00554cac: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00554cb0: jal 0x55efb0
    a0 = s0;                                                    // 0x00554cb4: move $a0, $s0
    goto label_0x555098;                                        // 0x00554cb8: b 0x555098
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00554cbc: ld $ra, 0x10($sp)
label_0x554cc0:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00554cc0: lbu $v0, 9($s0)
    at = ((unsigned)v0 < (unsigned)0x37) ? 1 : 0;               // 0x00554cc4: sltiu $at, $v0, 0x37
    if (at == 0) goto label_0x55508c;                           // 0x00554cc8: beqz $at, 0x55508c
    a0 = s0;                                                    // 0x00554ccc: move $a0, $s0
    v1 = 0x75 << 16;                                            // 0x00554cd0: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00554cd4: sll $v0, $v0, 2
    v1 = 0x007512c0;  // v1 + 0x12c0                            // 0x00554cd8: addiu $v1, $v1, 0x12c0
    v0 = v0 + v1;                                               // 0x00554cdc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00554ce0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00554ce4: jr $v0
    /* nop */                                                   // 0x00554ce8: nop 
label_0x554cec:
    func_005550b0();  // 5550b0                                 // 0x00554cec: jal 0x5550b0
    a0 = s0;                                                    // 0x00554cf0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554cf4: b 0x555094
    /* nop */                                                   // 0x00554cf8: nop 
label_0x554cfc:
    func_005551a0();  // 5551a0                                 // 0x00554cfc: jal 0x5551a0
    a0 = s0;                                                    // 0x00554d00: move $a0, $s0
    func_00631ce0();  // 631ce0                                 // 0x00554d04: jal 0x631ce0
    a0 = s0;                                                    // 0x00554d08: move $a0, $s0
    goto label_0x555094;                                        // 0x00554d0c: b 0x555094
    /* nop */                                                   // 0x00554d10: nop 
label_0x554d14:
    func_00555740();  // 555740                                 // 0x00554d14: jal 0x555740
    a0 = s0;                                                    // 0x00554d18: move $a0, $s0
    goto label_0x555094;                                        // 0x00554d1c: b 0x555094
    /* nop */                                                   // 0x00554d20: nop 
label_0x554d24:
    func_00555900();  // 555900                                 // 0x00554d24: jal 0x555900
    a0 = s0;                                                    // 0x00554d28: move $a0, $s0
    goto label_0x555094;                                        // 0x00554d2c: b 0x555094
    /* nop */                                                   // 0x00554d30: nop 
label_0x554d34:
    func_00555a60();  // 555a60                                 // 0x00554d34: jal 0x555a60
    a0 = s0;                                                    // 0x00554d38: move $a0, $s0
    goto label_0x555094;                                        // 0x00554d3c: b 0x555094
    /* nop */                                                   // 0x00554d40: nop 
label_0x554d44:
    func_00555ae0();  // 555ae0                                 // 0x00554d44: jal 0x555ae0
    a0 = s0;                                                    // 0x00554d48: move $a0, $s0
    func_00631ce0();  // 631ce0                                 // 0x00554d4c: jal 0x631ce0
    a0 = s0;                                                    // 0x00554d50: move $a0, $s0
    goto label_0x555094;                                        // 0x00554d54: b 0x555094
    /* nop */                                                   // 0x00554d58: nop 
label_0x554d5c:
    func_00555cb0();  // 555cb0                                 // 0x00554d5c: jal 0x555cb0
    a0 = s0;                                                    // 0x00554d60: move $a0, $s0
    func_00631ce0();  // 631ce0                                 // 0x00554d64: jal 0x631ce0
    a0 = s0;                                                    // 0x00554d68: move $a0, $s0
    goto label_0x555094;                                        // 0x00554d6c: b 0x555094
    /* nop */                                                   // 0x00554d70: nop 
label_0x554d74:
    func_00555e80();  // 555e80                                 // 0x00554d74: jal 0x555e80
    a0 = s0;                                                    // 0x00554d78: move $a0, $s0
    func_00631ce0();  // 631ce0                                 // 0x00554d7c: jal 0x631ce0
    a0 = s0;                                                    // 0x00554d80: move $a0, $s0
    goto label_0x555094;                                        // 0x00554d84: b 0x555094
    /* nop */                                                   // 0x00554d88: nop 
label_0x554d8c:
    func_00555f80();  // 555f80                                 // 0x00554d8c: jal 0x555f80
    a0 = s0;                                                    // 0x00554d90: move $a0, $s0
    func_00631ce0();  // 631ce0                                 // 0x00554d94: jal 0x631ce0
    a0 = s0;                                                    // 0x00554d98: move $a0, $s0
    goto label_0x555094;                                        // 0x00554d9c: b 0x555094
    /* nop */                                                   // 0x00554da0: nop 
label_0x554da4:
    func_00555fc0();  // 555fc0                                 // 0x00554da4: jal 0x555fc0
    a0 = s0;                                                    // 0x00554da8: move $a0, $s0
    func_00631ce0();  // 631ce0                                 // 0x00554dac: jal 0x631ce0
    a0 = s0;                                                    // 0x00554db0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554db4: b 0x555094
    /* nop */                                                   // 0x00554db8: nop 
label_0x554dbc:
    func_00554c10();  // 554c10                                 // 0x00554dbc: jal 0x554c10
    a0 = s0;                                                    // 0x00554dc0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554dc4: b 0x555094
    /* nop */                                                   // 0x00554dc8: nop 
label_0x554dcc:
    func_00556050();  // 556050                                 // 0x00554dcc: jal 0x556050
    a0 = s0;                                                    // 0x00554dd0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554dd4: b 0x555094
    /* nop */                                                   // 0x00554dd8: nop 
label_0x554ddc:
    func_00556370();  // 556370                                 // 0x00554ddc: jal 0x556370
    a0 = s0;                                                    // 0x00554de0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554de4: b 0x555094
    /* nop */                                                   // 0x00554de8: nop 
label_0x554dec:
    func_005563b0();  // 5563b0                                 // 0x00554dec: jal 0x5563b0
    a0 = s0;                                                    // 0x00554df0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554df4: b 0x555094
    /* nop */                                                   // 0x00554df8: nop 
label_0x554dfc:
    func_00555900();  // 555900                                 // 0x00554dfc: jal 0x555900
    a0 = s0;                                                    // 0x00554e00: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e04: b 0x555094
    /* nop */                                                   // 0x00554e08: nop 
label_0x554e0c:
    func_00556590();  // 556590                                 // 0x00554e0c: jal 0x556590
    a0 = s0;                                                    // 0x00554e10: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e14: b 0x555094
    /* nop */                                                   // 0x00554e18: nop 
label_0x554e1c:
    func_00556590();  // 556590                                 // 0x00554e1c: jal 0x556590
    a0 = s0;                                                    // 0x00554e20: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e24: b 0x555094
    /* nop */                                                   // 0x00554e28: nop 
label_0x554e2c:
    func_00555900();  // 555900                                 // 0x00554e2c: jal 0x555900
    a0 = s0;                                                    // 0x00554e30: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e34: b 0x555094
    /* nop */                                                   // 0x00554e38: nop 
label_0x554e3c:
    func_00556050();  // 556050                                 // 0x00554e3c: jal 0x556050
    a0 = s0;                                                    // 0x00554e40: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e44: b 0x555094
    /* nop */                                                   // 0x00554e48: nop 
label_0x554e4c:
    func_00556610();  // 556610                                 // 0x00554e4c: jal 0x556610
    a0 = s0;                                                    // 0x00554e50: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e54: b 0x555094
    /* nop */                                                   // 0x00554e58: nop 
label_0x554e5c:
    func_00556610();  // 556610                                 // 0x00554e5c: jal 0x556610
    a0 = s0;                                                    // 0x00554e60: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e64: b 0x555094
    /* nop */                                                   // 0x00554e68: nop 
label_0x554e6c:
    func_00556be0();  // 556be0                                 // 0x00554e6c: jal 0x556be0
    a0 = s0;                                                    // 0x00554e70: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e74: b 0x555094
    /* nop */                                                   // 0x00554e78: nop 
label_0x554e7c:
    func_00554c10();  // 554c10                                 // 0x00554e7c: jal 0x554c10
    a0 = s0;                                                    // 0x00554e80: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e84: b 0x555094
    /* nop */                                                   // 0x00554e88: nop 
label_0x554e8c:
    func_00554c10();  // 554c10                                 // 0x00554e8c: jal 0x554c10
    a0 = s0;                                                    // 0x00554e90: move $a0, $s0
    goto label_0x555094;                                        // 0x00554e94: b 0x555094
    /* nop */                                                   // 0x00554e98: nop 
label_0x554e9c:
    func_00554c10();  // 554c10                                 // 0x00554e9c: jal 0x554c10
    a0 = s0;                                                    // 0x00554ea0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554ea4: b 0x555094
    /* nop */                                                   // 0x00554ea8: nop 
label_0x554eac:
    func_00554c10();  // 554c10                                 // 0x00554eac: jal 0x554c10
    a0 = s0;                                                    // 0x00554eb0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554eb4: b 0x555094
    /* nop */                                                   // 0x00554eb8: nop 
label_0x554ebc:
    func_00554c10();  // 554c10                                 // 0x00554ebc: jal 0x554c10
    a0 = s0;                                                    // 0x00554ec0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554ec4: b 0x555094
    /* nop */                                                   // 0x00554ec8: nop 
label_0x554ecc:
    func_00554c10();  // 554c10                                 // 0x00554ecc: jal 0x554c10
    a0 = s0;                                                    // 0x00554ed0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554ed4: b 0x555094
    /* nop */                                                   // 0x00554ed8: nop 
label_0x554edc:
    func_00554c10();  // 554c10                                 // 0x00554edc: jal 0x554c10
    a0 = s0;                                                    // 0x00554ee0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554ee4: b 0x555094
    /* nop */                                                   // 0x00554ee8: nop 
label_0x554eec:
    func_00554c10();  // 554c10                                 // 0x00554eec: jal 0x554c10
    a0 = s0;                                                    // 0x00554ef0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554ef4: b 0x555094
    /* nop */                                                   // 0x00554ef8: nop 
label_0x554efc:
    func_00604e00();  // 604e00                                 // 0x00554efc: jal 0x604e00
    a0 = s0;                                                    // 0x00554f00: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f04: b 0x555094
    /* nop */                                                   // 0x00554f08: nop 
label_0x554f0c:
    func_00604e40();  // 604e40                                 // 0x00554f0c: jal 0x604e40
    a0 = s0;                                                    // 0x00554f10: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f14: b 0x555094
    /* nop */                                                   // 0x00554f18: nop 
label_0x554f1c:
    func_00604f30();  // 604f30                                 // 0x00554f1c: jal 0x604f30
    a0 = s0;                                                    // 0x00554f20: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f24: b 0x555094
    /* nop */                                                   // 0x00554f28: nop 
label_0x554f2c:
    func_00605050();  // 605050                                 // 0x00554f2c: jal 0x605050
    a0 = s0;                                                    // 0x00554f30: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f34: b 0x555094
    /* nop */                                                   // 0x00554f38: nop 
label_0x554f3c:
    func_00605130();  // 605130                                 // 0x00554f3c: jal 0x605130
    a0 = s0;                                                    // 0x00554f40: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f44: b 0x555094
    /* nop */                                                   // 0x00554f48: nop 
label_0x554f4c:
    func_00605170();  // 605170                                 // 0x00554f4c: jal 0x605170
    a0 = s0;                                                    // 0x00554f50: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f54: b 0x555094
    /* nop */                                                   // 0x00554f58: nop 
label_0x554f5c:
    func_006051b0();  // 6051b0                                 // 0x00554f5c: jal 0x6051b0
    a0 = s0;                                                    // 0x00554f60: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f64: b 0x555094
    /* nop */                                                   // 0x00554f68: nop 
label_0x554f6c:
    func_00605220();  // 605220                                 // 0x00554f6c: jal 0x605220
    a0 = s0;                                                    // 0x00554f70: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f74: b 0x555094
    /* nop */                                                   // 0x00554f78: nop 
label_0x554f7c:
    func_00554c10();  // 554c10                                 // 0x00554f7c: jal 0x554c10
    a0 = s0;                                                    // 0x00554f80: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f84: b 0x555094
    /* nop */                                                   // 0x00554f88: nop 
label_0x554f8c:
    func_00554c10();  // 554c10                                 // 0x00554f8c: jal 0x554c10
    a0 = s0;                                                    // 0x00554f90: move $a0, $s0
    goto label_0x555094;                                        // 0x00554f94: b 0x555094
    /* nop */                                                   // 0x00554f98: nop 
label_0x554f9c:
    func_00604e00();  // 604e00                                 // 0x00554f9c: jal 0x604e00
    a0 = s0;                                                    // 0x00554fa0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554fa4: b 0x555094
    /* nop */                                                   // 0x00554fa8: nop 
label_0x554fac:
    func_00604e40();  // 604e40                                 // 0x00554fac: jal 0x604e40
    a0 = s0;                                                    // 0x00554fb0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554fb4: b 0x555094
    /* nop */                                                   // 0x00554fb8: nop 
label_0x554fbc:
    func_00604f30();  // 604f30                                 // 0x00554fbc: jal 0x604f30
    a0 = s0;                                                    // 0x00554fc0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554fc4: b 0x555094
    /* nop */                                                   // 0x00554fc8: nop 
label_0x554fcc:
    func_00605050();  // 605050                                 // 0x00554fcc: jal 0x605050
    a0 = s0;                                                    // 0x00554fd0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554fd4: b 0x555094
    /* nop */                                                   // 0x00554fd8: nop 
label_0x554fdc:
    func_00605130();  // 605130                                 // 0x00554fdc: jal 0x605130
    a0 = s0;                                                    // 0x00554fe0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554fe4: b 0x555094
    /* nop */                                                   // 0x00554fe8: nop 
label_0x554fec:
    func_00605170();  // 605170                                 // 0x00554fec: jal 0x605170
    a0 = s0;                                                    // 0x00554ff0: move $a0, $s0
    goto label_0x555094;                                        // 0x00554ff4: b 0x555094
    /* nop */                                                   // 0x00554ff8: nop 
label_0x554ffc:
    func_00605260();  // 605260                                 // 0x00554ffc: jal 0x605260
    a0 = s0;                                                    // 0x00555000: move $a0, $s0
    goto label_0x555094;                                        // 0x00555004: b 0x555094
    /* nop */                                                   // 0x00555008: nop 
label_0x55500c:
    func_00605220();  // 605220                                 // 0x0055500c: jal 0x605220
    a0 = s0;                                                    // 0x00555010: move $a0, $s0
    goto label_0x555094;                                        // 0x00555014: b 0x555094
    /* nop */                                                   // 0x00555018: nop 
label_0x55501c:
    func_00554c10();  // 554c10                                 // 0x0055501c: jal 0x554c10
    a0 = s0;                                                    // 0x00555020: move $a0, $s0
    goto label_0x555094;                                        // 0x00555024: b 0x555094
    /* nop */                                                   // 0x00555028: nop 
label_0x55502c:
    func_00554c10();  // 554c10                                 // 0x0055502c: jal 0x554c10
    a0 = s0;                                                    // 0x00555030: move $a0, $s0
    goto label_0x555094;                                        // 0x00555034: b 0x555094
    /* nop */                                                   // 0x00555038: nop 
label_0x55503c:
    func_00556720();  // 556720                                 // 0x0055503c: jal 0x556720
    a0 = s0;                                                    // 0x00555040: move $a0, $s0
    goto label_0x555094;                                        // 0x00555044: b 0x555094
    /* nop */                                                   // 0x00555048: nop 
label_0x55504c:
    func_00554c10();  // 554c10                                 // 0x0055504c: jal 0x554c10
    a0 = s0;                                                    // 0x00555050: move $a0, $s0
    goto label_0x555094;                                        // 0x00555054: b 0x555094
    /* nop */                                                   // 0x00555058: nop 
label_0x55505c:
    func_00554c10();  // 554c10                                 // 0x0055505c: jal 0x554c10
    a0 = s0;                                                    // 0x00555060: move $a0, $s0
    goto label_0x555094;                                        // 0x00555064: b 0x555094
    /* nop */                                                   // 0x00555068: nop 
label_0x55506c:
    func_00554c10();  // 554c10                                 // 0x0055506c: jal 0x554c10
    a0 = s0;                                                    // 0x00555070: move $a0, $s0
    goto label_0x555094;                                        // 0x00555074: b 0x555094
    /* nop */                                                   // 0x00555078: nop 
label_0x55507c:
    func_00554c10();  // 554c10                                 // 0x0055507c: jal 0x554c10
    a0 = s0;                                                    // 0x00555080: move $a0, $s0
    goto label_0x555094;                                        // 0x00555084: b 0x555094
    /* nop */                                                   // 0x00555088: nop 
label_0x55508c:
    func_00554c10();  // 554c10                                 // 0x0055508c: jal 0x554c10
    /* nop */                                                   // 0x00555090: nop 
label_0x555094:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00555094: ld $ra, 0x10($sp)
label_0x555098:
    s0 = *(vec128_t*)(sp);                                      // 0x00555098: lq $s0, 0($sp)
    return;                                                     // 0x0055509c: jr $ra
    sp = sp + 0x20;                                             // 0x005550a0: addiu $sp, $sp, 0x20
}
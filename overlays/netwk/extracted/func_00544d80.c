void func_00544d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00544d80: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00544d84: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00544d88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00544d8c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x98c) = v1;                            // 0x00544d90: sh $v1, 0x98c($a0)
    a2 = *(int8_t*)((a0) + 0xe);                                // 0x00544d94: lb $a2, 0xe($a0)
    at = ((unsigned)a2 < (unsigned)9) ? 1 : 0;                  // 0x00544d98: sltiu $at, $a2, 9
    if (at == 0) goto label_0x544fdc;                           // 0x00544d9c: beqz $at, 0x544fdc
    s0 = a0;                                                    // 0x00544da0: move $s0, $a0
    a1 = 0x5f << 16;                                            // 0x00544da4: lui $a1, 0x5f
    v1 = a2 << 2;                                               // 0x00544da8: sll $v1, $a2, 2
    a1 = 0x005ec0e0;  // a1 + -0x3f20                           // 0x00544dac: addiu $a1, $a1, -0x3f20
    v1 = v1 + a1;                                               // 0x00544db0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00544db4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00544db8: jr $v1
    /* nop */                                                   // 0x00544dbc: nop 
label_0x544dc0:
    v0 = a2 + 1;                                                // 0x00544dc0: addiu $v0, $a2, 1
    a0 = 0;                                                     // 0x00544dc4: move $a0, $zero
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x00544dc8: sb $v0, 0xe($s0)
    func_005460c0();  // 5460c0                                 // 0x00544dcc: jal 0x5460c0
    a1 = 0xa;                                                   // 0x00544dd0: addiu $a1, $zero, 0xa
    a0 = 0;                                                     // 0x00544dd4: move $a0, $zero
    a1 = 0;                                                     // 0x00544dd8: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x00544ddc: jal 0x1addd0
    a2 = 8;                                                     // 0x00544de0: addiu $a2, $zero, 8
    goto label_0x544fe0;                                        // 0x00544de4: b 0x544fe0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00544de8: ld $ra, 0x10($sp)
label_0x544dec:
    func_005460d0();  // 5460d0                                 // 0x00544dec: jal 0x5460d0
    /* nop */                                                   // 0x00544df0: nop 
    if (v0 == 0) goto label_0x544fdc;                           // 0x00544df4: beqz $v0, 0x544fdc
    /* nop */                                                   // 0x00544df8: nop 
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x00544dfc: lb $v0, 0xe($s0)
    v0 = v0 + 1;                                                // 0x00544e00: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x00544e04: jal 0x549240
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x00544e08: sb $v0, 0xe($s0)
    at = 0x63 << 16;                                            // 0x00544e0c: lui $at, 0x63
    a1 = 0x86 << 16;                                            // 0x00544e10: lui $a1, 0x86
    a0 = 0x63 << 16;                                            // 0x00544e14: lui $a0, 0x63
    g_0062e237 = 0;  // Global at 0x0062e237                    // 0x00544e18: sb $zero, -0x1dc9($at)
    a1 = 0x00867c60;  // a1 + 0x7c60                            // 0x00544e1c: addiu $a1, $a1, 0x7c60
    a0 = 0x00636da0;  // a0 + 0x6da0                            // 0x00544e20: addiu $a0, $a0, 0x6da0
    v1 = 0x1d;                                                  // 0x00544e24: addiu $v1, $zero, 0x1d
label_0x544e28:
    v0 = *(vec128_t*)(a1);                                      // 0x00544e28: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00544e2c: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x00544e30: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x00544e34: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x00544e38: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x544e28;                            // 0x00544e3c: bgtz $v1, 0x544e28
    /* nop */                                                   // 0x00544e40: nop 
    a0 = 0x67 << 16;                                            // 0x00544e44: lui $a0, 0x67
    a1 = 0;                                                     // 0x00544e48: move $a1, $zero
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x00544e4c: addiu $a0, $a0, 0x2790
    func_00107c70();  // 107c70                                 // 0x00544e50: jal 0x107c70
    a2 = 0x100;                                                 // 0x00544e54: addiu $a2, $zero, 0x100
    a0 = 0x67 << 16;                                            // 0x00544e58: lui $a0, 0x67
    a1 = 0x5f << 16;                                            // 0x00544e5c: lui $a1, 0x5f
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x00544e60: addiu $a0, $a0, 0x2790
    func_0010ac68();  // 10ac68                                 // 0x00544e64: jal 0x10ac68
    a1 = 0x005ec0c0;  // a1 + -0x3f40                           // 0x00544e68: addiu $a1, $a1, -0x3f40
    goto label_0x544fdc;                                        // 0x00544e6c: b 0x544fdc
    *(uint8_t*)((s0) + 0x98b) = 0;                              // 0x00544e70: sb $zero, 0x98b($s0)
label_0x544e74:
    func_00545060();  // 545060                                 // 0x00544e74: jal 0x545060
    /* nop */                                                   // 0x00544e78: nop 
    v1 = -1;                                                    // 0x00544e7c: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x544ea0;                          // 0x00544e80: beq $v0, $v1, 0x544ea0
    v1 = 1;                                                     // 0x00544e84: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x544ea0;                          // 0x00544e88: beq $v0, $v1, 0x544ea0
    /* nop */                                                   // 0x00544e8c: nop 
    if (v0 == 0) goto label_0x544fdc;                           // 0x00544e90: beqz $v0, 0x544fdc
    /* nop */                                                   // 0x00544e94: nop 
    goto label_0x544fdc;                                        // 0x00544e98: b 0x544fdc
    /* nop */                                                   // 0x00544e9c: nop 
label_0x544ea0:
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x00544ea0: lb $v0, 0xe($s0)
    a0 = 0;                                                     // 0x00544ea4: move $a0, $zero
    a1 = 1;                                                     // 0x00544ea8: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x00544eac: addiu $v0, $v0, 1
    func_005460c0();  // 5460c0                                 // 0x00544eb0: jal 0x5460c0
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x00544eb4: sb $v0, 0xe($s0)
    goto label_0x544fdc;                                        // 0x00544eb8: b 0x544fdc
    /* nop */                                                   // 0x00544ebc: nop 
label_0x544ec0:
    a0 = 0x63 << 16;                                            // 0x00544ec0: lui $a0, 0x63
    a1 = 0x86 << 16;                                            // 0x00544ec4: lui $a1, 0x86
    a0 = 0x00636da0;  // a0 + 0x6da0                            // 0x00544ec8: addiu $a0, $a0, 0x6da0
    a1 = 0x00867c60;  // a1 + 0x7c60                            // 0x00544ecc: addiu $a1, $a1, 0x7c60
    func_00107a20();  // 107a20                                 // 0x00544ed0: jal 0x107a20
    a2 = 0x1d0;                                                 // 0x00544ed4: addiu $a2, $zero, 0x1d0
    if (v0 == 0) goto label_0x544f10;                           // 0x00544ed8: beqz $v0, 0x544f10
    v1 = 8;                                                     // 0x00544edc: addiu $v1, $zero, 8
    func_0054de20();  // 54de20                                 // 0x00544ee0: jal 0x54de20
    /* nop */                                                   // 0x00544ee4: nop 
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x00544ee8: lb $v0, 0xe($s0)
    a0 = 0x86 << 16;                                            // 0x00544eec: lui $a0, 0x86
    a1 = 0x54 << 16;                                            // 0x00544ef0: lui $a1, 0x54
    a0 = 0x00867c60;  // a0 + 0x7c60                            // 0x00544ef4: addiu $a0, $a0, 0x7c60
    a1 = 0x00544ff0;  // a1 + 0x4ff0                            // 0x00544ef8: addiu $a1, $a1, 0x4ff0
    v0 = v0 + 1;                                                // 0x00544efc: addiu $v0, $v0, 1
    func_00558a90();  // 558a90                                 // 0x00544f00: jal 0x558a90
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x00544f04: sb $v0, 0xe($s0)
    goto label_0x544fdc;                                        // 0x00544f08: b 0x544fdc
    /* nop */                                                   // 0x00544f0c: nop 
label_0x544f10:
    goto label_0x544fdc;                                        // 0x00544f10: b 0x544fdc
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x00544f14: sb $v1, 0xe($s0)
label_0x544f18:
    func_0054de40();  // 54de40                                 // 0x00544f18: jal 0x54de40
    /* nop */                                                   // 0x00544f1c: nop 
    goto label_0x544fdc;                                        // 0x00544f20: b 0x544fdc
    /* nop */                                                   // 0x00544f24: nop 
label_0x544f28:
    v0 = a2 + 1;                                                // 0x00544f28: addiu $v0, $a2, 1
    func_00549240();  // 549240                                 // 0x00544f2c: jal 0x549240
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x00544f30: sb $v0, 0xe($s0)
    a1 = s0 + 0x5e4;                                            // 0x00544f34: addiu $a1, $s0, 0x5e4
    a0 = 0x14;                                                  // 0x00544f38: addiu $a0, $zero, 0x14
    func_005504f0();  // 5504f0                                 // 0x00544f3c: jal 0x5504f0
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x00544f40: sh $zero, 0x16($s0)
    a0 = 0;                                                     // 0x00544f44: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x00544f48: jal 0x5460b0
    a1 = 0xa;                                                   // 0x00544f4c: addiu $a1, $zero, 0xa
    goto label_0x544fdc;                                        // 0x00544f50: b 0x544fdc
    /* nop */                                                   // 0x00544f54: nop 
label_0x544f58:
    a0 = *(int16_t*)((s0) + 0x16);                              // 0x00544f58: lh $a0, 0x16($s0)
    v1 = a0 + 1;                                                // 0x00544f5c: addiu $v1, $a0, 1
    at = (a0 < 0x12c) ? 1 : 0;                                  // 0x00544f60: slti $at, $a0, 0x12c
    if (at == 0) goto label_0x544f8c;                           // 0x00544f64: beqz $at, 0x544f8c
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x00544f68: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x00544f6c: lh $v1, 0x16($s0)
    v1 = (v1 < 0x1e) ? 1 : 0;                                   // 0x00544f70: slti $v1, $v1, 0x1e
    if (v1 != 0) goto label_0x544fdc;                           // 0x00544f74: bnez $v1, 0x544fdc
    a0 = 0x30;                                                  // 0x00544f78: addiu $a0, $zero, 0x30
    func_00548290();  // 548290                                 // 0x00544f7c: jal 0x548290
    /* nop */                                                   // 0x00544f80: nop 
    if (v0 == 0) goto label_0x544fdc;                           // 0x00544f84: beqz $v0, 0x544fdc
    /* nop */                                                   // 0x00544f88: nop 
label_0x544f8c:
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x00544f8c: lb $v0, 0xe($s0)
    a0 = 0;                                                     // 0x00544f90: move $a0, $zero
    a1 = 0xa;                                                   // 0x00544f94: addiu $a1, $zero, 0xa
    v0 = v0 + 1;                                                // 0x00544f98: addiu $v0, $v0, 1
    func_005460c0();  // 5460c0                                 // 0x00544f9c: jal 0x5460c0
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x00544fa0: sb $v0, 0xe($s0)
    goto label_0x544fdc;                                        // 0x00544fa4: b 0x544fdc
    /* nop */                                                   // 0x00544fa8: nop 
label_0x544fac:
    func_005460d0();  // 5460d0                                 // 0x00544fac: jal 0x5460d0
    /* nop */                                                   // 0x00544fb0: nop 
    if (v0 == 0) goto label_0x544fdc;                           // 0x00544fb4: beqz $v0, 0x544fdc
    /* nop */                                                   // 0x00544fb8: nop 
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x00544fbc: lb $v0, 0xe($s0)
    v0 = v0 + 1;                                                // 0x00544fc0: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x00544fc4: jal 0x549240
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x00544fc8: sb $v0, 0xe($s0)
    goto label_0x544fdc;                                        // 0x00544fcc: b 0x544fdc
    /* nop */                                                   // 0x00544fd0: nop 
label_0x544fd4:
    func_00544d10();  // 544d10                                 // 0x00544fd4: jal 0x544d10
    /* nop */                                                   // 0x00544fd8: nop 
label_0x544fdc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00544fdc: ld $ra, 0x10($sp)
label_0x544fe0:
    s0 = *(vec128_t*)(sp);                                      // 0x00544fe0: lq $s0, 0($sp)
    return;                                                     // 0x00544fe4: jr $ra
    sp = sp + 0x20;                                             // 0x00544fe8: addiu $sp, $sp, 0x20
}
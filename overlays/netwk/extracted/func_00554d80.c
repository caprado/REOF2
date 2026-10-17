void func_00554d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00554d80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00554d84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00554d88: sq $s0, 0($sp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554d8c: lw $v0, -0x5ddc($gp)
    s0 = a0;                                                    // 0x00554d90: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x00554d94: lbu $a0, 3($a0)
    a1 = v0 + 0x23;                                             // 0x00554d98: addiu $a1, $v0, 0x23
    func_00555240();  // 555240                                 // 0x00554d9c: jal 0x555240
    a2 = v0 + 0x22;                                             // 0x00554da0: addiu $a2, $v0, 0x22
    if (v0 == 0) goto label_0x554dbc;                           // 0x00554da4: beqz $v0, 0x554dbc
    a0 = 5;                                                     // 0x00554da8: addiu $a0, $zero, 5
    func_001b8010();  // 1b8010                                 // 0x00554dac: jal 0x1b8010
    /* nop */                                                   // 0x00554db0: nop 
    goto label_0x554ed0;                                        // 0x00554db4: b 0x554ed0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00554db8: ld $ra, 0x10($sp)
label_0x554dbc:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554dbc: lw $v0, -0x5ddc($gp)
    func_005a25d0();  // 5a25d0                                 // 0x00554dc0: jal 0x5a25d0
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x00554dc4: sb $zero, 0x39($v0)
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x00554dc8: lbu $v0, 3($s0)
    at = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00554dcc: sltiu $at, $v0, 0xa
    if (at == 0) goto label_0x554ec4;                           // 0x00554dd0: beqz $at, 0x554ec4
    a0 = 1;                                                     // 0x00554dd4: addiu $a0, $zero, 1
    v1 = 0x5f << 16;                                            // 0x00554dd8: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x00554ddc: sll $v0, $v0, 2
    v1 = 0x005f16b0;  // v1 + 0x16b0                            // 0x00554de0: addiu $v1, $v1, 0x16b0
    v0 = v0 + v1;                                               // 0x00554de4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00554de8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00554dec: jr $v0
    /* nop */                                                   // 0x00554df0: nop 
label_0x554df4:
    func_00555350();  // 555350                                 // 0x00554df4: jal 0x555350
    /* nop */                                                   // 0x00554df8: nop 
    func_00555480();  // 555480                                 // 0x00554dfc: jal 0x555480
    /* nop */                                                   // 0x00554e00: nop 
    func_00555660();  // 555660                                 // 0x00554e04: jal 0x555660
    /* nop */                                                   // 0x00554e08: nop 
    func_00554ee0();  // 554ee0                                 // 0x00554e0c: jal 0x554ee0
    /* nop */                                                   // 0x00554e10: nop 
    goto label_0x554ec0;                                        // 0x00554e14: b 0x554ec0
    /* nop */                                                   // 0x00554e18: nop 
label_0x554e1c:
    func_00555350();  // 555350                                 // 0x00554e1c: jal 0x555350
    /* nop */                                                   // 0x00554e20: nop 
    func_00555480();  // 555480                                 // 0x00554e24: jal 0x555480
    /* nop */                                                   // 0x00554e28: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00554e2c: lw $v0, -0x5ddc($gp)
    v0 = *(int8_t*)((v0) + 0x3a);                               // 0x00554e30: lb $v0, 0x3a($v0)
    if (v0 == 0) goto label_0x554e50;                           // 0x00554e34: beqz $v0, 0x554e50
    /* nop */                                                   // 0x00554e38: nop 
    func_005a2630();  // 5a2630                                 // 0x00554e3c: jal 0x5a2630
    /* nop */                                                   // 0x00554e40: nop 
    a0 = 0;                                                     // 0x00554e44: move $a0, $zero
    func_00552e80();  // 552e80                                 // 0x00554e48: jal 0x552e80
    a1 = 0;                                                     // 0x00554e4c: move $a1, $zero
label_0x554e50:
    func_00554ee0();  // 554ee0                                 // 0x00554e50: jal 0x554ee0
    /* nop */                                                   // 0x00554e54: nop 
    goto label_0x554ec0;                                        // 0x00554e58: b 0x554ec0
    /* nop */                                                   // 0x00554e5c: nop 
label_0x554e60:
    func_005a23e0();  // 5a23e0                                 // 0x00554e60: jal 0x5a23e0
    /* nop */                                                   // 0x00554e64: nop 
label_0x554e68:
    func_00555350();  // 555350                                 // 0x00554e68: jal 0x555350
    /* nop */                                                   // 0x00554e6c: nop 
    func_00555480();  // 555480                                 // 0x00554e70: jal 0x555480
    /* nop */                                                   // 0x00554e74: nop 
    func_00554ee0();  // 554ee0                                 // 0x00554e78: jal 0x554ee0
    /* nop */                                                   // 0x00554e7c: nop 
    goto label_0x554ec0;                                        // 0x00554e80: b 0x554ec0
    /* nop */                                                   // 0x00554e84: nop 
label_0x554e88:
    func_00555350();  // 555350                                 // 0x00554e88: jal 0x555350
    /* nop */                                                   // 0x00554e8c: nop 
    func_00555480();  // 555480                                 // 0x00554e90: jal 0x555480
    /* nop */                                                   // 0x00554e94: nop 
    func_00554ee0();  // 554ee0                                 // 0x00554e98: jal 0x554ee0
    /* nop */                                                   // 0x00554e9c: nop 
    goto label_0x554ec0;                                        // 0x00554ea0: b 0x554ec0
    /* nop */                                                   // 0x00554ea4: nop 
label_0x554ea8:
    func_00553b10();  // 553b10                                 // 0x00554ea8: jal 0x553b10
    /* nop */                                                   // 0x00554eac: nop 
    goto label_0x554ec0;                                        // 0x00554eb0: b 0x554ec0
    /* nop */                                                   // 0x00554eb4: nop 
label_0x554eb8:
    func_005553d0();  // 5553d0                                 // 0x00554eb8: jal 0x5553d0
    /* nop */                                                   // 0x00554ebc: nop 
label_0x554ec0:
    a0 = 1;                                                     // 0x00554ec0: addiu $a0, $zero, 1
label_0x554ec4:
    func_001b8010();  // 1b8010                                 // 0x00554ec4: jal 0x1b8010
    /* nop */                                                   // 0x00554ec8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00554ecc: ld $ra, 0x10($sp)
label_0x554ed0:
    s0 = *(vec128_t*)(sp);                                      // 0x00554ed0: lq $s0, 0($sp)
    return;                                                     // 0x00554ed4: jr $ra
    sp = sp + 0x20;                                             // 0x00554ed8: addiu $sp, $sp, 0x20
}
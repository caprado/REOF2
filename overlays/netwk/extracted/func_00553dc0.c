void func_00553dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00553dc0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00553dc4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00553dc8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00553dcc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00553dd0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00553dd4: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x00553dd8: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00553ddc: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x00553de0: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00553de4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553de8: sq $s0, 0($sp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553dec: lw $v0, -0x5ddc($gp)
    s0 = *(uint8_t*)((v0) + 0x23);                              // 0x00553df0: lbu $s0, 0x23($v0)
    s2 = *(uint8_t*)((v0) + 0x22);                              // 0x00553df4: lbu $s2, 0x22($v0)
    s1 = (int64_t)s0 << 0x38;                                   // 0x00553df8: dsll32 $s1, $s0, 0x18
    goto label_0x553e74;                                        // 0x00553dfc: b 0x553e74
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00553e00: dsra32 $s1, $s1, 0x18
label_0x553e04:
    if (s5 == 0) goto label_0x553e1c;                           // 0x00553e04: beqz $s5, 0x553e1c
    v0 = s1 + 1;                                                // 0x00553e08: addiu $v0, $s1, 1
    v0 = s1 + -1;                                               // 0x00553e0c: addiu $v0, $s1, -1
    s1 = (int64_t)v0 << 0x38;                                   // 0x00553e10: dsll32 $s1, $v0, 0x18
    goto label_0x553e24;                                        // 0x00553e14: b 0x553e24
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00553e18: dsra32 $s1, $s1, 0x18
label_0x553e1c:
    s1 = (int64_t)v0 << 0x38;                                   // 0x00553e1c: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00553e20: dsra32 $s1, $s1, 0x18
label_0x553e24:
    v0 = (int64_t)s1 << 0x38;                                   // 0x00553e24: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00553e28: dsra32 $v0, $v0, 0x18
    v1 = v0 + 4;                                                // 0x00553e2c: addiu $v1, $v0, 4
    if (v1 >= 0) goto label_0x553e44;                           // 0x00553e30: bgez $v1, 0x553e44
    v0 = v1 & 3;                                                // 0x00553e34: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x553e48;                           // 0x00553e38: beqz $v0, 0x553e48
    s1 = (int64_t)v0 << 0x38;                                   // 0x00553e3c: dsll32 $s1, $v0, 0x18
    v0 = v0 + -4;                                               // 0x00553e40: addiu $v0, $v0, -4
label_0x553e44:
    s1 = (int64_t)v0 << 0x38;                                   // 0x00553e44: dsll32 $s1, $v0, 0x18
label_0x553e48:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553e48: lw $v0, -0x5ddc($gp)
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00553e4c: dsra32 $s1, $s1, 0x18
    a0 = s1 & 0xff;                                             // 0x00553e50: andi $a0, $s1, 0xff
    a1 = v0 + 0x23;                                             // 0x00553e54: addiu $a1, $v0, 0x23
    func_00555080();  // 555080                                 // 0x00553e58: jal 0x555080
    a2 = v0 + 0x22;                                             // 0x00553e5c: addiu $a2, $v0, 0x22
    if (v0 != 0) goto label_0x553e70;                           // 0x00553e60: bnez $v0, 0x553e70
    /* nop */                                                   // 0x00553e64: nop 
    goto label_0x553e80;                                        // 0x00553e68: b 0x553e80
    s3 = 1;                                                     // 0x00553e6c: addiu $s3, $zero, 1
label_0x553e70:
    s4 = s4 + 1;                                                // 0x00553e70: addiu $s4, $s4, 1
label_0x553e74:
    v0 = (s4 < 4) ? 1 : 0;                                      // 0x00553e74: slti $v0, $s4, 4
    if (v0 != 0) goto label_0x553e04;                           // 0x00553e78: bnez $v0, 0x553e04
    /* nop */                                                   // 0x00553e7c: nop 
label_0x553e80:
    if (s3 != 0) goto label_0x553ea8;                           // 0x00553e80: bnez $s3, 0x553ea8
    /* nop */                                                   // 0x00553e84: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553e88: lw $v0, -0x5ddc($gp)
    a0 = 5;                                                     // 0x00553e8c: addiu $a0, $zero, 5
    *(uint8_t*)((v0) + 0x22) = s2;                              // 0x00553e90: sb $s2, 0x22($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553e94: lw $v0, -0x5ddc($gp)
    func_001b8010();  // 1b8010                                 // 0x00553e98: jal 0x1b8010
    *(uint8_t*)((v0) + 0x23) = s0;                              // 0x00553e9c: sb $s0, 0x23($v0)
    goto label_0x553ebc;                                        // 0x00553ea0: b 0x553ebc
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553ea4: lw $v1, -0x5ddc($gp)
label_0x553ea8:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553ea8: lw $v0, -0x5ddc($gp)
    a0 = 1;                                                     // 0x00553eac: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x00553eb0: jal 0x1b8010
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x00553eb4: sb $zero, 0x39($v0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553eb8: lw $v1, -0x5ddc($gp)
label_0x553ebc:
    v0 = 4;                                                     // 0x00553ebc: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((v1) + 0x22);                              // 0x00553ec0: lbu $v1, 0x22($v1)
    if (v1 != v0) goto label_0x553ed4;                          // 0x00553ec4: bne $v1, $v0, 0x553ed4
    /* nop */                                                   // 0x00553ec8: nop 
    func_00555660();  // 555660                                 // 0x00553ecc: jal 0x555660
    /* nop */                                                   // 0x00553ed0: nop 
label_0x553ed4:
    func_00555350();  // 555350                                 // 0x00553ed4: jal 0x555350
    /* nop */                                                   // 0x00553ed8: nop 
    func_00555480();  // 555480                                 // 0x00553edc: jal 0x555480
    /* nop */                                                   // 0x00553ee0: nop 
    func_00554ee0();  // 554ee0                                 // 0x00553ee4: jal 0x554ee0
    /* nop */                                                   // 0x00553ee8: nop 
    func_005a25d0();  // 5a25d0                                 // 0x00553eec: jal 0x5a25d0
    /* nop */                                                   // 0x00553ef0: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553ef4: lw $v1, -0x5ddc($gp)
    v1 = *(int8_t*)((v1) + 0x3a);                               // 0x00553ef8: lb $v1, 0x3a($v1)
    if (v1 == 0) goto label_0x553f18;                           // 0x00553efc: beqz $v1, 0x553f18
    /* nop */                                                   // 0x00553f00: nop 
    func_005b6c80();  // 5b6c80                                 // 0x00553f04: jal 0x5b6c80
    /* nop */                                                   // 0x00553f08: nop 
    a0 = 0;                                                     // 0x00553f0c: move $a0, $zero
    func_00552e80();  // 552e80                                 // 0x00553f10: jal 0x552e80
    a1 = 0;                                                     // 0x00553f14: move $a1, $zero
label_0x553f18:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00553f18: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00553f1c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00553f20: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00553f24: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00553f28: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00553f2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00553f30: lq $s0, 0($sp)
    return;                                                     // 0x00553f34: jr $ra
    sp = sp + 0x70;                                             // 0x00553f38: addiu $sp, $sp, 0x70
}
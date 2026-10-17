void func_00655d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00655d20: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x00655d24: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00655d28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00655d2c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00655d30: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x655ea8;                          // 0x00655d34: beq $a1, $v1, 0x655ea8
    s0 = a0;                                                    // 0x00655d38: move $s0, $a0
    v1 = 1;                                                     // 0x00655d3c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x655de0;                          // 0x00655d40: beq $a1, $v1, 0x655de0
    a0 = s0 + 0x38;                                             // 0x00655d44: addiu $a0, $s0, 0x38
    if (a1 == 0) goto label_0x655d58;                           // 0x00655d48: beqz $a1, 0x655d58
    /* nop */                                                   // 0x00655d4c: nop 
    goto label_0x655f40;                                        // 0x00655d50: b 0x655f40
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00655d54: ld $ra, 0x10($sp)
label_0x655d58:
    v0 = a1 + 1;                                                // 0x00655d58: addiu $v0, $a1, 1
    a0 = s0 + 0x38;                                             // 0x00655d5c: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00655d60: sb $v0, 0xa($s0)
    func_0058a330();  // 58a330                                 // 0x00655d64: jal 0x58a330
    a1 = s0 + 0xd54;                                            // 0x00655d68: addiu $a1, $s0, 0xd54
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00655d6c: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xc56) = v0;                             // 0x00655d70: sb $v0, 0xc56($s0)
    a0 = s0;                                                    // 0x00655d74: move $a0, $s0
    func_00659ea0();  // 659ea0                                 // 0x00655d78: jal 0x659ea0
    a1 = 0x19;                                                  // 0x00655d7c: addiu $a1, $zero, 0x19
    func_0055efb0();  // 55efb0                                 // 0x00655d80: jal 0x55efb0
    a0 = s0;                                                    // 0x00655d84: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00655d88: lwc1 $f0, 0x1ec($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00655d8c: lbu $v0, -0x5f20($gp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00655d90: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00655d94: mfc1 $v1, $f0
    /* nop */                                                   // 0x00655d98: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x00655d9c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00655da0: dsra32 $v1, $v1, 0x10
    v1 = v1 + 0x12c;                                            // 0x00655da4: addiu $v1, $v1, 0x12c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00655da8: div $zero, $v1, $v0
    /* nop */                                                   // 0x00655dac: nop 
    /* nop */                                                   // 0x00655db0: nop 
    v0 = lo;                                                    // 0x00655db4: mflo $v0
    func_001afb10();  // 1afb10                                 // 0x00655db8: jal 0x1afb10
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00655dbc: sh $v0, 0xc($s0)
    v1 = 1;                                                     // 0x00655dc0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x655dd4;                          // 0x00655dc4: bne $v0, $v1, 0x655dd4
    at = 0x72 << 16;                                            // 0x00655dc8: lui $at, 0x72
    v1 = 0x64;                                                  // 0x00655dcc: addiu $v1, $zero, 0x64
    *(uint8_t*)((s0) + 0x199) = v1;                             // 0x00655dd0: sb $v1, 0x199($s0)
label_0x655dd4:
    v1 = g_0072094c;  // Global at 0x0072094c                   // 0x00655dd4: lw $v1, 0x94c($at)
    goto label_0x655f3c;                                        // 0x00655dd8: b 0x655f3c
    *(uint32_t*)((s0) + 0x1a8) = v1;                            // 0x00655ddc: sw $v1, 0x1a8($s0)
label_0x655de0:
    func_0058a330();  // 58a330                                 // 0x00655de0: jal 0x58a330
    a1 = s0 + 0xd54;                                            // 0x00655de4: addiu $a1, $s0, 0xd54
    a0 = v0 & 0xff;                                             // 0x00655de8: andi $a0, $v0, 0xff
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x00655dec: lbu $v0, 0xc56($s0)
    if (v0 == a0) goto label_0x655e0c;                          // 0x00655df0: beq $v0, $a0, 0x655e0c
    /* nop */                                                   // 0x00655df4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00655df8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00655dfc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00655e00: sb $v0, 0xa($s0)
    goto label_0x655e90;                                        // 0x00655e04: b 0x655e90
    *(uint8_t*)((s0) + 0xc56) = a0;                             // 0x00655e08: sb $a0, 0xc56($s0)
label_0x655e0c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00655e0c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x00655e10: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00655e14: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00655e18: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00655e1c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x655e94;                           // 0x00655e20: bgez $v0, 0x655e94
    v0 = 0x3f80 << 16;                                          // 0x00655e24: lui $v0, 0x3f80
    func_0058a460();  // 58a460                                 // 0x00655e28: jal 0x58a460
    /* nop */                                                   // 0x00655e2c: nop 
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00655e30: lbu $v0, 0xbbb($s0)
    v0 = v0 + 1;                                                // 0x00655e34: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x00655e38: sb $v0, 0xbbb($s0)
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x00655e3c: lbu $v0, 4($s0)
    if (v0 != 0) goto label_0x655e74;                           // 0x00655e40: bnez $v0, 0x655e74
    /* nop */                                                   // 0x00655e44: nop 
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x00655e48: lbu $v0, 0xbc4($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00655e4c: lbu $v1, 0xbbb($s0)
    v0 = v0 + 1;                                                // 0x00655e50: addiu $v0, $v0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00655e54: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x655e74;                           // 0x00655e58: bnez $v0, 0x655e74
    a0 = s0;                                                    // 0x00655e5c: move $a0, $s0
    a1 = 1;                                                     // 0x00655e60: addiu $a1, $zero, 1
    func_006590a0();  // 6590a0                                 // 0x00655e64: jal 0x6590a0
    a2 = 0xa;                                                   // 0x00655e68: addiu $a2, $zero, 0xa
    goto label_0x655e90;                                        // 0x00655e6c: b 0x655e90
    /* nop */                                                   // 0x00655e70: nop 
label_0x655e74:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00655e74: lbu $v0, -0x5f20($gp)
    v1 = 0x12c;                                                 // 0x00655e78: addiu $v1, $zero, 0x12c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00655e7c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00655e80: nop 
    /* nop */                                                   // 0x00655e84: nop 
    v0 = lo;                                                    // 0x00655e88: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00655e8c: sh $v0, 0xc($s0)
label_0x655e90:
    v0 = 0x3f80 << 16;                                          // 0x00655e90: lui $v0, 0x3f80
label_0x655e94:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00655e94: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00655e98: jal 0x55eb00
    a0 = s0;                                                    // 0x00655e9c: move $a0, $s0
    goto label_0x655f3c;                                        // 0x00655ea0: b 0x655f3c
    /* nop */                                                   // 0x00655ea4: nop 
label_0x655ea8:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00655ea8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00655eac: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00655eb0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00655eb4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00655eb8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x655f30;                           // 0x00655ebc: bgez $v0, 0x655f30
    v0 = 0x3f80 << 16;                                          // 0x00655ec0: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x00655ec4: lbu $v0, 0xc56($s0)
    if (v0 != 0) goto label_0x655ee0;                           // 0x00655ec8: bnez $v0, 0x655ee0
    a1 = 1;                                                     // 0x00655ecc: addiu $a1, $zero, 1
    func_00658c20();  // 658c20                                 // 0x00655ed0: jal 0x658c20
    /* nop */                                                   // 0x00655ed4: nop 
    goto label_0x655ef0;                                        // 0x00655ed8: b 0x655ef0
    /* nop */                                                   // 0x00655edc: nop 
label_0x655ee0:
    func_006590a0();  // 6590a0                                 // 0x00655ee0: jal 0x6590a0
    a2 = 8;                                                     // 0x00655ee4: addiu $a2, $zero, 8
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x00655ee8: lbu $v0, 0xc56($s0)
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00655eec: sb $v0, 0xb($s0)
label_0x655ef0:
    func_001afb10();  // 1afb10                                 // 0x00655ef0: jal 0x1afb10
    /* nop */                                                   // 0x00655ef4: nop 
    v1 = 1;                                                     // 0x00655ef8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x655f10;                          // 0x00655efc: bne $v0, $v1, 0x655f10
    a0 = s0;                                                    // 0x00655f00: move $a0, $s0
    func_006cc840();  // 6cc840                                 // 0x00655f04: jal 0x6cc840
    /* nop */                                                   // 0x00655f08: nop 
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x00655f0c: sb $v0, 0x199($s0)
label_0x655f10:
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00655f10: lbu $v1, 5($s0)
    v0 = 0x72 << 16;                                            // 0x00655f14: lui $v0, 0x72
    v0 = 0x00720940;  // v0 + 0x940                             // 0x00655f18: addiu $v0, $v0, 0x940
    v1 = v1 << 2;                                               // 0x00655f1c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00655f20: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00655f24: lw $v0, 0($v0)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x00655f28: sw $v0, 0x1a8($s0)
    v0 = 0x3f80 << 16;                                          // 0x00655f2c: lui $v0, 0x3f80
label_0x655f30:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00655f30: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00655f34: jal 0x55eb00
    a0 = s0;                                                    // 0x00655f38: move $a0, $s0
label_0x655f3c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00655f3c: ld $ra, 0x10($sp)
label_0x655f40:
    s0 = *(vec128_t*)(sp);                                      // 0x00655f40: lq $s0, 0($sp)
    return;                                                     // 0x00655f44: jr $ra
    sp = sp + 0x20;                                             // 0x00655f48: addiu $sp, $sp, 0x20
}
void func_00688da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00688da0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00688da4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00688da8: sq $s0, 0($sp)
    v1 = g_0024b1ac;  // Global at 0x0024b1ac (gp-0x5f44)       // 0x00688dac: lb $v1, -0x5f44($gp)
    if (v1 == 0) goto label_0x688ed8;                           // 0x00688db0: beqz $v1, 0x688ed8
    s0 = a0;                                                    // 0x00688db4: move $s0, $a0
    at = 0x31 << 16;                                            // 0x00688db8: lui $at, 0x31
    a0 = 0x39 << 16;                                            // 0x00688dbc: lui $a0, 0x39
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00688dc0: lhu $v1, 0x37bc($at)
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x00688dc4: addiu $a0, $a0, 0x6e10
    goto label_0x688ec4;                                        // 0x00688dc8: b 0x688ec4
    a1 = 0;                                                     // 0x00688dcc: move $a1, $zero
label_0x688dd0:
    v0 = *(int8_t*)(a0);                                        // 0x00688dd0: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x688ebc;                           // 0x00688dd4: beqz $v0, 0x688ebc
    /* nop */                                                   // 0x00688dd8: nop 
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x00688ddc: lbu $v0, 1($a0)
    if (v0 != v1) goto label_0x688ebc;                          // 0x00688de0: bne $v0, $v1, 0x688ebc
    /* nop */                                                   // 0x00688de4: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x00688de8: lwc1 $f2, 0($s0)
    v0 = 0x39 << 16;                                            // 0x00688dec: lui $v0, 0x39
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x00688df0: lwc1 $f1, 4($s0)
    a0 = 0x39 << 16;                                            // 0x00688df4: lui $a0, 0x39
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00688df8: lwc1 $f0, 8($s0)
    v0 = 0x00397210;  // v0 + 0x7210                            // 0x00688dfc: addiu $v0, $v0, 0x7210
    at = 0x39 << 16;                                            // 0x00688e00: lui $at, 0x39
    a0 = 0x00397220;  // a0 + 0x7220                            // 0x00688e04: addiu $a0, $a0, 0x7220
    a1 = s0 + 0x14;                                             // 0x00688e08: addiu $a1, $s0, 0x14
    a2 = 0x480;                                                 // 0x00688e0c: addiu $a2, $zero, 0x480
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00688e10: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00688e14: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00688e18: swc1 $f0, 8($v0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00688e1c: lw $v0, 0xc($s0)
    g_0039721c = v0;  // Global at 0x0039721c                   // 0x00688e20: sh $v0, 0x721c($at)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x00688e24: lw $v0, 0x10($s0)
    at = 0x39 << 16;                                            // 0x00688e28: lui $at, 0x39
    func_00107ab8();  // 107ab8                                 // 0x00688e2c: jal 0x107ab8
    g_0039721e = v0;  // Global at 0x0039721e                   // 0x00688e30: sh $v0, 0x721e($at)
    a0 = 0x39 << 16;                                            // 0x00688e34: lui $a0, 0x39
    a1 = s0 + 0x494;                                            // 0x00688e38: addiu $a1, $s0, 0x494
    a0 = 0x003976a0;  // a0 + 0x76a0                            // 0x00688e3c: addiu $a0, $a0, 0x76a0
    func_00107ab8();  // 107ab8                                 // 0x00688e40: jal 0x107ab8
    a2 = 0x480;                                                 // 0x00688e44: addiu $a2, $zero, 0x480
    t1 = 0;                                                     // 0x00688e48: move $t1, $zero
    a1 = 0x39 << 16;                                            // 0x00688e4c: lui $a1, 0x39
    a0 = 1;                                                     // 0x00688e50: addiu $a0, $zero, 1
    a1 = 0x00397210;  // a1 + 0x7210                            // 0x00688e54: addiu $a1, $a1, 0x7210
    v1 = -1;                                                    // 0x00688e58: addiu $v1, $zero, -1
label_0x688e5c:
    a3 = t1 << 2;                                               // 0x00688e5c: sll $a3, $t1, 2
    a2 = s0 + a3;                                               // 0x00688e60: addu $a2, $s0, $a3
    v0 = *(int32_t*)((a2) + 0x914);                             // 0x00688e64: lw $v0, 0x914($a2)
    v0 = v0 & 1;                                                // 0x00688e68: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x688ea0;                           // 0x00688e6c: beqz $v0, 0x688ea0
    v0 = a1 + a3;                                               // 0x00688e70: addu $v0, $a1, $a3
    t0 = a1 + a3;                                               // 0x00688e74: addu $t0, $a1, $a3
    *(uint8_t*)((t0) + 0x910) = a0;                             // 0x00688e78: sb $a0, 0x910($t0)
    v0 = *(int32_t*)((a2) + 0x914);                             // 0x00688e7c: lw $v0, 0x914($a2)
    v0 = (unsigned)v0 >> 0x10;                                  // 0x00688e80: srl $v0, $v0, 0x10
    v0 = v0 & 0x7f;                                             // 0x00688e84: andi $v0, $v0, 0x7f
    *(uint8_t*)((t0) + 0x911) = v0;                             // 0x00688e88: sb $v0, 0x911($t0)
    v0 = *(int32_t*)((a2) + 0x914);                             // 0x00688e8c: lw $v0, 0x914($a2)
    v0 = (unsigned)v0 >> 0x18;                                  // 0x00688e90: srl $v0, $v0, 0x18
    v0 = v0 & 0x7f;                                             // 0x00688e94: andi $v0, $v0, 0x7f
    *(uint8_t*)((t0) + 0x912) = v0;                             // 0x00688e98: sb $v0, 0x912($t0)
    v0 = a1 + a3;                                               // 0x00688e9c: addu $v0, $a1, $a3
label_0x688ea0:
    t1 = t1 + 1;                                                // 0x00688ea0: addiu $t1, $t1, 1
    *(uint8_t*)((v0) + 0x913) = v1;                             // 0x00688ea4: sb $v1, 0x913($v0)
    v0 = (t1 < 8) ? 1 : 0;                                      // 0x00688ea8: slti $v0, $t1, 8
    if (v0 != 0) goto label_0x688e5c;                           // 0x00688eac: bnez $v0, 0x688e5c
    v0 = 1;                                                     // 0x00688eb0: addiu $v0, $zero, 1
    goto label_0x688ed0;                                        // 0x00688eb4: b 0x688ed0
    g_0024b1a8 = v0;  // Global at 0x0024b1a8 (gp-0x5f48)       // 0x00688eb8: sb $v0, -0x5f48($gp)
label_0x688ebc:
    a1 = a1 + 1;                                                // 0x00688ebc: addiu $a1, $a1, 1
    a0 = a0 + 0x40;                                             // 0x00688ec0: addiu $a0, $a0, 0x40
label_0x688ec4:
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x00688ec4: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x688dd0;                           // 0x00688ec8: bnez $v0, 0x688dd0
    /* nop */                                                   // 0x00688ecc: nop 
label_0x688ed0:
    func_00689e90();  // 689e90                                 // 0x00688ed0: jal 0x689e90
    /* nop */                                                   // 0x00688ed4: nop 
label_0x688ed8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00688ed8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00688edc: lq $s0, 0($sp)
    return;                                                     // 0x00688ee0: jr $ra
    sp = sp + 0x20;                                             // 0x00688ee4: addiu $sp, $sp, 0x20
}